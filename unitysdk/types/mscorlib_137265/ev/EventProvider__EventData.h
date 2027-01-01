#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventProvider__EventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ptr = 0x0u;
    static constexpr ::std::size_t kField_Size = 0x8u;
    static constexpr ::std::size_t kField_Reserved = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventProvider__EventData_TypeDefinitionIndex = 1682u;
#pragma pack(push, 1)
struct EventProvider__EventData {
    ::System::UInt64 Ptr; // 0x0
    ::System::UInt32 Size; // 0x8
    ::System::UInt32 Reserved; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventProvider__EventData) == 0x10, "EventProvider__EventData size mismatch");
static_assert(offsetof(EventProvider__EventData, Ptr) == 0x0, "EventProvider__EventData.Ptr offset mismatch");
static_assert(offsetof(EventProvider__EventData, Size) == 0x8, "EventProvider__EventData.Size offset mismatch");
static_assert(offsetof(EventProvider__EventData, Reserved) == 0xC, "EventProvider__EventData.Reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
