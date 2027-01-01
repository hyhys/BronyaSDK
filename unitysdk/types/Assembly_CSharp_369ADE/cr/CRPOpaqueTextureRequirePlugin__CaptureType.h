#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CRPOpaqueTextureRequirePlugin__CaptureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPOpaqueTextureRequirePlugin__CaptureType : ::System::Int32 {
    Distortion_NotUse = 0,
    AfterOpaque = 1,
    AfterTransparent = 2,
};
static_assert(sizeof(CRPOpaqueTextureRequirePlugin__CaptureType) == 0x4, "CRPOpaqueTextureRequirePlugin__CaptureType enum size mismatch");
