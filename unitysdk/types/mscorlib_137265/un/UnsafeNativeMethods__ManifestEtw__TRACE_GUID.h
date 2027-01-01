#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 98u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceCount = 0x0u;
    static constexpr ::std::size_t kField_Reserved = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO_TypeDefinitionIndex = 98u;
#pragma pack(push, 1)
struct UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO {
    ::System::Int32 InstanceCount; // 0x0
    ::System::Int32 Reserved; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO) == 0x8, "UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO size mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO, InstanceCount) == 0x0, "UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO.InstanceCount offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO, Reserved) == 0x4, "UnsafeNativeMethods__ManifestEtw__TRACE_GUID_INFO.Reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
