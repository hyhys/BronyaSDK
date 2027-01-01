#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Profiling::LowLevel::Unsafe {
namespace offsets {
struct ProfilerMarkerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3952u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_reserved0 = 0x1u;
    static constexpr ::std::size_t kField_reserved1 = 0x2u;
    static constexpr ::std::size_t kField_Size = 0x4u;
    static constexpr ::std::size_t kField_Ptr = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMarkerData_TypeDefinitionIndex = 3952u;
#pragma pack(push, 1)
struct ProfilerMarkerData {
    ::System::Byte Type; // 0x0
    ::System::Byte reserved0; // 0x1
    ::System::UInt16 reserved1; // 0x2
    ::System::UInt32 Size; // 0x4
    void* Ptr; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMarkerData) == 0x10, "ProfilerMarkerData size mismatch");
static_assert(offsetof(ProfilerMarkerData, Type) == 0x0, "ProfilerMarkerData.Type offset mismatch");
static_assert(offsetof(ProfilerMarkerData, reserved0) == 0x1, "ProfilerMarkerData.reserved0 offset mismatch");
static_assert(offsetof(ProfilerMarkerData, reserved1) == 0x2, "ProfilerMarkerData.reserved1 offset mismatch");
static_assert(offsetof(ProfilerMarkerData, Size) == 0x4, "ProfilerMarkerData.Size offset mismatch");
static_assert(offsetof(ProfilerMarkerData, Ptr) == 0x8, "ProfilerMarkerData.Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling::LowLevel::Unsafe
