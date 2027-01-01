#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CPPPipeline__PipelineCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39123u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cmd = 0x0u;
    static constexpr ::std::size_t kField_cmdCbs = 0x8u;
    static constexpr ::std::size_t kField_latest = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPPPipeline__PipelineCmd_TypeDefinitionIndex = 39123u;
#pragma pack(push, 1)
struct CPPPipeline__PipelineCmd {
    ::UnityEngine::Rendering::CommandBuffer* cmd; // 0x0
    ::Il2CppList<::ICmdExecuteCb*>* cmdCbs; // 0x8
    ::ICmdExecuteCb* latest; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPPPipeline__PipelineCmd) == 0x18, "CPPPipeline__PipelineCmd size mismatch");
static_assert(offsetof(CPPPipeline__PipelineCmd, cmd) == 0x0, "CPPPipeline__PipelineCmd.cmd offset mismatch");
static_assert(offsetof(CPPPipeline__PipelineCmd, cmdCbs) == 0x8, "CPPPipeline__PipelineCmd.cmdCbs offset mismatch");
static_assert(offsetof(CPPPipeline__PipelineCmd, latest) == 0x10, "CPPPipeline__PipelineCmd.latest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
