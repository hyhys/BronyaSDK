#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleColliderCastMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleColliderCastMode : ::System::Int32 {
    Current = 0,
    Children = 1,
    Parent = 2,
};
static_assert(sizeof(PuzzleColliderCastMode) == 0x4, "PuzzleColliderCastMode enum size mismatch");
} // namespace RPG::Client::Prop
