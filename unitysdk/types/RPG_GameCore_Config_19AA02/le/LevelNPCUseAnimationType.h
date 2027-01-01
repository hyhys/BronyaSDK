#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCUseAnimationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNPCUseAnimationType : ::System::Int32 {
    IdleState = 0,
    FreeStyle = 1,
    FreeStyleGraph = 2,
};
static_assert(sizeof(LevelNPCUseAnimationType) == 0x4, "LevelNPCUseAnimationType enum size mismatch");
} // namespace RPG::GameCore
