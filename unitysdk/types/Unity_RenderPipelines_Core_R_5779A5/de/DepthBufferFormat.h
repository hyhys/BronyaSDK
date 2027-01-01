#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DepthBufferFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DepthBufferFormat : ::System::Int32 {
    kDepthFormatNone = 0,
    kDepthFormatMin16bits_NoStencil = 1,
    kDepthFormatMin24bits_Stencil = 2,
    kDepthFormatCount = 3,
};
static_assert(sizeof(DepthBufferFormat) == 0x4, "DepthBufferFormat enum size mismatch");
} // namespace UnityEngine::Rendering
