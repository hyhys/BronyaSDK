#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNKAAIFEKNP__RogueTournSelectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62399u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNKAAIFEKNP__RogueTournSelectType : ::System::Int32 {
    BuffSelectGet = 0,
    BuffShopGet = 1,
    BuffSelectDrop = 2,
    BuffShopReforge = 3,
    BuffSelectEnhance = 4,
    BuffShopEnhance = 5,
};
static_assert(sizeof(DNKAAIFEKNP__RogueTournSelectType) == 0x4, "DNKAAIFEKNP__RogueTournSelectType enum size mismatch");
