#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Camera__FieldOfViewAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4042u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Camera__FieldOfViewAxis : ::System::Int32 {
    Vertical = 0,
    Horizontal = 1,
};
static_assert(sizeof(Camera__FieldOfViewAxis) == 0x4, "Camera__FieldOfViewAxis enum size mismatch");
} // namespace UnityEngine
