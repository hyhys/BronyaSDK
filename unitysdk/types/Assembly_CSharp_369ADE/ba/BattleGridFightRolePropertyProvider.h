#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDA40B70)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_RPG_CLIENT_IPROPERTYFORMULACONTEXT_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xDA40B80)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xDA40CB0)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xDA41390)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0xDA41430)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPECIALSP_OFFSET UNITYSDK_OFFSET(0xDA41610)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xDA41760)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTENERGYBAR_OFFSET UNITYSDK_OFFSET(0xDA41800)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xDA40BE0)
#define RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDA41580)

namespace RPG::Client {
namespace offsets {
struct BattleGridFightRolePropertyProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68086u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleGameContext = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarData = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityComponent = 0x20u;
    static constexpr ::std::size_t kField_m_Role = 0x28u;
    static constexpr ::std::size_t kField_m_Entity = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA40B70u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPropertyFormulaContext_GetProperty = 0xDA40B80u;
    static constexpr int kSlot_RPG_Client_IPropertyFormulaContext_GetProperty = 10;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xDA40CB0u;
    static constexpr int kSlot_GetProperty = 4;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xDA41390u;
    static constexpr int kSlot_get_CurrentHP = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentSP = 0xDA41430u;
    static constexpr int kSlot_get_CurrentSP = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpecialSP = 0xDA41610u;
    static constexpr int kSlot_get_CurrentSpecialSP = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpeed = 0xDA41760u;
    static constexpr int kSlot_get_CurrentSpeed = 8;
    static constexpr ::std::uintptr_t kRva_get_CurrentEnergyBar = 0xDA41800u;
    static constexpr int kSlot_get_CurrentEnergyBar = 9;
    static constexpr ::std::uintptr_t kRva_m_GetProperty = 0xDA40BE0u;
    static constexpr ::std::uintptr_t kRva_m_GetAbilityComponent = 0xDA41580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGridFightRolePropertyProvider_TypeDefinitionIndex = 68086u;
#pragma pack(push, 1)
class BattleGridFightRolePropertyProvider : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBattleGameContext* m_BattleGameContext; // 0x10
    ::RPG::GameCore::BattleGridFightAvatarData* m_AvatarData; // 0x18
    ::RPG::GameCore::TurnBasedAbilityComponent* m_AbilityComponent; // 0x20
    ::RPG::Client::GridFightRole* m_Role; // 0x28
    ::RPG::GameCore::GameEntity* m_Entity; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA40B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleGridFightAvatarData* a1, ::RPG::Client::GridFightRole* a2, ::RPG::Client::GridFightBattleGameContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::Client::GridFightRole*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RPG_Client_IPropertyFormulaContext_GetProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_RPG_Client_IPropertyFormulaContext_GetProperty { static constexpr ::std::uintptr_t rva = 0xDA40B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.IPropertyFormulaContext.GetProperty"; using Fn = Fn_RPG_Client_IPropertyFormulaContext_GetProperty; };
    ::RPG::GameCore::FixPoint RPG_Client_IPropertyFormulaContext_GetProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_RPG_CLIENT_IPROPERTYFORMULACONTEXT_GETPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_RPG_CLIENT_IPROPERTYFORMULACONTEXT_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_RPG_Client_IPropertyFormulaContext_GetProperty(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xDA40CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_CurrentHP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xDA41390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentHP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CurrentSP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSP { static constexpr ::std::uintptr_t rva = 0xDA41430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentSP"; using Fn = Fn_get_CurrentSP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentSpecialSP = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpecialSP { static constexpr ::std::uintptr_t rva = 0xDA41610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentSpecialSP"; using Fn = Fn_get_CurrentSpecialSP; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPECIALSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSpecialSP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CurrentSpeed = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0xDA41760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentSpeed"; using Fn = Fn_get_CurrentSpeed; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentSpeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CurrentEnergyBar = ::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEnergyBar { static constexpr ::std::uintptr_t rva = 0xDA41800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentEnergyBar"; using Fn = Fn_get_CurrentEnergyBar; };
    ::RPG::Client::GridFightRoleProperty* get_CurrentEnergyBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTENERGYBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GET_CURRENTENERGYBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_get_CurrentEnergyBar() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_GetProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_m_GetProperty { static constexpr ::std::uintptr_t rva = 0xDA40BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProperty"; using Fn = Fn_m_GetProperty; };
    ::RPG::GameCore::FixPoint m_GetProperty(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAbilityComponent = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAbilityComponent { static constexpr ::std::uintptr_t rva = 0xDA41580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAbilityComponent"; using Fn = Fn_m_GetAbilityComponent; };
    ::RPG::GameCore::TurnBasedAbilityComponent* m_GetAbilityComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETABILITYCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGRIDFIGHTROLEPROPERTYPROVIDER_GETABILITYCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGridFightRolePropertyProvider) == 0x38, "BattleGridFightRolePropertyProvider size mismatch");
static_assert(offsetof(BattleGridFightRolePropertyProvider, m_BattleGameContext) == 0x10, "BattleGridFightRolePropertyProvider.m_BattleGameContext offset mismatch");
static_assert(offsetof(BattleGridFightRolePropertyProvider, m_AvatarData) == 0x18, "BattleGridFightRolePropertyProvider.m_AvatarData offset mismatch");
static_assert(offsetof(BattleGridFightRolePropertyProvider, m_AbilityComponent) == 0x20, "BattleGridFightRolePropertyProvider.m_AbilityComponent offset mismatch");
static_assert(offsetof(BattleGridFightRolePropertyProvider, m_Role) == 0x28, "BattleGridFightRolePropertyProvider.m_Role offset mismatch");
static_assert(offsetof(BattleGridFightRolePropertyProvider, m_Entity) == 0x30, "BattleGridFightRolePropertyProvider.m_Entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
