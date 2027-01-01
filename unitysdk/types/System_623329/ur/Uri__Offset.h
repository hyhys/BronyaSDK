#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Uri__Offset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scheme = 0x0u;
    static constexpr ::std::size_t kField_User = 0x2u;
    static constexpr ::std::size_t kField_Host = 0x4u;
    static constexpr ::std::size_t kField_PortValue = 0x6u;
    static constexpr ::std::size_t kField_Path = 0x8u;
    static constexpr ::std::size_t kField_Query = 0xAu;
    static constexpr ::std::size_t kField_Fragment = 0xCu;
    static constexpr ::std::size_t kField_End = 0xEu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Uri__Offset_TypeDefinitionIndex = 2464u;
#pragma pack(push, 1)
struct Uri__Offset {
    ::System::UInt16 Scheme; // 0x0
    ::System::UInt16 User; // 0x2
    ::System::UInt16 Host; // 0x4
    ::System::UInt16 PortValue; // 0x6
    ::System::UInt16 Path; // 0x8
    ::System::UInt16 Query; // 0xA
    ::System::UInt16 Fragment; // 0xC
    ::System::UInt16 End; // 0xE
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Uri__Offset) == 0x10, "Uri__Offset size mismatch");
static_assert(offsetof(Uri__Offset, Scheme) == 0x0, "Uri__Offset.Scheme offset mismatch");
static_assert(offsetof(Uri__Offset, User) == 0x2, "Uri__Offset.User offset mismatch");
static_assert(offsetof(Uri__Offset, Host) == 0x4, "Uri__Offset.Host offset mismatch");
static_assert(offsetof(Uri__Offset, PortValue) == 0x6, "Uri__Offset.PortValue offset mismatch");
static_assert(offsetof(Uri__Offset, Path) == 0x8, "Uri__Offset.Path offset mismatch");
static_assert(offsetof(Uri__Offset, Query) == 0xA, "Uri__Offset.Query offset mismatch");
static_assert(offsetof(Uri__Offset, Fragment) == 0xC, "Uri__Offset.Fragment offset mismatch");
static_assert(offsetof(Uri__Offset, End) == 0xE, "Uri__Offset.End offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
