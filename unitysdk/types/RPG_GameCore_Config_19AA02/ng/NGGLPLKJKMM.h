#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinalDamageFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShieldFormulaType.h"

#define NGGLPLKJKMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2B1410)
#define NGGLPLKJKMM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2B1010)

namespace offsets {
struct NGGLPLKJKMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18938u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x10u;
    static constexpr ::std::size_t kField_MDFKCMGPPDM = 0x18u;
    static constexpr ::std::size_t kField_GKLLOMFGMBI = 0x20u;
    static constexpr ::std::size_t kField_HDKGKHCCEGI = 0x28u;
    static constexpr ::std::size_t kField_MJPLMGPIMHA = 0x30u;
    static constexpr ::std::size_t kField_OHIAHBOOGII = 0x38u;
    static constexpr ::std::size_t kField_NAGHIJIMOKL = 0x3Cu;
    static constexpr ::std::size_t kField_BCCLOHGGLCH = 0x40u;
    static constexpr ::std::size_t kField_PEBICIMMFMK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2B1410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2B1010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGGLPLKJKMM_TypeDefinitionIndex = 18938u;
#pragma pack(push, 1)
class NGGLPLKJKMM : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* PIBDDOGGDKL; // 0x10
    ::RPG::GameCore::DynamicFloat* MDFKCMGPPDM; // 0x18
    ::RPG::GameCore::DynamicFloat* GKLLOMFGMBI; // 0x20
    ::RPG::GameCore::DynamicFloat* HDKGKHCCEGI; // 0x28
    ::RPG::GameCore::DynamicFloat* MJPLMGPIMHA; // 0x30
    ::RPG::GameCore::AttackFormulaType OHIAHBOOGII; // 0x38
    ::RPG::GameCore::FinalDamageFormulaType NAGHIJIMOKL; // 0x3C
    ::RPG::GameCore::ShieldFormulaType BCCLOHGGLCH; // 0x40
    ::RPG::GameCore::HealFormulaType PEBICIMMFMK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2B1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGLPLKJKMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGLPLKJKMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NGGLPLKJKMM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2B1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NGGLPLKJKMM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGLPLKJKMM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NGGLPLKJKMM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGLPLKJKMM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGGLPLKJKMM) == 0x48, "NGGLPLKJKMM size mismatch");
static_assert(offsetof(NGGLPLKJKMM, PIBDDOGGDKL) == 0x10, "NGGLPLKJKMM.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, MDFKCMGPPDM) == 0x18, "NGGLPLKJKMM.MDFKCMGPPDM offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, GKLLOMFGMBI) == 0x20, "NGGLPLKJKMM.GKLLOMFGMBI offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, HDKGKHCCEGI) == 0x28, "NGGLPLKJKMM.HDKGKHCCEGI offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, MJPLMGPIMHA) == 0x30, "NGGLPLKJKMM.MJPLMGPIMHA offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, OHIAHBOOGII) == 0x38, "NGGLPLKJKMM.OHIAHBOOGII offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, NAGHIJIMOKL) == 0x3C, "NGGLPLKJKMM.NAGHIJIMOKL offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, BCCLOHGGLCH) == 0x40, "NGGLPLKJKMM.BCCLOHGGLCH offset mismatch");
static_assert(offsetof(NGGLPLKJKMM, PEBICIMMFMK) == 0x44, "NGGLPLKJKMM.PEBICIMMFMK offset mismatch");
UNITYSDK_DIAG_POP
