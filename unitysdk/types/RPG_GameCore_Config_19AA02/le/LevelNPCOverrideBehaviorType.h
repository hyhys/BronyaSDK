#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCOverrideBehaviorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNPCOverrideBehaviorType : ::System::Int32 {
    None = 0,
    TrainPassenger = 1,
    TrainVisitor = 2,
    DreamlandActor = 3,
    RuanMadeCake = 4,
};
static_assert(sizeof(LevelNPCOverrideBehaviorType) == 0x4, "LevelNPCOverrideBehaviorType enum size mismatch");
} // namespace RPG::GameCore
