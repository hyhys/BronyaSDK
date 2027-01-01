#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MainMissionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainMissionType : ::System::Int32 {
    None = 0,
    Main = 1,
    Branch = 2,
    Daily = 3,
    Rogue = 4,
    Raid = 5,
    Companion = 6,
    Gap = 7,
};
static_assert(sizeof(MainMissionType) == 0x4, "MainMissionType enum size mismatch");
} // namespace RPG::GameCore
