#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShaderPropertySetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25924u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShaderPropertySetType : ::System::Int32 {
    Int = 0,
    Float = 1,
    Vector4 = 2,
    Vector4_FromTargetPos = 3,
    Vector4_FromTargetDir = 4,
    Color = 5,
};
static_assert(sizeof(ShaderPropertySetType) == 0x4, "ShaderPropertySetType enum size mismatch");
} // namespace RPG::GameCore
