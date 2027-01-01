#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DamageIntegerizeCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CKAGOCDOLOM_CTOR_OFFSET UNITYSDK_OFFSET(0xEA98DF0)

namespace offsets {
struct CKAGOCDOLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56712u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x10u;
    static constexpr ::std::size_t kField_CJBFIMFEEJD = 0x18u;
    static constexpr ::std::size_t kField_IHLPNILGJFG = 0x20u;
    static constexpr ::std::size_t kField_DJGPEDODIDF = 0x28u;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x30u;
    static constexpr ::std::size_t kField_DPBEMCKKBLL = 0x38u;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x40u;
    static constexpr ::std::size_t kField_PBDFPHELAHL = 0x48u;
    static constexpr ::std::size_t kField_HAGHFMMBPEF = 0x50u;
    static constexpr ::std::size_t kField_HDKGKHCCEGI = 0x58u;
    static constexpr ::std::size_t kField_LGLBKAAMKDI = 0x60u;
    static constexpr ::std::size_t kField_OPHEKOAMKEH = 0x64u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x68u;
    static constexpr ::std::size_t kField_CMLMJOGKDNA = 0x6Cu;
    static constexpr ::std::size_t kField_GOKGJINMAFC = 0x70u;
    static constexpr ::std::size_t kField_CGNBOOOKGOL = 0x78u;
    static constexpr ::std::size_t kField_DHMCBHLGOND = 0x80u;
    static constexpr ::std::size_t kField_NCHIKFJFALF = 0x84u;
    static constexpr ::std::size_t kField_LOMIDJIEGPL = 0x85u;
    static constexpr ::std::size_t kField_BPCKKJONPCB = 0x86u;
    static constexpr ::std::size_t kField_HKDKCLGIEPH = 0x88u;
    static constexpr ::std::size_t kField_FFGPLNGCLCO = 0x90u;
    static constexpr ::std::size_t kField_JINNNOGPCAL = 0x94u;
    static constexpr ::std::size_t kField_EJFHNCFMAJM = 0x95u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA98DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKAGOCDOLOM_TypeDefinitionIndex = 56712u;
#pragma pack(push, 1)
class CKAGOCDOLOM : public ::Il2CppObject {
public:
    ::System::String* GEIGNKLEOBD; // 0x10
    ::RPG::GameCore::DamageBehaviorTemplate* CJBFIMFEEJD; // 0x18
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* IHLPNILGJFG; // 0x20
    ::RPG::GameCore::FixPoint DJGPEDODIDF; // 0x28
    ::RPG::GameCore::FixPoint PIBDDOGGDKL; // 0x30
    ::RPG::GameCore::FixPoint DPBEMCKKBLL; // 0x38
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint PBDFPHELAHL; // 0x48
    ::RPG::GameCore::FixPoint HAGHFMMBPEF; // 0x50
    ::RPG::GameCore::FixPoint HDKGKHCCEGI; // 0x58
    ::RPG::GameCore::AttackFormulaType LGLBKAAMKDI; // 0x60
    ::RPG::GameCore::AttackTypeMask OPHEKOAMKEH; // 0x64
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x68
    ::RPG::GameCore::FinalDamageFormulaType CMLMJOGKDNA; // 0x6C
    ::RPG::GameCore::FixPoint GOKGJINMAFC; // 0x70
    ::RPG::GameCore::FixPoint CGNBOOOKGOL; // 0x78
    ::RPG::GameCore::AttackFormulaType DHMCBHLGOND; // 0x80
    ::System::Boolean NCHIKFJFALF; // 0x84
    ::System::Boolean LOMIDJIEGPL; // 0x85
    ::System::Boolean BPCKKJONPCB; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::RPG::GameCore::FixPoint HKDKCLGIEPH; // 0x88
    ::RPG::GameCore::DamageIntegerizeCategory FFGPLNGCLCO; // 0x90
    ::System::Boolean JINNNOGPCAL; // 0x94
    ::System::Boolean EJFHNCFMAJM; // 0x95
    ::std::uint8_t _tail_pad_0x96[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA98DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKAGOCDOLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKAGOCDOLOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKAGOCDOLOM) == 0x98, "CKAGOCDOLOM size mismatch");
static_assert(offsetof(CKAGOCDOLOM, GEIGNKLEOBD) == 0x10, "CKAGOCDOLOM.GEIGNKLEOBD offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, CJBFIMFEEJD) == 0x18, "CKAGOCDOLOM.CJBFIMFEEJD offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, IHLPNILGJFG) == 0x20, "CKAGOCDOLOM.IHLPNILGJFG offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, DJGPEDODIDF) == 0x28, "CKAGOCDOLOM.DJGPEDODIDF offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, PIBDDOGGDKL) == 0x30, "CKAGOCDOLOM.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, DPBEMCKKBLL) == 0x38, "CKAGOCDOLOM.DPBEMCKKBLL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, HIFKEKCELFB) == 0x40, "CKAGOCDOLOM.HIFKEKCELFB offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, PBDFPHELAHL) == 0x48, "CKAGOCDOLOM.PBDFPHELAHL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, HAGHFMMBPEF) == 0x50, "CKAGOCDOLOM.HAGHFMMBPEF offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, HDKGKHCCEGI) == 0x58, "CKAGOCDOLOM.HDKGKHCCEGI offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, LGLBKAAMKDI) == 0x60, "CKAGOCDOLOM.LGLBKAAMKDI offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, OPHEKOAMKEH) == 0x64, "CKAGOCDOLOM.OPHEKOAMKEH offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, PAIECOBACKB) == 0x68, "CKAGOCDOLOM.PAIECOBACKB offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, CMLMJOGKDNA) == 0x6C, "CKAGOCDOLOM.CMLMJOGKDNA offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, GOKGJINMAFC) == 0x70, "CKAGOCDOLOM.GOKGJINMAFC offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, CGNBOOOKGOL) == 0x78, "CKAGOCDOLOM.CGNBOOOKGOL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, DHMCBHLGOND) == 0x80, "CKAGOCDOLOM.DHMCBHLGOND offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, NCHIKFJFALF) == 0x84, "CKAGOCDOLOM.NCHIKFJFALF offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, LOMIDJIEGPL) == 0x85, "CKAGOCDOLOM.LOMIDJIEGPL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, BPCKKJONPCB) == 0x86, "CKAGOCDOLOM.BPCKKJONPCB offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, HKDKCLGIEPH) == 0x88, "CKAGOCDOLOM.HKDKCLGIEPH offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, FFGPLNGCLCO) == 0x90, "CKAGOCDOLOM.FFGPLNGCLCO offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, JINNNOGPCAL) == 0x94, "CKAGOCDOLOM.JINNNOGPCAL offset mismatch");
static_assert(offsetof(CKAGOCDOLOM, EJFHNCFMAJM) == 0x95, "CKAGOCDOLOM.EJFHNCFMAJM offset mismatch");
UNITYSDK_DIAG_POP
