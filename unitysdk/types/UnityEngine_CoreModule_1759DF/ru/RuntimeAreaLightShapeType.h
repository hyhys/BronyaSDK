#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RuntimeAreaLightShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeAreaLightShapeType : ::System::Int32 {
    None = 0,
    Quad = 1,
    Disk = 2,
    Fast_Quad = 3,
    Linear = 4,
};
static_assert(sizeof(RuntimeAreaLightShapeType) == 0x4, "RuntimeAreaLightShapeType enum size mismatch");
} // namespace UnityEngine
