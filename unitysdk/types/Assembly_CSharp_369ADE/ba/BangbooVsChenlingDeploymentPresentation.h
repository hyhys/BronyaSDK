#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingDeploymentPresentation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingDeploymentPresentation : ::System::Int32 {
    Spawn = 0,
    StarUp = 1,
};
static_assert(sizeof(BangbooVsChenlingDeploymentPresentation) == 0x4, "BangbooVsChenlingDeploymentPresentation enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
