#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct CameraClearFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4162u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraClearFlags : ::System::Int32 {
    Skybox = 1,
    Color = 2,
    SolidColor = 2,
    Depth = 3,
    Nothing = 4,
};
static_assert(sizeof(CameraClearFlags) == 0x4, "CameraClearFlags enum size mismatch");
} // namespace UnityEngine
