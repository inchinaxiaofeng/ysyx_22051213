module MEM(
	input	wire[00:0]	clk				,
	input	wire[00:0]	rst				,
	input	wire[00:0]	iRen			,
	input	wire[00:0]	iWen			,
	input	wire[31:0]	iReadAddr		,
	input	wire[31:0]	iWriteAddr		,
	input	wire[07:0]	iByteMask		,
	input	wire[63:0]	iWriteData		,
	output	reg	[63:0]	oReadData
);
	wire[63:0]	readAddr	;
	wire[63:0]	writeAddr	;
	wire[63:0]	writeData	;
	wire[31:0]	writeLen	;

	import "DPI-C" context function longint unsigned vaddr_read(
		longint unsigned addr,
		int len
	);

	import "DPI-C" context function void vaddr_write(
		longint unsigned addr,
		int len,
		longint unsigned data
	);

	assign readAddr = {{32{1'b0}}, iReadAddr};
	assign writeAddr = {{32{1'b0}}, iWriteAddr};
	assign writeData = iWriteData;
	assign writeLen = {
		{24{1'b0}}, {
			{{7{1'b0}}, iByteMask[7]}+
			{{7{1'b0}}, iByteMask[6]}+
			{{7{1'b0}}, iByteMask[5]}+
			{{7{1'b0}}, iByteMask[4]}+
			{{7{1'b0}}, iByteMask[3]}+
			{{7{1'b0}}, iByteMask[2]}+
			{{7{1'b0}}, iByteMask[1]}+
			{{7{1'b0}}, iByteMask[0]}
		}
	};

	always @(clk) begin
		if (iRen == 1 && clk == 1) begin
			oReadData = vaddr_read(readAddr, 8);
		end else begin
			oReadData = 64'h0;
		end
	
		if (iWen == 1 && clk == 1) begin
			vaddr_write(writeAddr, writeLen, writeData);
		end
	end

endmodule