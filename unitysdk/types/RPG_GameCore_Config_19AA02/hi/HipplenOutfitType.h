#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenOutfitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12041u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenOutfitType : ::System::Int32 {
    Color = 0,
    Headdress = 1,
    Necklace = 2,
    Pectoral = 3,
};
static_assert(sizeof(HipplenOutfitType) == 0x4, "HipplenOutfitType enum size mismatch");
} // namespace RPG::GameCore
