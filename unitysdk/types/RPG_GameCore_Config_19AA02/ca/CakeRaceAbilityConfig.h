#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAbilityName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceAbilityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACEABILITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F608170)
#define RPG_GAMECORE_CAKERACEABILITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F607DD0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAbilityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19105u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x14u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_DelayMs = 0x20u;
    static constexpr ::std::size_t kField_CoolDownMs = 0x24u;
    static constexpr ::std::size_t kField_InitCD = 0x28u;
    static constexpr ::std::size_t kField_WaitUsePredicate = 0x30u;
    static constexpr ::std::size_t kField_OnCreate = 0x38u;
    static constexpr ::std::size_t kField_OnUse = 0x40u;
    static constexpr ::std::size_t kField_OnInvoke = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F608170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F607DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceAbilityConfig_TypeDefinitionIndex = 19105u;
#pragma pack(push, 1)
class CakeRaceAbilityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceAbilityType Type; // 0x10
    ::RPG::GameCore::CakeRaceAbilityName Name; // 0x14
    ::System::String* Desc; // 0x18
    ::System::Int32 DelayMs; // 0x20
    ::System::Int32 CoolDownMs; // 0x24
    ::System::UInt32 InitCD; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::CakeRaceBasePredicateConfig* WaitUsePredicate; // 0x30
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* OnCreate; // 0x38
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* OnUse; // 0x40
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* OnInvoke; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F608170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEABILITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEABILITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAbilityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F607DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceAbilityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEABILITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAbilityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEABILITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceAbilityConfig) == 0x50, "CakeRaceAbilityConfig size mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, Type) == 0x10, "CakeRaceAbilityConfig.Type offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, Name) == 0x14, "CakeRaceAbilityConfig.Name offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, Desc) == 0x18, "CakeRaceAbilityConfig.Desc offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, DelayMs) == 0x20, "CakeRaceAbilityConfig.DelayMs offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, CoolDownMs) == 0x24, "CakeRaceAbilityConfig.CoolDownMs offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, InitCD) == 0x28, "CakeRaceAbilityConfig.InitCD offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, WaitUsePredicate) == 0x30, "CakeRaceAbilityConfig.WaitUsePredicate offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, OnCreate) == 0x38, "CakeRaceAbilityConfig.OnCreate offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, OnUse) == 0x40, "CakeRaceAbilityConfig.OnUse offset mismatch");
static_assert(offsetof(CakeRaceAbilityConfig, OnInvoke) == 0x48, "CakeRaceAbilityConfig.OnInvoke offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
