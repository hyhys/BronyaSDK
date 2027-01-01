#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NMBOAAMFBCN__JJIBAMDEEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x0u;
    static constexpr ::std::size_t kField_NCMKOFAAAOI = 0x4u;
    static constexpr ::std::size_t kField_NEHFGFCJFBK = 0x8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBOAAMFBCN__JJIBAMDEEHG_TypeDefinitionIndex = 63137u;
#pragma pack(push, 1)
struct NMBOAAMFBCN__JJIBAMDEEHG {
    ::System::UInt32 LLDCHLHNADA; // 0x0
    ::System::UInt32 NCMKOFAAAOI; // 0x4
    ::System::String* NEHFGFCJFBK; // 0x8
    ::RPG::GameCore::LevelLittleGameInfo* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBOAAMFBCN__JJIBAMDEEHG) == 0x18, "NMBOAAMFBCN__JJIBAMDEEHG size mismatch");
static_assert(offsetof(NMBOAAMFBCN__JJIBAMDEEHG, LLDCHLHNADA) == 0x0, "NMBOAAMFBCN__JJIBAMDEEHG.LLDCHLHNADA offset mismatch");
static_assert(offsetof(NMBOAAMFBCN__JJIBAMDEEHG, NCMKOFAAAOI) == 0x4, "NMBOAAMFBCN__JJIBAMDEEHG.NCMKOFAAAOI offset mismatch");
static_assert(offsetof(NMBOAAMFBCN__JJIBAMDEEHG, NEHFGFCJFBK) == 0x8, "NMBOAAMFBCN__JJIBAMDEEHG.NEHFGFCJFBK offset mismatch");
static_assert(offsetof(NMBOAAMFBCN__JJIBAMDEEHG, EABKOHGCHFP) == 0x10, "NMBOAAMFBCN__JJIBAMDEEHG.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
