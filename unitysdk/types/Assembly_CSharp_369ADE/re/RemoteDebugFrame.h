#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RemoteDebugFrameType.h"

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_ToolId = 0x2u;
    static constexpr ::std::size_t kField_Payload = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteDebugFrame_TypeDefinitionIndex = 54031u;
#pragma pack(push, 1)
struct RemoteDebugFrame {
    ::RPG::QA::RemoteDebug::RemoteDebugFrameType Type; // 0x0
    ::std::uint8_t _pad_0x1[0x1];
    ::System::UInt16 ToolId; // 0x2
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::Byte>* Payload; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteDebugFrame) == 0x10, "RemoteDebugFrame size mismatch");
static_assert(offsetof(RemoteDebugFrame, Type) == 0x0, "RemoteDebugFrame.Type offset mismatch");
static_assert(offsetof(RemoteDebugFrame, ToolId) == 0x2, "RemoteDebugFrame.ToolId offset mismatch");
static_assert(offsetof(RemoteDebugFrame, Payload) == 0x8, "RemoteDebugFrame.Payload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::RemoteDebug
