#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA548D0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA56E90)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA54910)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA54EA0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFA55560)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFA55750)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSTANCETOBEEMPTY_OFFSET UNITYSDK_OFFSET(0xFA557A0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUDMINI_OFFSET UNITYSDK_OFFSET(0xFA557F0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUD_OFFSET UNITYSDK_OFFSET(0xFA55990)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ADDMODIFIER_OFFSET UNITYSDK_OFFSET(0xFA55B30)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_REMOVEMODIFIER_OFFSET UNITYSDK_OFFSET(0xFA55B90)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_UPDATEMODIFIERNUMBERS_OFFSET UNITYSDK_OFFSET(0xFA55BF0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETHPINFOVISIBLE_OFFSET UNITYSDK_OFFSET(0xFA55C50)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSHOWPHASE_OFFSET UNITYSDK_OFFSET(0xFA55D10)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFA55D80)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONHPCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA55DE0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA55E30)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPECIALSPCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA55EC0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONDIRTYHPCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA55F50)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_NOTIFYHPSHAREDSUBDIRTYHPCHANGE_OFFSET UNITYSDK_OFFSET(0xFA55FF0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONRALLYHPCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56650)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSTANCECHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56700)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYBEINGSTANCECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xFA56790)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONCOOLDOWNCHANGEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56830)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_OFFSET UNITYSDK_OFFSET(0xFA569C0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_BATTLEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56A50)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYREVIVEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56AE0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYESCAPEEVENT_OFFSET UNITYSDK_OFFSET(0xFA56BF0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYDAMAGEPERFORMFINISH_OFFSET UNITYSDK_OFFSET(0xFA56C90)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYCHARACTERMODELCHANGE_OFFSET UNITYSDK_OFFSET(0xFA56D30)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYSKILLPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0xFA56DE0)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_GET_ISSHOWPHASE_OFFSET UNITYSDK_OFFSET(0xFA56E70)
#define RPG_GAMECORE_CHARACTERHUDCOMPONENT_SET_ISSHOWPHASE_OFFSET UNITYSDK_OFFSET(0xFA56E80)

