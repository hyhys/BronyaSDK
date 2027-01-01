#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__ActivityControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 95u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnsafeNativeMethods__ManifestEtw__ActivityControl : ::System::UInt32 {
    EVENT_ACTIVITY_CTRL_GET_ID = 1u,
    EVENT_ACTIVITY_CTRL_SET_ID = 2u,
    EVENT_ACTIVITY_CTRL_CREATE_ID = 3u,
    EVENT_ACTIVITY_CTRL_GET_SET_ID = 4u,
    EVENT_ACTIVITY_CTRL_CREATE_SET_ID = 5u,
};
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__ActivityControl) == 0x4, "UnsafeNativeMethods__ManifestEtw__ActivityControl enum size mismatch");
} // namespace Microsoft::Win32
