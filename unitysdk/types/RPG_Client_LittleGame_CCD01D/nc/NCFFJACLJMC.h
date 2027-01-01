#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NCFFJACLJMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45013u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIHCEBCPPMJ = 0x0u;
    static constexpr ::std::size_t kField_LKFNNBHBOMG = 0x4u;
    static constexpr ::std::size_t kField_OGEIJBCPADI = 0x8u;
    static constexpr ::std::size_t kField_FGOIMHFCHHI = 0x10u;
    static constexpr ::std::size_t kField_HCHKMHBNLCE = 0x18u;
    static constexpr ::std::size_t kField_GEFNECAHGOP = 0x20u;
    static constexpr ::std::size_t kField_JJMNJLHHGFO = 0x28u;
    static constexpr ::std::size_t kField_ELLFDCHGOJB = 0x30u;
    static constexpr ::std::size_t kField_KBMGIEPIJNN = 0x38u;
    static constexpr ::std::size_t kField_EGFFAHNMOBK = 0x40u;
    static constexpr ::std::size_t kField_ICEIIAHGPFJ = 0x41u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFFJACLJMC_TypeDefinitionIndex = 45013u;
#pragma pack(push, 1)
struct NCFFJACLJMC {
    ::System::UInt32 OIHCEBCPPMJ; // 0x0
    ::System::UInt32 LKFNNBHBOMG; // 0x4
    ::System::UInt32 OGEIJBCPADI; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::GameCore::LittleGameEvent* FGOIMHFCHHI; // 0x10
    ::RPG::GameCore::LittleGameEvent* HCHKMHBNLCE; // 0x18
    ::RPG::GameCore::LittleGameEvent* GEFNECAHGOP; // 0x20
    ::RPG::GameCore::LittleGameEvent* JJMNJLHHGFO; // 0x28
    ::System::String* ELLFDCHGOJB; // 0x30
    ::RPG::GameCore::FiveDimEffectItem* KBMGIEPIJNN; // 0x38
    ::System::Boolean EGFFAHNMOBK; // 0x40
    ::System::Boolean ICEIIAHGPFJ; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFFJACLJMC) == 0x48, "NCFFJACLJMC size mismatch");
static_assert(offsetof(NCFFJACLJMC, OIHCEBCPPMJ) == 0x0, "NCFFJACLJMC.OIHCEBCPPMJ offset mismatch");
static_assert(offsetof(NCFFJACLJMC, LKFNNBHBOMG) == 0x4, "NCFFJACLJMC.LKFNNBHBOMG offset mismatch");
static_assert(offsetof(NCFFJACLJMC, OGEIJBCPADI) == 0x8, "NCFFJACLJMC.OGEIJBCPADI offset mismatch");
static_assert(offsetof(NCFFJACLJMC, FGOIMHFCHHI) == 0x10, "NCFFJACLJMC.FGOIMHFCHHI offset mismatch");
static_assert(offsetof(NCFFJACLJMC, HCHKMHBNLCE) == 0x18, "NCFFJACLJMC.HCHKMHBNLCE offset mismatch");
static_assert(offsetof(NCFFJACLJMC, GEFNECAHGOP) == 0x20, "NCFFJACLJMC.GEFNECAHGOP offset mismatch");
static_assert(offsetof(NCFFJACLJMC, JJMNJLHHGFO) == 0x28, "NCFFJACLJMC.JJMNJLHHGFO offset mismatch");
static_assert(offsetof(NCFFJACLJMC, ELLFDCHGOJB) == 0x30, "NCFFJACLJMC.ELLFDCHGOJB offset mismatch");
static_assert(offsetof(NCFFJACLJMC, KBMGIEPIJNN) == 0x38, "NCFFJACLJMC.KBMGIEPIJNN offset mismatch");
static_assert(offsetof(NCFFJACLJMC, EGFFAHNMOBK) == 0x40, "NCFFJACLJMC.EGFFAHNMOBK offset mismatch");
static_assert(offsetof(NCFFJACLJMC, ICEIIAHGPFJ) == 0x41, "NCFFJACLJMC.ICEIIAHGPFJ offset mismatch");
UNITYSDK_DIAG_POP
