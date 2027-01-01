#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OOHEEFDHPHM__NDOLNENAECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63473u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHCALCBDEKI = 0x0u;
    static constexpr ::std::size_t kField_FECOPIINHLO = 0x4u;
    static constexpr ::std::size_t kField_CONEFNNIGMM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOHEEFDHPHM__NDOLNENAECF_TypeDefinitionIndex = 63473u;
#pragma pack(push, 1)
struct OOHEEFDHPHM__NDOLNENAECF {
    ::System::Boolean MHCALCBDEKI; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single FECOPIINHLO; // 0x4
    ::System::Single CONEFNNIGMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOHEEFDHPHM__NDOLNENAECF) == 0xC, "OOHEEFDHPHM__NDOLNENAECF size mismatch");
static_assert(offsetof(OOHEEFDHPHM__NDOLNENAECF, MHCALCBDEKI) == 0x0, "OOHEEFDHPHM__NDOLNENAECF.MHCALCBDEKI offset mismatch");
static_assert(offsetof(OOHEEFDHPHM__NDOLNENAECF, FECOPIINHLO) == 0x4, "OOHEEFDHPHM__NDOLNENAECF.FECOPIINHLO offset mismatch");
static_assert(offsetof(OOHEEFDHPHM__NDOLNENAECF, CONEFNNIGMM) == 0x8, "OOHEEFDHPHM__NDOLNENAECF.CONEFNNIGMM offset mismatch");
UNITYSDK_DIAG_POP
