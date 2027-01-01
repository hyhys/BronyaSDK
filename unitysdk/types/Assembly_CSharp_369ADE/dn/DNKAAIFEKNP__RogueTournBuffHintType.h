#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNKAAIFEKNP__RogueTournBuffHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNKAAIFEKNP__RogueTournBuffHintType : ::System::Int32 {
    None = 0,
    Insufficient = 1,
    VeryInsufficient = 2,
    Necessary = 3,
    VeryNecessary = 4,
};
static_assert(sizeof(DNKAAIFEKNP__RogueTournBuffHintType) == 0x4, "DNKAAIFEKNP__RogueTournBuffHintType enum size mismatch");
