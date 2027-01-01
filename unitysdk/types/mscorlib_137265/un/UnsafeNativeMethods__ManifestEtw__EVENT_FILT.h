#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Microsoft::Win32 {
namespace offsets {
struct UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 94u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ptr = 0x0u;
    static constexpr ::std::size_t kField_Size = 0x8u;
    static constexpr ::std::size_t kField_Type = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR_TypeDefinitionIndex = 94u;
#pragma pack(push, 1)
struct UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR {
    ::System::Int64 Ptr; // 0x0
    ::System::Int32 Size; // 0x8
    ::System::Int32 Type; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR) == 0x10, "UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR size mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR, Ptr) == 0x0, "UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR.Ptr offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR, Size) == 0x8, "UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR.Size offset mismatch");
static_assert(offsetof(UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR, Type) == 0xC, "UnsafeNativeMethods__ManifestEtw__EVENT_FILTER_DESCRIPTOR.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
