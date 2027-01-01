#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootChessActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DestroyRootChessActionType : ::System::Int32 {
    RotateClockwise = 1,
    RotateAntiClockwise = 2,
    Move = 3,
    Launch = 4,
};
static_assert(sizeof(DestroyRootChessActionType) == 0x4, "DestroyRootChessActionType enum size mismatch");
} // namespace RPG::Client::Prop
