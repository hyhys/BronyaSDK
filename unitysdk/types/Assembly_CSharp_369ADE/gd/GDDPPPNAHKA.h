#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpringManager__BoneTag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct GDDPPPNAHKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49563u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAIINEHCFBM = 0x0u;
    static constexpr ::std::size_t kField_CHFOIMCCNMJ = 0xCu;
    static constexpr ::std::size_t kField_KLPCHMOOHLE = 0x10u;
    static constexpr ::std::size_t kField_FFPDOCAFMJA = 0x1Cu;
    static constexpr ::std::size_t kField_LHOBNFBKKJE = 0x20u;
    static constexpr ::std::size_t kField_DMMINDDMKGC = 0x2Cu;
    static constexpr ::std::size_t kField_PILOKMGLAEM = 0x30u;
    static constexpr ::std::size_t kField_CHAEPPINGFN = 0x34u;
    static constexpr ::std::size_t kField_LODACPMBIKF = 0x38u;
    static constexpr ::std::size_t kField_ICFMNAADMJI = 0x3Cu;
    static constexpr ::std::size_t kField_BPOKJDAHLJE = 0x40u;
    static constexpr ::std::size_t kField_CHOKBPFEBLP = 0x4Cu;
    static constexpr ::std::size_t kField_PNBOPLIPOFB = 0x50u;
    static constexpr ::std::size_t kField_JCDIHFCHLKM = 0x58u;
    static constexpr ::std::size_t kField_KKCFCJFAAKA = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDDPPPNAHKA_TypeDefinitionIndex = 49563u;
#pragma pack(push, 1)
struct GDDPPPNAHKA {
    ::UnityEngine::Vector3 AAIINEHCFBM; // 0x0
    ::System::Single CHFOIMCCNMJ; // 0xC
    ::UnityEngine::Vector3 KLPCHMOOHLE; // 0x10
    ::System::Single FFPDOCAFMJA; // 0x1C
    ::UnityEngine::Vector3 LHOBNFBKKJE; // 0x20
    ::System::Single DMMINDDMKGC; // 0x2C
    ::System::Single PILOKMGLAEM; // 0x30
    ::System::Single CHAEPPINGFN; // 0x34
    ::UnityChan::SpringManager__BoneTag LODACPMBIKF; // 0x38
    ::System::Boolean ICFMNAADMJI; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::Vector3 BPOKJDAHLJE; // 0x40
    ::System::Single CHOKBPFEBLP; // 0x4C
    ::System::UInt32 PNBOPLIPOFB; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::UInt64 JCDIHFCHLKM; // 0x58
    ::System::Boolean KKCFCJFAAKA; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDDPPPNAHKA) == 0x68, "GDDPPPNAHKA size mismatch");
static_assert(offsetof(GDDPPPNAHKA, AAIINEHCFBM) == 0x0, "GDDPPPNAHKA.AAIINEHCFBM offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, CHFOIMCCNMJ) == 0xC, "GDDPPPNAHKA.CHFOIMCCNMJ offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, KLPCHMOOHLE) == 0x10, "GDDPPPNAHKA.KLPCHMOOHLE offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, FFPDOCAFMJA) == 0x1C, "GDDPPPNAHKA.FFPDOCAFMJA offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, LHOBNFBKKJE) == 0x20, "GDDPPPNAHKA.LHOBNFBKKJE offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, DMMINDDMKGC) == 0x2C, "GDDPPPNAHKA.DMMINDDMKGC offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, PILOKMGLAEM) == 0x30, "GDDPPPNAHKA.PILOKMGLAEM offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, CHAEPPINGFN) == 0x34, "GDDPPPNAHKA.CHAEPPINGFN offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, LODACPMBIKF) == 0x38, "GDDPPPNAHKA.LODACPMBIKF offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, ICFMNAADMJI) == 0x3C, "GDDPPPNAHKA.ICFMNAADMJI offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, BPOKJDAHLJE) == 0x40, "GDDPPPNAHKA.BPOKJDAHLJE offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, CHOKBPFEBLP) == 0x4C, "GDDPPPNAHKA.CHOKBPFEBLP offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, PNBOPLIPOFB) == 0x50, "GDDPPPNAHKA.PNBOPLIPOFB offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, JCDIHFCHLKM) == 0x58, "GDDPPPNAHKA.JCDIHFCHLKM offset mismatch");
static_assert(offsetof(GDDPPPNAHKA, KKCFCJFAAKA) == 0x60, "GDDPPPNAHKA.KKCFCJFAAKA offset mismatch");
UNITYSDK_DIAG_POP
