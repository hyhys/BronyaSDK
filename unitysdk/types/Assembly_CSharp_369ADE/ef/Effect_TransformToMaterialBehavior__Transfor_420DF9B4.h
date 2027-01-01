#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73770u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleMode : ::System::Int32 {
    Local = 0,
    Lossy = 1,
};
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleMode) == 0x4, "Effect_TransformToMaterialBehavior__TransformPropertyScale__ScaleMode enum size mismatch");
} // namespace RPG::Client
