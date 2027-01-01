#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Camera__MonoOrStereoscopicEye_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4045u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Camera__MonoOrStereoscopicEye : ::System::Int32 {
    Left = 0,
    Right = 1,
    Mono = 2,
};
static_assert(sizeof(Camera__MonoOrStereoscopicEye) == 0x4, "Camera__MonoOrStereoscopicEye enum size mismatch");
} // namespace UnityEngine
