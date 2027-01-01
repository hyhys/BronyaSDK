#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DeployPuzzleBasePointActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeployPuzzleBasePointActionType : ::System::Int32 {
    PickUp = 0,
    Place = 1,
    Swap = 2,
};
static_assert(sizeof(DeployPuzzleBasePointActionType) == 0x4, "DeployPuzzleBasePointActionType enum size mismatch");
} // namespace RPG::GameCore
