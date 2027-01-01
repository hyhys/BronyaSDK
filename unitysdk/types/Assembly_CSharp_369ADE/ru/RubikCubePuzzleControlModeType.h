#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleControlModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83500u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RubikCubePuzzleControlModeType : ::System::Int32 {
    ClickRotate = 0,
    DragRotate = 1,
};
static_assert(sizeof(RubikCubePuzzleControlModeType) == 0x4, "RubikCubePuzzleControlModeType enum size mismatch");
} // namespace RPG::Client::Prop
