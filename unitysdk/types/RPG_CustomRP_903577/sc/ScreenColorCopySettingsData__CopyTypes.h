#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ScreenColorCopySettingsData__CopyTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39446u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScreenColorCopySettingsData__CopyTypes : ::System::Int32 {
    AfterOpaqueOnly = 0,
    AfterTransparentOnly = 1,
    AfterOpaqueAndTransparent = 2,
};
static_assert(sizeof(ScreenColorCopySettingsData__CopyTypes) == 0x4, "ScreenColorCopySettingsData__CopyTypes enum size mismatch");
} // namespace RPG::CustomRP
