#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__AudioEventParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54060u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenAudioEvent = 0x0u;
    static constexpr ::std::size_t kField_EndAudioEvent = 0x8u;
    static constexpr ::std::size_t kField_RTPCName = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__AudioEventParameter_TypeDefinitionIndex = 54060u;
#pragma pack(push, 1)
struct PPFilterStack__AudioEventParameter {
    ::System::String* OpenAudioEvent; // 0x0
    ::System::String* EndAudioEvent; // 0x8
    ::System::String* RTPCName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__AudioEventParameter) == 0x18, "PPFilterStack__AudioEventParameter size mismatch");
static_assert(offsetof(PPFilterStack__AudioEventParameter, OpenAudioEvent) == 0x0, "PPFilterStack__AudioEventParameter.OpenAudioEvent offset mismatch");
static_assert(offsetof(PPFilterStack__AudioEventParameter, EndAudioEvent) == 0x8, "PPFilterStack__AudioEventParameter.EndAudioEvent offset mismatch");
static_assert(offsetof(PPFilterStack__AudioEventParameter, RTPCName) == 0x10, "PPFilterStack__AudioEventParameter.RTPCName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
