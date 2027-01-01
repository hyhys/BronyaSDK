#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopTowerAnimBehavior__TowerDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74113u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopTowerAnimBehavior__TowerDirectionType : ::System::Int32 {
    Vertical = 0,
    Horizontal = 1,
};
static_assert(sizeof(LoopTowerAnimBehavior__TowerDirectionType) == 0x4, "LoopTowerAnimBehavior__TowerDirectionType enum size mismatch");
} // namespace RPG::Client