namespace RPG::GameCore {
namespace offsets {
struct CharacterHudComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59538u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoopOutlineAnimState = 0x18u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0x20u;
    static constexpr ::std::size_t kField__turnBasedAbilityRef = 0x28u;
    static constexpr ::std::size_t kField_m_ModelComponentRef = 0x30u;
    static constexpr ::std::size_t kField_m_BattlePhase = 0x38u;
    static constexpr ::std::size_t kField_m_LastDamageTextOffset = 0x40u;
    static constexpr ::std::size_t kField_m_IsShowPhase_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_LastDamageTextTimeStamp = 0x50u;
    static constexpr ::std::size_t kField_m_OffsetBase = 0x54u;
    static constexpr ::std::uint32_t kStatic_m_EnableTargetHudMarker = 0x60F70u;
    static constexpr ::std::uint32_t kStatic_sIsSpAddHash = 0x142A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA548D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA56E90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA54910u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFA54EA0u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFA55560u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFA55750u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_SetStanceToBeEmpty = 0xFA557A0u;
    static constexpr ::std::uintptr_t kRva_EnableTargetHudMini = 0xFA557F0u;
    static constexpr ::std::uintptr_t kRva_EnableTargetHud = 0xFA55990u;
    static constexpr ::std::uintptr_t kRva_AddModifier = 0xFA55B30u;
    static constexpr ::std::uintptr_t kRva_RemoveModifier = 0xFA55B90u;
    static constexpr ::std::uintptr_t kRva_UpdateModifierNumbers = 0xFA55BF0u;
    static constexpr ::std::uintptr_t kRva_SetHPInfoVisible = 0xFA55C50u;
    static constexpr ::std::uintptr_t kRva_SetShowPhase = 0xFA55D10u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFA55D80u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_m_OnHPChangeEvent = 0xFA55DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnSPChangeEvent = 0xFA55E30u;
    static constexpr ::std::uintptr_t kRva_m_OnSpecialSPChangeEvent = 0xFA55EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnDirtyHPChangeEvent = 0xFA55F50u;
    static constexpr ::std::uintptr_t kRva_m_NotifyHpSharedSubDirtyHPChange = 0xFA55FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnRallyHPChangeEvent = 0xFA56650u;
    static constexpr ::std::uintptr_t kRva_m_OnStanceChangeEvent = 0xFA56700u;
    static constexpr ::std::uintptr_t kRva_m_OnAbilityBeingStanceCountDown = 0xFA56790u;
    static constexpr ::std::uintptr_t kRva_m_OnCoolDownChangeEvent = 0xFA56830u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDyingEvent = 0xFA569C0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDyingEvent_BattleEvent = 0xFA56A50u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityReviveEvent = 0xFA56AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityEscapeEvent = 0xFA56BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAbilityDamagePerformFinish = 0xFA56C90u;
    static constexpr ::std::uintptr_t kRva_m_OnAbilityCharacterModelChange = 0xFA56D30u;
    static constexpr ::std::uintptr_t kRva_m_OnAbilitySkillPropertyChange = 0xFA56DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowPhase = 0xFA56E70u;
    static constexpr ::std::uintptr_t kRva_set_IsShowPhase = 0xFA56E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterHudComponent_TypeDefinitionIndex = 59538u;
#pragma pack(push, 1)
class CharacterHudComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::UnityEngine::AnimationState* m_LoopOutlineAnimState; // 0x18
    ::UnityEngine::Animation* m_RootAnimation; // 0x20
    ::RPG::GameCore::TurnBasedAbilityComponent* _turnBasedAbilityRef; // 0x28
    ::RPG::GameCore::CharacterModelComponent* m_ModelComponentRef; // 0x30
    ::RPG::Client::BattleGamePhase* m_BattlePhase; // 0x38
    ::UnityEngine::Vector3 m_LastDamageTextOffset; // 0x40
    ::System::Boolean m_IsShowPhase_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single m_LastDamageTextTimeStamp; // 0x50
    ::UnityEngine::Vector3 m_OffsetBase; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_EnableTargetHudMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterHudComponent_TypeDefinitionIndex, 0x60F70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sIsSpAddHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterHudComponent_TypeDefinitionIndex, 0x142A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA548D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA56E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA54910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::CharacterModelComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFA54EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::CharacterModelComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterModelComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFA55560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFA55750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetStanceToBeEmpty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStanceToBeEmpty { static constexpr ::std::uintptr_t rva = 0xFA557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStanceToBeEmpty"; using Fn = Fn_SetStanceToBeEmpty; };
    ::System::Void SetStanceToBeEmpty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSTANCETOBEEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSTANCETOBEEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableTargetHudMini = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTargetHudMini { static constexpr ::std::uintptr_t rva = 0xFA557F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTargetHudMini"; using Fn = Fn_EnableTargetHudMini; };
    ::System::Void EnableTargetHudMini(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUDMINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUDMINI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableTargetHud = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTargetHud { static constexpr ::std::uintptr_t rva = 0xFA55990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTargetHud"; using Fn = Fn_EnableTargetHud; };
    ::System::Void EnableTargetHud(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ENABLETARGETHUD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddModifier = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_AddModifier { static constexpr ::std::uintptr_t rva = 0xFA55B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifier"; using Fn = Fn_AddModifier; };
    ::System::Void AddModifier(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ADDMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ADDMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveModifier = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_RemoveModifier { static constexpr ::std::uintptr_t rva = 0xFA55B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveModifier"; using Fn = Fn_RemoveModifier; };
    ::System::Void RemoveModifier(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_REMOVEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_REMOVEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateModifierNumbers = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_UpdateModifierNumbers { static constexpr ::std::uintptr_t rva = 0xFA55BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateModifierNumbers"; using Fn = Fn_UpdateModifierNumbers; };
    ::System::Void UpdateModifierNumbers(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_UPDATEMODIFIERNUMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_UPDATEMODIFIERNUMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHPInfoVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHPInfoVisible { static constexpr ::std::uintptr_t rva = 0xFA55C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHPInfoVisible"; using Fn = Fn_SetHPInfoVisible; };
    ::System::Void SetHPInfoVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETHPINFOVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETHPINFOVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowPhase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowPhase { static constexpr ::std::uintptr_t rva = 0xFA55D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowPhase"; using Fn = Fn_SetShowPhase; };
    ::System::Void SetShowPhase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSHOWPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_SETSHOWPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFA55D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnHPChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnHPChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA55DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHPChangeEvent"; using Fn = Fn_m_OnHPChangeEvent; };
    ::System::Void m_OnHPChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONHPCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONHPCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSPChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnSPChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA55E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSPChangeEvent"; using Fn = Fn_m_OnSPChangeEvent; };
    ::System::Void m_OnSPChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSpecialSPChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnSpecialSPChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA55EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSpecialSPChangeEvent"; using Fn = Fn_m_OnSpecialSPChangeEvent; };
    ::System::Void m_OnSpecialSPChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPECIALSPCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSPECIALSPCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDirtyHPChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnDirtyHPChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA55F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDirtyHPChangeEvent"; using Fn = Fn_m_OnDirtyHPChangeEvent; };
    ::System::Void m_OnDirtyHPChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONDIRTYHPCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONDIRTYHPCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyHpSharedSubDirtyHPChange = ::System::Void (*)(void*, ::RPG::GameCore::AbilityDirtyHPChange*, const ::MethodInfo*);
    struct Hook_m_NotifyHpSharedSubDirtyHPChange { static constexpr ::std::uintptr_t rva = 0xFA55FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyHpSharedSubDirtyHPChange"; using Fn = Fn_m_NotifyHpSharedSubDirtyHPChange; };
    ::System::Void m_NotifyHpSharedSubDirtyHPChange(::RPG::GameCore::AbilityDirtyHPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_NOTIFYHPSHAREDSUBDIRTYHPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityDirtyHPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_NOTIFYHPSHAREDSUBDIRTYHPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRallyHPChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnRallyHPChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA56650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRallyHPChangeEvent"; using Fn = Fn_m_OnRallyHPChangeEvent; };
    ::System::Void m_OnRallyHPChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONRALLYHPCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONRALLYHPCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStanceChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnStanceChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA56700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStanceChangeEvent"; using Fn = Fn_m_OnStanceChangeEvent; };
    ::System::Void m_OnStanceChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSTANCECHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONSTANCECHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAbilityBeingStanceCountDown = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAbilityBeingStanceCountDown { static constexpr ::std::uintptr_t rva = 0xFA56790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAbilityBeingStanceCountDown"; using Fn = Fn_m_OnAbilityBeingStanceCountDown; };
    ::System::Void m_OnAbilityBeingStanceCountDown(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYBEINGSTANCECOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYBEINGSTANCECOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCoolDownChangeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCoolDownChangeEvent { static constexpr ::std::uintptr_t rva = 0xFA56830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCoolDownChangeEvent"; using Fn = Fn_m_OnCoolDownChangeEvent; };
    ::System::Void m_OnCoolDownChangeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONCOOLDOWNCHANGEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONCOOLDOWNCHANGEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityDyingEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityDyingEvent { static constexpr ::std::uintptr_t rva = 0xFA569C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDyingEvent"; using Fn = Fn_m_OnEntityDyingEvent; };
    ::System::Void m_OnEntityDyingEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityDyingEvent_BattleEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityDyingEvent_BattleEvent { static constexpr ::std::uintptr_t rva = 0xFA56A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDyingEvent_BattleEvent"; using Fn = Fn_m_OnEntityDyingEvent_BattleEvent; };
    ::System::Void m_OnEntityDyingEvent_BattleEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_BATTLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYDYINGEVENT_BATTLEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityReviveEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityReviveEvent { static constexpr ::std::uintptr_t rva = 0xFA56AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityReviveEvent"; using Fn = Fn_m_OnEntityReviveEvent; };
    ::System::Void m_OnEntityReviveEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYREVIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYREVIVEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityEscapeEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityEscapeEvent { static constexpr ::std::uintptr_t rva = 0xFA56BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityEscapeEvent"; using Fn = Fn_m_OnEntityEscapeEvent; };
    ::System::Void m_OnEntityEscapeEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYESCAPEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONENTITYESCAPEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAbilityDamagePerformFinish = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAbilityDamagePerformFinish { static constexpr ::std::uintptr_t rva = 0xFA56C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAbilityDamagePerformFinish"; using Fn = Fn_m_OnAbilityDamagePerformFinish; };
    ::System::Void m_OnAbilityDamagePerformFinish(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYDAMAGEPERFORMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYDAMAGEPERFORMFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAbilityCharacterModelChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAbilityCharacterModelChange { static constexpr ::std::uintptr_t rva = 0xFA56D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAbilityCharacterModelChange"; using Fn = Fn_m_OnAbilityCharacterModelChange; };
    ::System::Void m_OnAbilityCharacterModelChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYCHARACTERMODELCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYCHARACTERMODELCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAbilitySkillPropertyChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnAbilitySkillPropertyChange { static constexpr ::std::uintptr_t rva = 0xFA56DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAbilitySkillPropertyChange"; using Fn = Fn_m_OnAbilitySkillPropertyChange; };
    ::System::Void m_OnAbilitySkillPropertyChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYSKILLPROPERTYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_ONABILITYSKILLPROPERTYCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowPhase { static constexpr ::std::uintptr_t rva = 0xFA56E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowPhase"; using Fn = Fn_get_IsShowPhase; };
    ::System::Boolean get_IsShowPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_GET_ISSHOWPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_GET_ISSHOWPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowPhase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowPhase { static constexpr ::std::uintptr_t rva = 0xFA56E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowPhase"; using Fn = Fn_set_IsShowPhase; };
    ::System::Void set_IsShowPhase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHUDCOMPONENT_SET_ISSHOWPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHUDCOMPONENT_SET_ISSHOWPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterHudComponent) == 0x60, "CharacterHudComponent size mismatch");
static_assert(offsetof(CharacterHudComponent, m_LoopOutlineAnimState) == 0x18, "CharacterHudComponent.m_LoopOutlineAnimState offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_RootAnimation) == 0x20, "CharacterHudComponent.m_RootAnimation offset mismatch");
static_assert(offsetof(CharacterHudComponent, _turnBasedAbilityRef) == 0x28, "CharacterHudComponent._turnBasedAbilityRef offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_ModelComponentRef) == 0x30, "CharacterHudComponent.m_ModelComponentRef offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_BattlePhase) == 0x38, "CharacterHudComponent.m_BattlePhase offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_LastDamageTextOffset) == 0x40, "CharacterHudComponent.m_LastDamageTextOffset offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_IsShowPhase_k_u_BackingField) == 0x4C, "CharacterHudComponent.m_IsShowPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_LastDamageTextTimeStamp) == 0x50, "CharacterHudComponent.m_LastDamageTextTimeStamp offset mismatch");
static_assert(offsetof(CharacterHudComponent, m_OffsetBase) == 0x54, "CharacterHudComponent.m_OffsetBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
