#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserNative__RenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pixels = 0x0u;
    static constexpr ::std::size_t kField_w = 0x8u;
    static constexpr ::std::size_t kField_h = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserNative__RenderData_TypeDefinitionIndex = 40985u;
#pragma pack(push, 1)
struct BrowserNative__RenderData {
    ::System::IntPtr pixels; // 0x0
    ::System::Int32 w; // 0x8
    ::System::Int32 h; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserNative__RenderData) == 0x10, "BrowserNative__RenderData size mismatch");
static_assert(offsetof(BrowserNative__RenderData, pixels) == 0x0, "BrowserNative__RenderData.pixels offset mismatch");
static_assert(offsetof(BrowserNative__RenderData, w) == 0x8, "BrowserNative__RenderData.w offset mismatch");
static_assert(offsetof(BrowserNative__RenderData, h) == 0xC, "BrowserNative__RenderData.h offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
