#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonCardPreviewRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86325u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonCardPreviewRole : ::System::Int32 {
    Unactive = 0,
    Active = 1,
    Related = 2,
};
static_assert(sizeof(DiceyDungeonCardPreviewRole) == 0x4, "DiceyDungeonCardPreviewRole enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
