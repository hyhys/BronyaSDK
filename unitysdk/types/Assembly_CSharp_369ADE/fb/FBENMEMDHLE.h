#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FBENMEMDHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x170CADC0)

namespace offsets {
struct FBENMEMDHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56141u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHLPNILGJFG = 0x10u;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x18u;
    static constexpr ::std::size_t kField_CJBFIMFEEJD = 0x20u;
    static constexpr ::std::size_t kField_DPBEMCKKBLL = 0x28u;
    static constexpr ::std::size_t kField_DJGPEDODIDF = 0x30u;
    static constexpr ::std::size_t kField_HKDKCLGIEPH = 0x38u;
    static constexpr ::std::size_t kField_CMLMJOGKDNA = 0x40u;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x44u;
    static constexpr ::std::size_t kField_LGLBKAAMKDI = 0x48u;
    static constexpr ::std::size_t kField_GOKGJINMAFC = 0x50u;
    static constexpr ::std::size_t kField_PBDFPHELAHL = 0x58u;
    static constexpr ::std::size_t kField_HAGHFMMBPEF = 0x60u;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x68u;
    static constexpr ::std::size_t kField_HDKGKHCCEGI = 0x70u;
    static constexpr ::std::size_t kField_NCHIKFJFALF = 0x78u;
    static constexpr ::std::size_t kField_BPCKKJONPCB = 0x79u;
    static constexpr ::std::size_t kField_LOMIDJIEGPL = 0x7Au;
    static constexpr ::std::size_t kField_EJFHNCFMAJM = 0x7Bu;
    static constexpr ::std::size_t kField_JINNNOGPCAL = 0x7Cu;
    static constexpr ::std::size_t kField_DHMCBHLGOND = 0x80u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBENMEMDHLE_TypeDefinitionIndex = 56141u;
#pragma pack(push, 1)
class FBENMEMDHLE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* IHLPNILGJFG; // 0x10
    ::System::String* GEIGNKLEOBD; // 0x18
    ::RPG::GameCore::DamageBehaviorTemplate* CJBFIMFEEJD; // 0x20
    ::RPG::GameCore::FixPoint DPBEMCKKBLL; // 0x28
    ::RPG::GameCore::FixPoint DJGPEDODIDF; // 0x30
    ::RPG::GameCore::FixPoint HKDKCLGIEPH; // 0x38
    ::RPG::GameCore::FinalDamageFormulaType CMLMJOGKDNA; // 0x40
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x44
    ::RPG::GameCore::AttackFormulaType LGLBKAAMKDI; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint GOKGJINMAFC; // 0x50
    ::RPG::GameCore::FixPoint PBDFPHELAHL; // 0x58
    ::RPG::GameCore::FixPoint HAGHFMMBPEF; // 0x60
    ::RPG::GameCore::FixPoint PIBDDOGGDKL; // 0x68
    ::RPG::GameCore::FixPoint HDKGKHCCEGI; // 0x70
    ::System::Boolean NCHIKFJFALF; // 0x78
    ::System::Boolean BPCKKJONPCB; // 0x79
    ::System::Boolean LOMIDJIEGPL; // 0x7A
    ::System::Boolean EJFHNCFMAJM; // 0x7B
    ::System::Boolean JINNNOGPCAL; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::RPG::GameCore::AttackFormulaType DHMCBHLGOND; // 0x80
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBENMEMDHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBENMEMDHLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBENMEMDHLE) == 0x88, "FBENMEMDHLE size mismatch");
static_assert(offsetof(FBENMEMDHLE, IHLPNILGJFG) == 0x10, "FBENMEMDHLE.IHLPNILGJFG offset mismatch");
static_assert(offsetof(FBENMEMDHLE, GEIGNKLEOBD) == 0x18, "FBENMEMDHLE.GEIGNKLEOBD offset mismatch");
static_assert(offsetof(FBENMEMDHLE, CJBFIMFEEJD) == 0x20, "FBENMEMDHLE.CJBFIMFEEJD offset mismatch");
static_assert(offsetof(FBENMEMDHLE, DPBEMCKKBLL) == 0x28, "FBENMEMDHLE.DPBEMCKKBLL offset mismatch");
static_assert(offsetof(FBENMEMDHLE, DJGPEDODIDF) == 0x30, "FBENMEMDHLE.DJGPEDODIDF offset mismatch");
static_assert(offsetof(FBENMEMDHLE, HKDKCLGIEPH) == 0x38, "FBENMEMDHLE.HKDKCLGIEPH offset mismatch");
static_assert(offsetof(FBENMEMDHLE, CMLMJOGKDNA) == 0x40, "FBENMEMDHLE.CMLMJOGKDNA offset mismatch");
static_assert(offsetof(FBENMEMDHLE, HIFKEKCELFB) == 0x44, "FBENMEMDHLE.HIFKEKCELFB offset mismatch");
static_assert(offsetof(FBENMEMDHLE, LGLBKAAMKDI) == 0x48, "FBENMEMDHLE.LGLBKAAMKDI offset mismatch");
static_assert(offsetof(FBENMEMDHLE, GOKGJINMAFC) == 0x50, "FBENMEMDHLE.GOKGJINMAFC offset mismatch");
static_assert(offsetof(FBENMEMDHLE, PBDFPHELAHL) == 0x58, "FBENMEMDHLE.PBDFPHELAHL offset mismatch");
static_assert(offsetof(FBENMEMDHLE, HAGHFMMBPEF) == 0x60, "FBENMEMDHLE.HAGHFMMBPEF offset mismatch");
static_assert(offsetof(FBENMEMDHLE, PIBDDOGGDKL) == 0x68, "FBENMEMDHLE.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(FBENMEMDHLE, HDKGKHCCEGI) == 0x70, "FBENMEMDHLE.HDKGKHCCEGI offset mismatch");
static_assert(offsetof(FBENMEMDHLE, NCHIKFJFALF) == 0x78, "FBENMEMDHLE.NCHIKFJFALF offset mismatch");
static_assert(offsetof(FBENMEMDHLE, BPCKKJONPCB) == 0x79, "FBENMEMDHLE.BPCKKJONPCB offset mismatch");
static_assert(offsetof(FBENMEMDHLE, LOMIDJIEGPL) == 0x7A, "FBENMEMDHLE.LOMIDJIEGPL offset mismatch");
static_assert(offsetof(FBENMEMDHLE, EJFHNCFMAJM) == 0x7B, "FBENMEMDHLE.EJFHNCFMAJM offset mismatch");
static_assert(offsetof(FBENMEMDHLE, JINNNOGPCAL) == 0x7C, "FBENMEMDHLE.JINNNOGPCAL offset mismatch");
static_assert(offsetof(FBENMEMDHLE, DHMCBHLGOND) == 0x80, "FBENMEMDHLE.DHMCBHLGOND offset mismatch");
static_assert(offsetof(FBENMEMDHLE, PAIECOBACKB) == 0x84, "FBENMEMDHLE.PAIECOBACKB offset mismatch");
UNITYSDK_DIAG_POP
