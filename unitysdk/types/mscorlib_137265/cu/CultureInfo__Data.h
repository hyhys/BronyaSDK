#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Globalization {
namespace offsets {
struct CultureInfo__Data_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 791u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ansi = 0x0u;
    static constexpr ::std::size_t kField_ebcdic = 0x4u;
    static constexpr ::std::size_t kField_mac = 0x8u;
    static constexpr ::std::size_t kField_oem = 0xCu;
    static constexpr ::std::size_t kField_right_to_left = 0x10u;
    static constexpr ::std::size_t kField_list_sep = 0x11u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CultureInfo__Data_TypeDefinitionIndex = 791u;
#pragma pack(push, 1)
struct CultureInfo__Data {
    ::System::Int32 ansi; // 0x0
    ::System::Int32 ebcdic; // 0x4
    ::System::Int32 mac; // 0x8
    ::System::Int32 oem; // 0xC
    ::System::Boolean right_to_left; // 0x10
    ::System::Byte list_sep; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CultureInfo__Data) == 0x14, "CultureInfo__Data size mismatch");
static_assert(offsetof(CultureInfo__Data, ansi) == 0x0, "CultureInfo__Data.ansi offset mismatch");
static_assert(offsetof(CultureInfo__Data, ebcdic) == 0x4, "CultureInfo__Data.ebcdic offset mismatch");
static_assert(offsetof(CultureInfo__Data, mac) == 0x8, "CultureInfo__Data.mac offset mismatch");
static_assert(offsetof(CultureInfo__Data, oem) == 0xC, "CultureInfo__Data.oem offset mismatch");
static_assert(offsetof(CultureInfo__Data, right_to_left) == 0x10, "CultureInfo__Data.right_to_left offset mismatch");
static_assert(offsetof(CultureInfo__Data, list_sep) == 0x11, "CultureInfo__Data.list_sep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
