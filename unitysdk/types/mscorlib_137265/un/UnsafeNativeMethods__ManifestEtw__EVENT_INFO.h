#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 96u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS : ::System::Int32 {
    BinaryTrackInfo = 0,
    SetEnableAllKeywords = 1,
    SetTraits = 2,
};
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS) == 0x4, "UnsafeNativeMethods__ManifestEtw__EVENT_INFO_CLASS enum size mismatch");
} // namespace Microsoft::Win32
