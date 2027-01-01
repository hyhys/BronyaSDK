#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BCMNLOPKLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61761u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGGHLKCO = 0x0u;
    static constexpr ::std::size_t kField_MGCPEPIMCDN = 0x8u;
    static constexpr ::std::size_t kField_JCJAEIMPOIM = 0x10u;
    static constexpr ::std::size_t kField_IHGBADFNAGG = 0x18u;
    static constexpr ::std::size_t kField_BBEDKBLICAC = 0x1Cu;
    static constexpr ::std::size_t kField_HBNNICPEFJA = 0x20u;
    static constexpr ::std::size_t kField_MOALBGNGNMA = 0x24u;
    static constexpr ::std::size_t kField_MLKPGEADEMF = 0x25u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCMNLOPKLDO_TypeDefinitionIndex = 61761u;
#pragma pack(push, 1)
struct BCMNLOPKLDO {
    ::System::Int64 FHLJGGHLKCO; // 0x0
    ::System::Int64 MGCPEPIMCDN; // 0x8
    ::System::Int64 JCJAEIMPOIM; // 0x10
    ::System::Int32 IHGBADFNAGG; // 0x18
    ::System::Single BBEDKBLICAC; // 0x1C
    ::System::Single HBNNICPEFJA; // 0x20
    ::System::Boolean MOALBGNGNMA; // 0x24
    ::System::Boolean MLKPGEADEMF; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCMNLOPKLDO) == 0x28, "BCMNLOPKLDO size mismatch");
static_assert(offsetof(BCMNLOPKLDO, FHLJGGHLKCO) == 0x0, "BCMNLOPKLDO.FHLJGGHLKCO offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, MGCPEPIMCDN) == 0x8, "BCMNLOPKLDO.MGCPEPIMCDN offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, JCJAEIMPOIM) == 0x10, "BCMNLOPKLDO.JCJAEIMPOIM offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, IHGBADFNAGG) == 0x18, "BCMNLOPKLDO.IHGBADFNAGG offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, BBEDKBLICAC) == 0x1C, "BCMNLOPKLDO.BBEDKBLICAC offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, HBNNICPEFJA) == 0x20, "BCMNLOPKLDO.HBNNICPEFJA offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, MOALBGNGNMA) == 0x24, "BCMNLOPKLDO.MOALBGNGNMA offset mismatch");
static_assert(offsetof(BCMNLOPKLDO, MLKPGEADEMF) == 0x25, "BCMNLOPKLDO.MLKPGEADEMF offset mismatch");
UNITYSDK_DIAG_POP
