#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameObjectPoolUsage.h"

namespace offsets {
struct GCAGGGBNBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61803u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFJFGFBMIJP = 0x0u;
    static constexpr ::std::size_t kField_JEBAMIAIMLN = 0x4u;
    static constexpr ::std::size_t kField_FGLOCJEOPKF = 0x8u;
    static constexpr ::std::size_t kField_MLGDPBBHJOO = 0xCu;
    static constexpr ::std::size_t kField_DAGOHDPGEFK = 0x10u;
    static constexpr ::std::size_t kField_DNJCFIPPBNG = 0x14u;
    static constexpr ::std::size_t kField_NOGAEENENED = 0x18u;
    static constexpr ::std::size_t kField_EBCBMGPEAKL = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCAGGGBNBHP_TypeDefinitionIndex = 61803u;
#pragma pack(push, 1)
struct GCAGGGBNBHP {
    ::RPG::Client::GameObjectPoolUsage KFJFGFBMIJP; // 0x0
    ::System::Int32 JEBAMIAIMLN; // 0x4
    ::System::Int32 FGLOCJEOPKF; // 0x8
    ::System::Int32 MLGDPBBHJOO; // 0xC
    ::System::Int32 DAGOHDPGEFK; // 0x10
    ::System::Int32 DNJCFIPPBNG; // 0x14
    ::System::Int32 NOGAEENENED; // 0x18
    ::System::Int32 EBCBMGPEAKL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCAGGGBNBHP) == 0x20, "GCAGGGBNBHP size mismatch");
static_assert(offsetof(GCAGGGBNBHP, KFJFGFBMIJP) == 0x0, "GCAGGGBNBHP.KFJFGFBMIJP offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, JEBAMIAIMLN) == 0x4, "GCAGGGBNBHP.JEBAMIAIMLN offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, FGLOCJEOPKF) == 0x8, "GCAGGGBNBHP.FGLOCJEOPKF offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, MLGDPBBHJOO) == 0xC, "GCAGGGBNBHP.MLGDPBBHJOO offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, DAGOHDPGEFK) == 0x10, "GCAGGGBNBHP.DAGOHDPGEFK offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, DNJCFIPPBNG) == 0x14, "GCAGGGBNBHP.DNJCFIPPBNG offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, NOGAEENENED) == 0x18, "GCAGGGBNBHP.NOGAEENENED offset mismatch");
static_assert(offsetof(GCAGGGBNBHP, EBCBMGPEAKL) == 0x1C, "GCAGGGBNBHP.EBCBMGPEAKL offset mismatch");
UNITYSDK_DIAG_POP
