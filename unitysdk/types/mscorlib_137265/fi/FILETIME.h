#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices::ComTypes {
namespace offsets {
struct FILETIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1455u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dwLowDateTime = 0x0u;
    static constexpr ::std::size_t kField_dwHighDateTime = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FILETIME_TypeDefinitionIndex = 1455u;
#pragma pack(push, 1)
struct FILETIME {
    ::System::Int32 dwLowDateTime; // 0x0
    ::System::Int32 dwHighDateTime; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FILETIME) == 0x8, "FILETIME size mismatch");
static_assert(offsetof(FILETIME, dwLowDateTime) == 0x0, "FILETIME.dwLowDateTime offset mismatch");
static_assert(offsetof(FILETIME, dwHighDateTime) == 0x4, "FILETIME.dwHighDateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices::ComTypes
