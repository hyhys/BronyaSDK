#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct UniformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39343u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UniformType : ::System::Byte {
    Float = 0u,
    Int = 1u,
    Bool = 2u,
    Vector2 = 3u,
    Vector3 = 4u,
    Vector4 = 5u,
    Color = 6u,
    Enum = 7u,
    String = 8u,
};
static_assert(sizeof(UniformType) == 0x1, "UniformType enum size mismatch");
} // namespace RPG::CustomRP
