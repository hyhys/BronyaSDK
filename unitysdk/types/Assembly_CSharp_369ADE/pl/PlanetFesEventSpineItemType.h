#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanetFesEventSpineItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69609u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesEventSpineItemType : ::System::Int32 {
    None = 0,
    Zhangzhang = 1,
    Peipei = 2,
    Diting = 3,
    Weiba = 4,
    Jimi = 5,
};
static_assert(sizeof(PlanetFesEventSpineItemType) == 0x4, "PlanetFesEventSpineItemType enum size mismatch");
} // namespace RPG::Client
