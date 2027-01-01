#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearProperty.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/AbilityLinearPropertyWithOverride.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CLHNNJKABAO_CTOR_OFFSET UNITYSDK_OFFSET(0xED5BD20)

namespace offsets {
struct CLHNNJKABAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56720u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHDBDLFEGI = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_CFOAICLAMHO = 0x20u;
    static constexpr ::std::size_t kField_JALMAHOCDNO = 0x28u;
    static constexpr ::std::size_t kField_NBEEPDPFAHG = 0x30u;
    static constexpr ::std::size_t kField_BNNONJNHNJC = 0x38u;
    static constexpr ::std::size_t kField_DIPCHCFIPDB = 0x40u;
    static constexpr ::std::size_t kField_FBIJGGIOLNO = 0x48u;
    static constexpr ::std::size_t kField_KOEONAHJCOA = 0x50u;
    static constexpr ::std::size_t kField_FMJDPKFGCLP = 0x58u;
    static constexpr ::std::size_t kField_IFGMPDAOMIK = 0x60u;
    static constexpr ::std::size_t kField_LDHEEDDOCDP = 0x68u;
    static constexpr ::std::size_t kField_ADMLFGINDGP = 0x70u;
    static constexpr ::std::size_t kField_OHGNGNMJCEF = 0x78u;
    static constexpr ::std::size_t kField_LDOFJCKEJHB = 0x80u;
    static constexpr ::std::size_t kField_FGBPFGEECBB = 0xD0u;
    static constexpr ::std::size_t kField_IBEHAPHPEBB = 0xD8u;
    static constexpr ::std::size_t kField_HOLDMJDNDDK = 0xE0u;
    static constexpr ::std::size_t kField_PINNPLKBABH = 0xE8u;
    static constexpr ::std::size_t kField_DFMNAOJMODP = 0xF0u;
    static constexpr ::std::size_t kField_HMCMMAINFDA = 0xF8u;
    static constexpr ::std::size_t kField_ANNFMNICHCJ = 0xFCu;
    static constexpr ::std::size_t kField_IBHCHCFKBEP = 0xFDu;
    static constexpr ::std::size_t kField_NMMOOCJILEC = 0x100u;
    static constexpr ::std::size_t kField_NJKBGEFFIIE = 0x148u;
    static constexpr ::std::size_t kField_MIDOEHHGKMN = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5BD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLHNNJKABAO_TypeDefinitionIndex = 56720u;
#pragma pack(push, 1)
class CLHNNJKABAO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* IEHDBDLFEGI; // 0x10
    ::RPG::GameCore::TurnBasedAbilityComponent* MCLLALGABAB; // 0x18
    ::RPG::GameCore::TurnBasedAbilityComponent* CFOAICLAMHO; // 0x20
    ::RPG::GameCore::FixPoint JALMAHOCDNO; // 0x28
    ::RPG::GameCore::FixPoint NBEEPDPFAHG; // 0x30
    ::RPG::GameCore::FixPoint BNNONJNHNJC; // 0x38
    ::RPG::GameCore::FixPoint DIPCHCFIPDB; // 0x40
    ::RPG::GameCore::FixPoint FBIJGGIOLNO; // 0x48
    ::RPG::GameCore::FixPoint KOEONAHJCOA; // 0x50
    ::RPG::GameCore::FixPoint FMJDPKFGCLP; // 0x58
    ::RPG::GameCore::FixPoint IFGMPDAOMIK; // 0x60
    ::RPG::GameCore::FixPoint LDHEEDDOCDP; // 0x68
    ::RPG::GameCore::FixPoint ADMLFGINDGP; // 0x70
    ::RPG::GameCore::FixPoint OHGNGNMJCEF; // 0x78
    ::RPG::GameCore::AbilityLinearPropertyWithOverride LDOFJCKEJHB; // 0x80
    ::RPG::GameCore::FixPoint FGBPFGEECBB; // 0xD0
    ::RPG::GameCore::FixPoint IBEHAPHPEBB; // 0xD8
    ::RPG::GameCore::FixPoint HOLDMJDNDDK; // 0xE0
    ::RPG::GameCore::FixPoint PINNPLKBABH; // 0xE8
    ::RPG::GameCore::FixPoint DFMNAOJMODP; // 0xF0
    ::RPG::GameCore::HealFormulaType HMCMMAINFDA; // 0xF8
    ::System::Boolean ANNFMNICHCJ; // 0xFC
    ::System::Boolean IBHCHCFKBEP; // 0xFD
    ::std::uint8_t _pad_0xFE[0x2];
    ::RPG::GameCore::AbilityLinearProperty NMMOOCJILEC; // 0x100
    ::RPG::GameCore::FixPoint NJKBGEFFIIE; // 0x148
    ::RPG::GameCore::FixPoint MIDOEHHGKMN; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHNNJKABAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHNNJKABAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLHNNJKABAO) == 0x158, "CLHNNJKABAO size mismatch");
