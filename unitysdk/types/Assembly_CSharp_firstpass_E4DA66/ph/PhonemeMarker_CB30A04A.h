#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhonemeMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48884u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_phoneme = 0x0u;
    static constexpr ::std::size_t kField_emotionIndex = 0x8u;
    static constexpr ::std::size_t kField_phonemeNumber = 0xCu;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_value = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhonemeMarker_TypeDefinitionIndex = 48884u;
#pragma pack(push, 1)
struct PhonemeMarker {
    ::System::String* phoneme; // 0x0
    ::System::Int32 emotionIndex; // 0x8
    ::System::Int32 phonemeNumber; // 0xC
    ::System::Single time_; // 0x10
    ::System::Single value; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhonemeMarker) == 0x18, "PhonemeMarker size mismatch");
static_assert(offsetof(PhonemeMarker, phoneme) == 0x0, "PhonemeMarker.phoneme offset mismatch");
static_assert(offsetof(PhonemeMarker, emotionIndex) == 0x8, "PhonemeMarker.emotionIndex offset mismatch");
static_assert(offsetof(PhonemeMarker, phonemeNumber) == 0xC, "PhonemeMarker.phonemeNumber offset mismatch");
static_assert(offsetof(PhonemeMarker, time_) == 0x10, "PhonemeMarker.time_ offset mismatch");
static_assert(offsetof(PhonemeMarker, value) == 0x14, "PhonemeMarker.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
