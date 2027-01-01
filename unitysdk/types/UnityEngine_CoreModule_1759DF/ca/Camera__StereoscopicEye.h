#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Camera__StereoscopicEye_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4044u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Camera__StereoscopicEye : ::System::Int32 {
    Left = 0,
    Right = 1,
};
static_assert(sizeof(Camera__StereoscopicEye) == 0x4, "Camera__StereoscopicEye enum size mismatch");
} // namespace UnityEngine
