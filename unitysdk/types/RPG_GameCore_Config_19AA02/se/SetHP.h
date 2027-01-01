#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityPropertyChangeReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AntiLockHPStrength.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6F1A0)
#define RPG_GAMECORE_SETHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6F0F0)
#define RPG_GAMECORE_SETHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6F220)

namespace RPG::GameCore {
namespace offsets {
struct SetHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23696u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackType = 0x20u;
    static constexpr ::std::size_t kField_DamageType = 0x24u;
    static constexpr ::std::size_t kField_ModifyRatio = 0x28u;
    static constexpr ::std::size_t kField_ModifyValue = 0x30u;
    static constexpr ::std::size_t kField_ClearNegativeHP = 0x38u;
    static constexpr ::std::size_t kField_ShowText = 0x39u;
    static constexpr ::std::size_t kField_DisplayData = 0x40u;
    static constexpr ::std::size_t kField_SourceType = 0x48u;
    static constexpr ::std::size_t kField_ChangeReason = 0x50u;
    static constexpr ::std::size_t kField_Strength = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6F1A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6F0F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6F220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetHP_TypeDefinitionIndex = 23696u;
#pragma pack(push, 1)
class SetHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AttackType AttackType; // 0x20
    ::RPG::GameCore::AttackDamageType DamageType; // 0x24
    ::RPG::GameCore::DynamicFloat* ModifyRatio; // 0x28
    ::RPG::GameCore::DynamicFloat* ModifyValue; // 0x30
    ::System::Boolean ClearNegativeHP; // 0x38
    ::System::Boolean ShowText; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x40
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x48
    ::RPG::GameCore::AbilityPropertyChangeReason ChangeReason; // 0x50
    ::RPG::GameCore::AntiLockHPStrength Strength; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetHP) == 0x58, "SetHP size mismatch");
static_assert(offsetof(SetHP, TargetType) == 0x18, "SetHP.TargetType offset mismatch");
static_assert(offsetof(SetHP, AttackType) == 0x20, "SetHP.AttackType offset mismatch");
static_assert(offsetof(SetHP, DamageType) == 0x24, "SetHP.DamageType offset mismatch");
static_assert(offsetof(SetHP, ModifyRatio) == 0x28, "SetHP.ModifyRatio offset mismatch");
static_assert(offsetof(SetHP, ModifyValue) == 0x30, "SetHP.ModifyValue offset mismatch");
static_assert(offsetof(SetHP, ClearNegativeHP) == 0x38, "SetHP.ClearNegativeHP offset mismatch");
static_assert(offsetof(SetHP, ShowText) == 0x39, "SetHP.ShowText offset mismatch");
static_assert(offsetof(SetHP, DisplayData) == 0x40, "SetHP.DisplayData offset mismatch");
static_assert(offsetof(SetHP, SourceType) == 0x48, "SetHP.SourceType offset mismatch");
static_assert(offsetof(SetHP, ChangeReason) == 0x50, "SetHP.ChangeReason offset mismatch");
static_assert(offsetof(SetHP, Strength) == 0x54, "SetHP.Strength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
