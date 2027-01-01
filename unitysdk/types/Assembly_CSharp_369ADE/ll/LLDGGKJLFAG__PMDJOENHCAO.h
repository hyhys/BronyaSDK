#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCHOKMHDDKI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXInstanceUpdateMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXSDFRendererDesc.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

namespace offsets {
struct LLDGGKJLFAG__PMDJOENHCAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53956u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNADDNANHBL = 0x0u;
    static constexpr ::std::size_t kField_OLDEHGNONOJ = 0x8u;
    static constexpr ::std::size_t kField_FPADCBPHNPL = 0x18u;
    static constexpr ::std::size_t kField_MNCHGGPDKAB = 0x28u;
    static constexpr ::std::size_t kField_EHMNFPJJAIB = 0x30u;
    static constexpr ::std::size_t kField_JHMBHMFLOBA = 0x40u;
    static constexpr ::std::size_t kField_LILHFJAKFMJ = 0x50u;
    static constexpr ::std::size_t kField_GLKNFIDKBMA = 0x54u;
    static constexpr ::std::size_t kField_DDGIEKDNEHE = 0x58u;
    static constexpr ::std::size_t kField_KPICEBKDOBO = 0x5Cu;
    static constexpr ::std::size_t kField_MJOABKPOPBE = 0x17Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLDGGKJLFAG__PMDJOENHCAO_TypeDefinitionIndex = 53956u;
#pragma pack(push, 1)
struct LLDGGKJLFAG__PMDJOENHCAO {
    ::RPG::SimpRTX::BakedSimpRTXAsset* CNADDNANHBL; // 0x0
    ::UnityEngine::Rendering::SimpRTXTag128 OLDEHGNONOJ; // 0x8
    ::UnityEngine::Rendering::SimpRTXTag128 FPADCBPHNPL; // 0x18
    ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode MNCHGGPDKAB; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::FCHOKMHDDKI EHMNFPJJAIB; // 0x30
    ::FCHOKMHDDKI JHMBHMFLOBA; // 0x40
    ::System::Boolean LILHFJAKFMJ; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 GLKNFIDKBMA; // 0x54
    ::System::Int32 DDGIEKDNEHE; // 0x58
    ::UnityEngine::Rendering::SimpRTXSDFRendererDesc KPICEBKDOBO; // 0x5C
    ::System::Boolean MJOABKPOPBE; // 0x17C
    ::std::uint8_t _tail_pad_0x17D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLDGGKJLFAG__PMDJOENHCAO) == 0x180, "LLDGGKJLFAG__PMDJOENHCAO size mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, CNADDNANHBL) == 0x0, "LLDGGKJLFAG__PMDJOENHCAO.CNADDNANHBL offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, OLDEHGNONOJ) == 0x8, "LLDGGKJLFAG__PMDJOENHCAO.OLDEHGNONOJ offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, FPADCBPHNPL) == 0x18, "LLDGGKJLFAG__PMDJOENHCAO.FPADCBPHNPL offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, MNCHGGPDKAB) == 0x28, "LLDGGKJLFAG__PMDJOENHCAO.MNCHGGPDKAB offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, EHMNFPJJAIB) == 0x30, "LLDGGKJLFAG__PMDJOENHCAO.EHMNFPJJAIB offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, JHMBHMFLOBA) == 0x40, "LLDGGKJLFAG__PMDJOENHCAO.JHMBHMFLOBA offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, LILHFJAKFMJ) == 0x50, "LLDGGKJLFAG__PMDJOENHCAO.LILHFJAKFMJ offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, GLKNFIDKBMA) == 0x54, "LLDGGKJLFAG__PMDJOENHCAO.GLKNFIDKBMA offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, DDGIEKDNEHE) == 0x58, "LLDGGKJLFAG__PMDJOENHCAO.DDGIEKDNEHE offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, KPICEBKDOBO) == 0x5C, "LLDGGKJLFAG__PMDJOENHCAO.KPICEBKDOBO offset mismatch");
static_assert(offsetof(LLDGGKJLFAG__PMDJOENHCAO, MJOABKPOPBE) == 0x17C, "LLDGGKJLFAG__PMDJOENHCAO.MJOABKPOPBE offset mismatch");
UNITYSDK_DIAG_POP
