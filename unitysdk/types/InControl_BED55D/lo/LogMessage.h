#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/lo/LogMessageType.h"

namespace InControl {
namespace offsets {
struct LogMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42466u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_text = 0x0u;
    static constexpr ::std::size_t kField_type = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogMessage_TypeDefinitionIndex = 42466u;
#pragma pack(push, 1)
struct LogMessage {
    ::System::String* text; // 0x0
    ::InControl::LogMessageType type; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogMessage) == 0x10, "LogMessage size mismatch");
static_assert(offsetof(LogMessage, text) == 0x0, "LogMessage.text offset mismatch");
static_assert(offsetof(LogMessage, type) == 0x8, "LogMessage.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
