import circt.stage._
import module._
import units._
import top._

object Elaborate extends App {
  def top = new SimTop()
  val useMFC = true // use MLIR-based firrtl compiler
  val generator = Seq(chisel3.stage.ChiselGeneratorAnnotation(() => top))
  val firtoolOptions = Seq (
    FirtoolOption(
      "--lowering-options=disallowLocalVariables,disallowPackedArrays,locationInfoStyle=wrapInAtSquareBracket"
    )//,
//    FirtoolOption("--split-verilog"),
//    FirtoolOption("-o=build/sv-gen")
  )
  val chiselStageOptions = generator :+ CIRCTTargetAnnotation(CIRCTTarget.Verilog)
  val executeOptions = firtoolOptions ++ chiselStageOptions
  if (useMFC) {
    (new ChiselStage).execute(args, executeOptions)
  } else {
    (new chisel3.stage.ChiselStage).execute(args, generator)
  }
}

// object Elaborate extends App {
//   def top = new TopMain()
//   (new ChiselStage).execute(args, Seq(
//     chisel3.stage.ChiselGeneratorAnnotation(() => top))
//   )
// }
