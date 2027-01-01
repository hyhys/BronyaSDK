#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 99u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextOffset = 0x0u;
    static constexpr ::std::size_t kField_EnableCount = 0x4u;
    static constexpr ::std::size_t kField_Pid = 0x8u;
    static constexpr ::std::size_t kField_Flags = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO_TypeDefinitionIndex = 99u;
#pragma pack(push, 1)
struct UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO {
    ::System::Int32 NextOffset; // 0x0
    ::System::Int32 EnableCount; // 0x4
    ::System::Int32 Pid; // 0x8
    ::System::Int32 Flags; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO) == 0x10, "UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO size mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO, NextOffset) == 0x0, "UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO.NextOffset offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO, EnableCount) == 0x4, "UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO.EnableCount offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO, Pid) == 0x8, "UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO.Pid offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO, Flags) == 0xC, "UnsafeNativeMethods__ManifestEtw__TRACE_PROVIDER_INSTANCE_INFO.Flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
