#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetDiySlotType.h"

namespace offsets {
struct EJKBKIIFLKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62625u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x0u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x4u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x8u;
    static constexpr ::std::size_t kField_OBOMNIHKHMM = 0xCu;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x10u;
    static constexpr ::std::size_t kField_DGIPOMANFEM = 0x14u;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x18u;
    static constexpr ::std::size_t kField_HFKHMNJPGMI = 0x20u;
    static constexpr ::std::size_t kField_HCDCEPGEMKD = 0x28u;
    static constexpr ::std::size_t kField_AILMCDDKIFO = 0x30u;
    static constexpr ::std::size_t kField_JGOCJLDLFLM = 0x34u;
    static constexpr ::std::size_t kField_EHCBBAEMNFE = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJKBKIIFLKE_TypeDefinitionIndex = 62625u;
#pragma pack(push, 1)
struct EJKBKIIFLKE {
    ::System::UInt32 BEOFPCAACEP; // 0x0
    ::System::UInt32 FMLGGKAFMKC; // 0x4
    ::System::UInt32 LLDCHLHNADA; // 0x8
    ::System::UInt32 OBOMNIHKHMM; // 0xC
    ::RPG::GameCore::PetDiySlotType MPADIDFJBEF; // 0x10
    ::System::UInt32 DGIPOMANFEM; // 0x14
    ::System::Single EMNHIJAIMBE; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* HFKHMNJPGMI; // 0x20
    ::System::String* HCDCEPGEMKD; // 0x28
    ::System::UInt32 AILMCDDKIFO; // 0x30
    ::System::Single JGOCJLDLFLM; // 0x34
    ::System::Single EHCBBAEMNFE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJKBKIIFLKE) == 0x40, "EJKBKIIFLKE size mismatch");
static_assert(offsetof(EJKBKIIFLKE, BEOFPCAACEP) == 0x0, "EJKBKIIFLKE.BEOFPCAACEP offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, FMLGGKAFMKC) == 0x4, "EJKBKIIFLKE.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, LLDCHLHNADA) == 0x8, "EJKBKIIFLKE.LLDCHLHNADA offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, OBOMNIHKHMM) == 0xC, "EJKBKIIFLKE.OBOMNIHKHMM offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, MPADIDFJBEF) == 0x10, "EJKBKIIFLKE.MPADIDFJBEF offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, DGIPOMANFEM) == 0x14, "EJKBKIIFLKE.DGIPOMANFEM offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, EMNHIJAIMBE) == 0x18, "EJKBKIIFLKE.EMNHIJAIMBE offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, HFKHMNJPGMI) == 0x20, "EJKBKIIFLKE.HFKHMNJPGMI offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, HCDCEPGEMKD) == 0x28, "EJKBKIIFLKE.HCDCEPGEMKD offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, AILMCDDKIFO) == 0x30, "EJKBKIIFLKE.AILMCDDKIFO offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, JGOCJLDLFLM) == 0x34, "EJKBKIIFLKE.JGOCJLDLFLM offset mismatch");
static_assert(offsetof(EJKBKIIFLKE, EHCBBAEMNFE) == 0x38, "EJKBKIIFLKE.EHCBBAEMNFE offset mismatch");
UNITYSDK_DIAG_POP
