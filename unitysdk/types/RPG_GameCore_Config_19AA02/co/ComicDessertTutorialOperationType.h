#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertTutorialOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25688u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertTutorialOperationType : ::System::Int32 {
    Click = 0,
    IceMachineStirringComplete = 1,
    Drag = 2,
    FishMachineGrillComplete = 3,
};
static_assert(sizeof(ComicDessertTutorialOperationType) == 0x4, "ComicDessertTutorialOperationType enum size mismatch");
} // namespace RPG::GameCore
