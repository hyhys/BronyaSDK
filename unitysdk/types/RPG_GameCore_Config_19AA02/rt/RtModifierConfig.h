#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1B500)
#define RPG_GAMECORE_RTMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1B4A0)
#define RPG_GAMECORE_RTMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB1B540)
#define RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET UNITYSDK_OFFSET(0x1FB1BB10)
#define RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET_2 UNITYSDK_OFFSET(0x1FB1BBB0)
#define RPG_GAMECORE_RTMODIFIERCONFIG_AHMHJEBHFLE_OFFSET UNITYSDK_OFFSET(0x1FB1BCC0)
#define RPG_GAMECORE_RTMODIFIERCONFIG_PDOJECDDPAA_OFFSET UNITYSDK_OFFSET(0x1FB1BD10)
#define RPG_GAMECORE_RTMODIFIERCONFIG_OHHMDHPILFB_OFFSET UNITYSDK_OFFSET(0x1FB1BD70)

namespace RPG::GameCore {
namespace offsets {
struct RtModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18447u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::size_t kField_MaxLayer = 0x40u;
    static constexpr ::std::size_t kField_LayerAddWhenStack = 0x44u;
    static constexpr ::std::size_t kField_TickInterval = 0x48u;
    static constexpr ::std::size_t kField_EffectPriority = 0x50u;
    static constexpr ::std::size_t kField_BehaviorFlagList = 0x58u;
    static constexpr ::std::size_t kField_m_CallbackList = 0x60u;
    static constexpr ::std::size_t kField_OnDynamicValueChange = 0x68u;
    static constexpr ::std::size_t kField_OnAbilityPropertyChange = 0x70u;
    static constexpr ::std::size_t kField_IsGlobalModifier = 0x78u;
    static constexpr ::std::uint32_t kStatic_m_RtModifierEventPriorityNameList = 0x78EF0u;
    static constexpr ::std::uint32_t kStatic_m_RtModifierEventNameList = 0x78EF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1B500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1B4A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB1B540u;
    static constexpr ::std::uintptr_t kRva_GKOKGHOCPOA = 0x1FB1BB10u;
    static constexpr ::std::uintptr_t kRva_GKOKGHOCPOA_2 = 0x1FB1BBB0u;
    static constexpr ::std::uintptr_t kRva_AHMHJEBHFLE = 0x1FB1BCC0u;
    static constexpr ::std::uintptr_t kRva_PDOJECDDPAA = 0x1FB1BD10u;
    static constexpr ::std::uintptr_t kRva_OHHMDHPILFB = 0x1FB1BD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtModifierConfig_TypeDefinitionIndex = 18447u;
#pragma pack(push, 1)
class RtModifierConfig : public ::RPG::GameCore::ModifierConfig {
public:
    ::RPG::GameCore::FixPoint LifeTime; // 0x38
    ::System::Int32 MaxLayer; // 0x40
    ::System::Int32 LayerAddWhenStack; // 0x44
    ::RPG::GameCore::FixPoint TickInterval; // 0x48
    ::System::String* EffectPriority; // 0x50
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* BehaviorFlagList; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtModifierCallbackConfig*>* m_CallbackList; // 0x60
    ::Il2CppArray<::RPG::GameCore::RtDynamicValueRangeGroup*>* OnDynamicValueChange; // 0x68
    ::Il2CppArray<::RPG::GameCore::RtAbilityPropertyRangeGroup*>* OnAbilityPropertyChange; // 0x70
    ::System::Boolean IsGlobalModifier; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_RtModifierEventPriorityNameList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(RtModifierConfig_TypeDefinitionIndex, 0x78EF0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_RtModifierEventNameList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(RtModifierConfig_TypeDefinitionIndex, 0x78EF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB1B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GKOKGHOCPOA = ::System::Boolean (*)(void*, ::RPG::GameCore::RtBehaviorFlag, const ::MethodInfo*);
    struct Hook_GKOKGHOCPOA { static constexpr ::std::uintptr_t rva = 0x1FB1BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOKGHOCPOA"; using Fn = Fn_GKOKGHOCPOA; };
    ::System::Boolean GKOKGHOCPOA(::RPG::GameCore::RtBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKOKGHOCPOA_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_GKOKGHOCPOA_2 { static constexpr ::std::uintptr_t rva = 0x1FB1BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOKGHOCPOA"; using Fn = Fn_GKOKGHOCPOA_2; };
    ::System::Boolean GKOKGHOCPOA_2(::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_GKOKGHOCPOA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMHJEBHFLE = ::RPG::GameCore::RtModifierCallbackConfig* (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*);
    struct Hook_AHMHJEBHFLE { static constexpr ::std::uintptr_t rva = 0x1FB1BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMHJEBHFLE"; using Fn = Fn_AHMHJEBHFLE; };
    ::RPG::GameCore::RtModifierCallbackConfig* AHMHJEBHFLE(::RPG::GameCore::RtModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_AHMHJEBHFLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierCallbackConfig* (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_AHMHJEBHFLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDOJECDDPAA = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*);
    struct Hook_PDOJECDDPAA { static constexpr ::std::uintptr_t rva = 0x1FB1BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOJECDDPAA"; using Fn = Fn_PDOJECDDPAA; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PDOJECDDPAA(::RPG::GameCore::RtModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_PDOJECDDPAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_PDOJECDDPAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHHMDHPILFB = ::System::Boolean (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*);
    struct Hook_OHHMDHPILFB { static constexpr ::std::uintptr_t rva = 0x1FB1BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHMDHPILFB"; using Fn = Fn_OHHMDHPILFB; };
    ::System::Boolean OHHMDHPILFB(::RPG::GameCore::RtModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERCONFIG_OHHMDHPILFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERCONFIG_OHHMDHPILFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtModifierConfig) == 0x80, "RtModifierConfig size mismatch");
static_assert(offsetof(RtModifierConfig, LifeTime) == 0x38, "RtModifierConfig.LifeTime offset mismatch");
static_assert(offsetof(RtModifierConfig, MaxLayer) == 0x40, "RtModifierConfig.MaxLayer offset mismatch");
static_assert(offsetof(RtModifierConfig, LayerAddWhenStack) == 0x44, "RtModifierConfig.LayerAddWhenStack offset mismatch");
static_assert(offsetof(RtModifierConfig, TickInterval) == 0x48, "RtModifierConfig.TickInterval offset mismatch");
static_assert(offsetof(RtModifierConfig, EffectPriority) == 0x50, "RtModifierConfig.EffectPriority offset mismatch");
static_assert(offsetof(RtModifierConfig, BehaviorFlagList) == 0x58, "RtModifierConfig.BehaviorFlagList offset mismatch");
static_assert(offsetof(RtModifierConfig, m_CallbackList) == 0x60, "RtModifierConfig.m_CallbackList offset mismatch");
static_assert(offsetof(RtModifierConfig, OnDynamicValueChange) == 0x68, "RtModifierConfig.OnDynamicValueChange offset mismatch");
static_assert(offsetof(RtModifierConfig, OnAbilityPropertyChange) == 0x70, "RtModifierConfig.OnAbilityPropertyChange offset mismatch");
static_assert(offsetof(RtModifierConfig, IsGlobalModifier) == 0x78, "RtModifierConfig.IsGlobalModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
