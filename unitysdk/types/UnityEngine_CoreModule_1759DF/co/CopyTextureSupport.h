#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CopyTextureSupport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4729u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CopyTextureSupport : ::System::Int32 {
    None = 0,
    Basic = 1,
    Copy3D = 2,
    DifferentTypes = 4,
    TextureToRT = 8,
    RTToTexture = 16,
};
static_assert(sizeof(CopyTextureSupport) == 0x4, "CopyTextureSupport enum size mismatch");
} // namespace UnityEngine::Rendering
