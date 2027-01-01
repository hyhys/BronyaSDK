#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LBBBPPLCJEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x0u;
    static constexpr ::std::size_t kField_HNJJDPECBLO = 0x4u;
    static constexpr ::std::size_t kField_PJBLLHFFKGG = 0x8u;
    static constexpr ::std::size_t kField_IEEJBPNOPCG = 0xCu;
    static constexpr ::std::size_t kField_BOOBICNOHHE = 0x10u;
    static constexpr ::std::size_t kField_LCNJHOKLMPN = 0x14u;
    static constexpr ::std::size_t kField_KKMECIENBPD = 0x15u;
    static constexpr ::std::size_t kField_ONHOAMGDKJC = 0x16u;
    static constexpr ::std::size_t kField_MIEHLLPGPEG = 0x17u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBBBPPLCJEL_TypeDefinitionIndex = 76414u;
#pragma pack(push, 1)
struct LBBBPPLCJEL {
    ::System::Int32 BNLCCCCMABF; // 0x0
    ::System::Int32 HNJJDPECBLO; // 0x4
    ::System::Int32 PJBLLHFFKGG; // 0x8
    ::System::Int32 IEEJBPNOPCG; // 0xC
    ::System::Int32 BOOBICNOHHE; // 0x10
    ::System::Boolean LCNJHOKLMPN; // 0x14
    ::System::Boolean KKMECIENBPD; // 0x15
    ::System::Boolean ONHOAMGDKJC; // 0x16
    ::System::Boolean MIEHLLPGPEG; // 0x17
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBBBPPLCJEL) == 0x18, "LBBBPPLCJEL size mismatch");
static_assert(offsetof(LBBBPPLCJEL, BNLCCCCMABF) == 0x0, "LBBBPPLCJEL.BNLCCCCMABF offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, HNJJDPECBLO) == 0x4, "LBBBPPLCJEL.HNJJDPECBLO offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, PJBLLHFFKGG) == 0x8, "LBBBPPLCJEL.PJBLLHFFKGG offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, IEEJBPNOPCG) == 0xC, "LBBBPPLCJEL.IEEJBPNOPCG offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, BOOBICNOHHE) == 0x10, "LBBBPPLCJEL.BOOBICNOHHE offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, LCNJHOKLMPN) == 0x14, "LBBBPPLCJEL.LCNJHOKLMPN offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, KKMECIENBPD) == 0x15, "LBBBPPLCJEL.KKMECIENBPD offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, ONHOAMGDKJC) == 0x16, "LBBBPPLCJEL.ONHOAMGDKJC offset mismatch");
static_assert(offsetof(LBBBPPLCJEL, MIEHLLPGPEG) == 0x17, "LBBBPPLCJEL.MIEHLLPGPEG offset mismatch");
UNITYSDK_DIAG_POP
