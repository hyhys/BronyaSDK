#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LoopSceneMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19079u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopSceneMode : ::System::Int32 {
    MoveCamera = 0,
    MoveScene = 1,
};
static_assert(sizeof(LoopSceneMode) == 0x4, "LoopSceneMode enum size mismatch");
} // namespace RPG::GameCore