static_assert(offsetof(CLHNNJKABAO, IEHDBDLFEGI) == 0x10, "CLHNNJKABAO.IEHDBDLFEGI offset mismatch");
static_assert(offsetof(CLHNNJKABAO, MCLLALGABAB) == 0x18, "CLHNNJKABAO.MCLLALGABAB offset mismatch");
static_assert(offsetof(CLHNNJKABAO, CFOAICLAMHO) == 0x20, "CLHNNJKABAO.CFOAICLAMHO offset mismatch");
static_assert(offsetof(CLHNNJKABAO, JALMAHOCDNO) == 0x28, "CLHNNJKABAO.JALMAHOCDNO offset mismatch");
static_assert(offsetof(CLHNNJKABAO, NBEEPDPFAHG) == 0x30, "CLHNNJKABAO.NBEEPDPFAHG offset mismatch");
static_assert(offsetof(CLHNNJKABAO, BNNONJNHNJC) == 0x38, "CLHNNJKABAO.BNNONJNHNJC offset mismatch");
static_assert(offsetof(CLHNNJKABAO, DIPCHCFIPDB) == 0x40, "CLHNNJKABAO.DIPCHCFIPDB offset mismatch");
static_assert(offsetof(CLHNNJKABAO, FBIJGGIOLNO) == 0x48, "CLHNNJKABAO.FBIJGGIOLNO offset mismatch");
static_assert(offsetof(CLHNNJKABAO, KOEONAHJCOA) == 0x50, "CLHNNJKABAO.KOEONAHJCOA offset mismatch");
static_assert(offsetof(CLHNNJKABAO, FMJDPKFGCLP) == 0x58, "CLHNNJKABAO.FMJDPKFGCLP offset mismatch");
static_assert(offsetof(CLHNNJKABAO, IFGMPDAOMIK) == 0x60, "CLHNNJKABAO.IFGMPDAOMIK offset mismatch");
static_assert(offsetof(CLHNNJKABAO, LDHEEDDOCDP) == 0x68, "CLHNNJKABAO.LDHEEDDOCDP offset mismatch");
static_assert(offsetof(CLHNNJKABAO, ADMLFGINDGP) == 0x70, "CLHNNJKABAO.ADMLFGINDGP offset mismatch");
static_assert(offsetof(CLHNNJKABAO, OHGNGNMJCEF) == 0x78, "CLHNNJKABAO.OHGNGNMJCEF offset mismatch");
static_assert(offsetof(CLHNNJKABAO, LDOFJCKEJHB) == 0x80, "CLHNNJKABAO.LDOFJCKEJHB offset mismatch");
static_assert(offsetof(CLHNNJKABAO, FGBPFGEECBB) == 0xD0, "CLHNNJKABAO.FGBPFGEECBB offset mismatch");
static_assert(offsetof(CLHNNJKABAO, IBEHAPHPEBB) == 0xD8, "CLHNNJKABAO.IBEHAPHPEBB offset mismatch");
static_assert(offsetof(CLHNNJKABAO, HOLDMJDNDDK) == 0xE0, "CLHNNJKABAO.HOLDMJDNDDK offset mismatch");
static_assert(offsetof(CLHNNJKABAO, PINNPLKBABH) == 0xE8, "CLHNNJKABAO.PINNPLKBABH offset mismatch");
static_assert(offsetof(CLHNNJKABAO, DFMNAOJMODP) == 0xF0, "CLHNNJKABAO.DFMNAOJMODP offset mismatch");
static_assert(offsetof(CLHNNJKABAO, HMCMMAINFDA) == 0xF8, "CLHNNJKABAO.HMCMMAINFDA offset mismatch");
static_assert(offsetof(CLHNNJKABAO, ANNFMNICHCJ) == 0xFC, "CLHNNJKABAO.ANNFMNICHCJ offset mismatch");
static_assert(offsetof(CLHNNJKABAO, IBHCHCFKBEP) == 0xFD, "CLHNNJKABAO.IBHCHCFKBEP offset mismatch");
static_assert(offsetof(CLHNNJKABAO, NMMOOCJILEC) == 0x100, "CLHNNJKABAO.NMMOOCJILEC offset mismatch");
static_assert(offsetof(CLHNNJKABAO, NJKBGEFFIIE) == 0x148, "CLHNNJKABAO.NJKBGEFFIIE offset mismatch");
static_assert(offsetof(CLHNNJKABAO, MIDOEHHGKMN) == 0x150, "CLHNNJKABAO.MIDOEHHGKMN offset mismatch");
UNITYSDK_DIAG_POP
