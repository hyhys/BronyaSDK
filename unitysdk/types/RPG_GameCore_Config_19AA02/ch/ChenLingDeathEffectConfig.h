#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64A4D0)
#define RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F644760)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingDeathEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16215u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DirYRange = 0x10u;
    static constexpr ::std::size_t kField_SoldierForceRange = 0x18u;
    static constexpr ::std::size_t kField_SoldierTorqueRangeMin = 0x20u;
    static constexpr ::std::size_t kField_SoldierTorqueRangeMax = 0x2Cu;
    static constexpr ::std::size_t kField_WeaponForceRange = 0x38u;
    static constexpr ::std::size_t kField_WeaponTorqueRangeMin = 0x40u;
    static constexpr ::std::size_t kField_WeaponTorqueRangeMax = 0x4Cu;
    static constexpr ::std::size_t kField_WeaponDisappearDelay = 0x58u;
    static constexpr ::std::size_t kField_ScaleToForceMultiper = 0x60u;
    static constexpr ::std::size_t kField_ScaleToTorqueMultiper = 0x68u;
    static constexpr ::std::size_t kField_DisappearDelay = 0x70u;
    static constexpr ::std::size_t kField_Dither = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64A4D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F644760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingDeathEffectConfig_TypeDefinitionIndex = 16215u;
#pragma pack(push, 1)
class ChenLingDeathEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector2 DirYRange; // 0x10
    ::RPG::MVector2 SoldierForceRange; // 0x18
    ::RPG::MVector3 SoldierTorqueRangeMin; // 0x20
    ::RPG::MVector3 SoldierTorqueRangeMax; // 0x2C
    ::RPG::MVector2 WeaponForceRange; // 0x38
    ::RPG::MVector3 WeaponTorqueRangeMin; // 0x40
    ::RPG::MVector3 WeaponTorqueRangeMax; // 0x4C
    ::RPG::GameCore::FixPoint WeaponDisappearDelay; // 0x58
    ::RPG::GameCore::FixPoint ScaleToForceMultiper; // 0x60
    ::RPG::GameCore::FixPoint ScaleToTorqueMultiper; // 0x68
    ::RPG::GameCore::FixPoint DisappearDelay; // 0x70
    ::RPG::GameCore::FixPoint Dither; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingDeathEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F644760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingDeathEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingDeathEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGDEATHEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingDeathEffectConfig) == 0x80, "ChenLingDeathEffectConfig size mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, DirYRange) == 0x10, "ChenLingDeathEffectConfig.DirYRange offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, SoldierForceRange) == 0x18, "ChenLingDeathEffectConfig.SoldierForceRange offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, SoldierTorqueRangeMin) == 0x20, "ChenLingDeathEffectConfig.SoldierTorqueRangeMin offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, SoldierTorqueRangeMax) == 0x2C, "ChenLingDeathEffectConfig.SoldierTorqueRangeMax offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, WeaponForceRange) == 0x38, "ChenLingDeathEffectConfig.WeaponForceRange offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, WeaponTorqueRangeMin) == 0x40, "ChenLingDeathEffectConfig.WeaponTorqueRangeMin offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, WeaponTorqueRangeMax) == 0x4C, "ChenLingDeathEffectConfig.WeaponTorqueRangeMax offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, WeaponDisappearDelay) == 0x58, "ChenLingDeathEffectConfig.WeaponDisappearDelay offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, ScaleToForceMultiper) == 0x60, "ChenLingDeathEffectConfig.ScaleToForceMultiper offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, ScaleToTorqueMultiper) == 0x68, "ChenLingDeathEffectConfig.ScaleToTorqueMultiper offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, DisappearDelay) == 0x70, "ChenLingDeathEffectConfig.DisappearDelay offset mismatch");
static_assert(offsetof(ChenLingDeathEffectConfig, Dither) == 0x78, "ChenLingDeathEffectConfig.Dither offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
