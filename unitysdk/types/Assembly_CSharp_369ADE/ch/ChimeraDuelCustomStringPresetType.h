#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelCustomStringPresetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelCustomStringPresetType : ::System::Int32 {
    MainPuzzleEnter = 0,
    MainPuzzleEnterShop = 1,
    MainPuzzleEnterBattle = 2,
    MainPuzzleEnterMasterSelect = 3,
    MainPuzzleExit = 4,
    MainPuzzleFinishShowcaseMission = 5,
};
static_assert(sizeof(ChimeraDuelCustomStringPresetType) == 0x4, "ChimeraDuelCustomStringPresetType enum size mismatch");
} // namespace RPG::Client
