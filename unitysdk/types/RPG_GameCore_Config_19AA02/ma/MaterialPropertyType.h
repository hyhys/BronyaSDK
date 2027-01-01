#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MaterialPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10769u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialPropertyType : ::System::Int32 {
    Float = 0,
    Vector3 = 1,
    Vector4 = 2,
    Color = 3,
};
static_assert(sizeof(MaterialPropertyType) == 0x4, "MaterialPropertyType enum size mismatch");
} // namespace RPG::GameCore
