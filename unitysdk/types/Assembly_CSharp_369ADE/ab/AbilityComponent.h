#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNLBAANACKF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/pk/PKIOGOHJILN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ABILITYCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF965560)
#define RPG_GAMECORE_ABILITYCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF96A210)
#define RPG_GAMECORE_ABILITYCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF965610)
#define RPG_GAMECORE_ABILITYCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF965680)
#define RPG_GAMECORE_ABILITYCOMPONENT_REINITALLABILITIES_OFFSET UNITYSDK_OFFSET(0xF965BC0)
#define RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xF965F40)
#define RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xF966060)
#define RPG_GAMECORE_ABILITYCOMPONENT_PROCCESSPENDINGDISPOSEMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF9659D0)
#define RPG_GAMECORE_ABILITYCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xF9660A0)
#define RPG_GAMECORE_ABILITYCOMPONENT_ADDABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9665E0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYINSTANCEBYINDEX_OFFSET UNITYSDK_OFFSET(0xF966720)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9667B0)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xF9668F0)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_3 UNITYSDK_OFFSET(0xF966BA0)
#define RPG_GAMECORE_ABILITYCOMPONENT_ENDALLPROJECTILE_OFFSET UNITYSDK_OFFSET(0xF967000)
#define RPG_GAMECORE_ABILITYCOMPONENT_INTERRUPTALLPROJECTILES_OFFSET UNITYSDK_OFFSET(0xF9671D0)
#define RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET UNITYSDK_OFFSET(0xF9673A0)
#define RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET_2 UNITYSDK_OFFSET(0xF967600)
#define RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYLIST_OFFSET UNITYSDK_OFFSET(0xF967890)
#define RPG_GAMECORE_ABILITYCOMPONENT_CONTAINALIVEHITSHAPE_OFFSET UNITYSDK_OFFSET(0xF9678D0)
#define RPG_GAMECORE_ABILITYCOMPONENT_ADDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF967980)
#define RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF967C10)
#define RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCEWITHPREDICATE_OFFSET UNITYSDK_OFFSET(0xF968070)
#define RPG_GAMECORE_ABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET UNITYSDK_OFFSET(0xF9682D0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GETINDEXBYMODIFIER_OFFSET UNITYSDK_OFFSET(0xF968320)
#define RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET UNITYSDK_OFFSET(0xF968390)
#define RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET_2 UNITYSDK_OFFSET(0xF968450)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9685C0)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET UNITYSDK_OFFSET(0xF968AC0)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET_2 UNITYSDK_OFFSET(0xF968DA0)
#define RPG_GAMECORE_ABILITYCOMPONENT_HASMODIFIER_OFFSET UNITYSDK_OFFSET(0xF969210)
#define RPG_GAMECORE_ABILITYCOMPONENT_REMOVEDIRTYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF969370)
#define RPG_GAMECORE_ABILITYCOMPONENT_HITTEST_OFFSET UNITYSDK_OFFSET(0xF9695C0)
#define RPG_GAMECORE_ABILITYCOMPONENT_FINDUSABLEABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xF969840)
#define RPG_GAMECORE_ABILITYCOMPONENT_USEABILITYBYINSTANCE_OFFSET UNITYSDK_OFFSET(0xF9699F0)
#define RPG_GAMECORE_ABILITYCOMPONENT_USEABILITY_OFFSET UNITYSDK_OFFSET(0xF969BA0)
#define RPG_GAMECORE_ABILITYCOMPONENT_ISMODIFIERMATCHSEARCH_OFFSET UNITYSDK_OFFSET(0xF968760)
#define RPG_GAMECORE_ABILITYCOMPONENT_CHECKTOREMOVECHILDMODIFIEROFABILITY_OFFSET UNITYSDK_OFFSET(0xF969CA0)
#define RPG_GAMECORE_ABILITYCOMPONENT_SETPAUSEABILITY_OFFSET UNITYSDK_OFFSET(0xF969F70)
#define RPG_GAMECORE_ABILITYCOMPONENT_RESUMEPAUSEABILITY_OFFSET UNITYSDK_OFFSET(0xF969FC0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYCOUNT_OFFSET UNITYSDK_OFFSET(0xF96A010)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET UNITYSDK_OFFSET(0xF96A060)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERLIST_OFFSET UNITYSDK_OFFSET(0xF96A0B0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYLIST_OFFSET UNITYSDK_OFFSET(0xF96A0C0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_CURRENTMODIFIERINSTANCE_OFFSET UNITYSDK_OFFSET(0xF968980)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEPOS_OFFSET UNITYSDK_OFFSET(0xF96A0D0)
#define RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEPOS_OFFSET UNITYSDK_OFFSET(0xF96A150)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEVELOCITY_OFFSET UNITYSDK_OFFSET(0xF96A160)
#define RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEVELOCITY_OFFSET UNITYSDK_OFFSET(0xF96A1E0)
#define RPG_GAMECORE_ABILITYCOMPONENT_GET_PAUSEABILITY_OFFSET UNITYSDK_OFFSET(0xF96A200)

namespace RPG::GameCore {
namespace offsets {
struct AbilityComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59211u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingDisposeMdfList = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityList = 0x20u;
    static constexpr ::std::size_t kField_CachedTargetList = 0x28u;
    static constexpr ::std::size_t kField_m_ModifierList = 0x30u;
    static constexpr ::std::size_t kField_LastFinishProjectile = 0x38u;
    static constexpr ::std::size_t kField_m_PauseAbilityReason = 0x40u;
    static constexpr ::std::size_t kField_m_AbilityCanInit = 0x44u;
    static constexpr ::std::size_t kField_HitBoxCenter = 0x48u;
    static constexpr ::std::size_t kField_m_LastFinishProjectilePos = 0x54u;
    static constexpr ::std::size_t kField_HitBox = 0x60u;
    static constexpr ::std::size_t kField_m_LastFinishProjectileVelocity = 0xA0u;
    static constexpr ::std::uint32_t kStatic_m_TickAbilityListMarker = 0x4FB70u;
    static constexpr ::std::uint32_t kStatic_m_TickProjectileGroupsMarker = 0x4FB78u;
    static constexpr ::std::uint32_t kStatic_m_TickModifierListModifiersMarker = 0x4FB80u;
    static constexpr ::std::uint32_t kStatic_m_RemoveDirtyModifiersMarker = 0x4FB88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF965560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF96A210u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xF965610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF965680u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_ReinitAllAbilities = 0xF965BC0u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xF965F40u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xF966060u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_ProccessPendingDisposeModifiers = 0xF9659D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF9660A0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_AddAbilityInstance = 0xF9665E0u;
    static constexpr ::std::uintptr_t kRva_GetAbilityInstanceByIndex = 0xF966720u;
    static constexpr ::std::uintptr_t kRva_FindAbilityInstance = 0xF9667B0u;
    static constexpr ::std::uintptr_t kRva_FindAbilityInstance_2 = 0xF9668F0u;
    static constexpr ::std::uintptr_t kRva_FindAbilityInstance_3 = 0xF966BA0u;
    static constexpr ::std::uintptr_t kRva_EndAllProjectile = 0xF967000u;
    static constexpr ::std::uintptr_t kRva_InterruptAllProjectiles = 0xF9671D0u;
    static constexpr ::std::uintptr_t kRva_RemoveAbility = 0xF9673A0u;
    static constexpr ::std::uintptr_t kRva_RemoveAbility_2 = 0xF967600u;
    static constexpr ::std::uintptr_t kRva_GetAbilityList = 0xF967890u;
    static constexpr ::std::uintptr_t kRva_ContainAliveHitShape = 0xF9678D0u;
    static constexpr ::std::uintptr_t kRva_AddModifierInstance = 0xF967980u;
    static constexpr ::std::uintptr_t kRva_ClearAllModifierInstance = 0xF967C10u;
    static constexpr ::std::uintptr_t kRva_ClearAllModifierInstanceWithPredicate = 0xF968070u;
    static constexpr ::std::uintptr_t kRva_GetModifierByIndex = 0xF9682D0u;
    static constexpr ::std::uintptr_t kRva_GetIndexByModifier = 0xF968320u;
    static constexpr ::std::uintptr_t kRva_ForeachModifier = 0xF968390u;
    static constexpr ::std::uintptr_t kRva_ForeachModifier_2 = 0xF968450u;
    static constexpr ::std::uintptr_t kRva_FindModifierInstance = 0xF9685C0u;
    static constexpr ::std::uintptr_t kRva_FindModifierInstances = 0xF968AC0u;
    static constexpr ::std::uintptr_t kRva_FindModifierInstances_2 = 0xF968DA0u;
    static constexpr ::std::uintptr_t kRva_HasModifier = 0xF969210u;
    static constexpr ::std::uintptr_t kRva_RemoveDirtyModifiers = 0xF969370u;
    static constexpr ::std::uintptr_t kRva_HitTest = 0xF9695C0u;
    static constexpr ::std::uintptr_t kRva_FindUsableAbilityInstance = 0xF969840u;
    static constexpr ::std::uintptr_t kRva_UseAbilityByInstance = 0xF9699F0u;
    static constexpr ::std::uintptr_t kRva_UseAbility = 0xF969BA0u;
    static constexpr ::std::uintptr_t kRva_m_IsModifierMatchSearch = 0xF968760u;
    static constexpr ::std::uintptr_t kRva_CheckToRemoveChildModifierOfAbility = 0xF969CA0u;
    static constexpr ::std::uintptr_t kRva_SetPauseAbility = 0xF969F70u;
    static constexpr ::std::uintptr_t kRva_ResumePauseAbility = 0xF969FC0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityCount = 0xF96A010u;
    static constexpr ::std::uintptr_t kRva_get_ModifierCount = 0xF96A060u;
    static constexpr ::std::uintptr_t kRva_get_ModifierList = 0xF96A0B0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityList = 0xF96A0C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentModifierInstance = 0xF968980u;
    static constexpr ::std::uintptr_t kRva_get_LastFinishProjectilePos = 0xF96A0D0u;
    static constexpr ::std::uintptr_t kRva_set_LastFinishProjectilePos = 0xF96A150u;
    static constexpr ::std::uintptr_t kRva_get_LastFinishProjectileVelocity = 0xF96A160u;
    static constexpr ::std::uintptr_t kRva_set_LastFinishProjectileVelocity = 0xF96A1E0u;
    static constexpr ::std::uintptr_t kRva_get_PauseAbility = 0xF96A200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityComponent_TypeDefinitionIndex = 59211u;
#pragma pack(push, 1)
class AbilityComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::HIOAMIPNLIN*>* m_PendingDisposeMdfList; // 0x18
    ::Il2CppList<::MBBEBLGELAP*>* m_AbilityList; // 0x20
    ::Il2CppObject* CachedTargetList; // 0x28
    ::Il2CppList<::HIOAMIPNLIN*>* m_ModifierList; // 0x30
    ::NAOKFLDEDBJ* LastFinishProjectile; // 0x38
    ::System::Int32 m_PauseAbilityReason; // 0x40
    ::System::Boolean m_AbilityCanInit; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::MVector3 HitBoxCenter; // 0x48
    ::UnityEngine::Vector3 m_LastFinishProjectilePos; // 0x54
    ::KNLBAANACKF HitBox; // 0x60
    ::UnityEngine::Vector3 m_LastFinishProjectileVelocity; // 0xA0
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickAbilityListMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityComponent_TypeDefinitionIndex, 0x4FB70u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickProjectileGroupsMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityComponent_TypeDefinitionIndex, 0x4FB78u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TickModifierListModifiersMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityComponent_TypeDefinitionIndex, 0x4FB80u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_RemoveDirtyModifiersMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityComponent_TypeDefinitionIndex, 0x4FB88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF965560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF96A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xF965610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF965680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ReinitAllAbilities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReinitAllAbilities { static constexpr ::std::uintptr_t rva = 0xF965BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReinitAllAbilities"; using Fn = Fn_ReinitAllAbilities; };
    ::System::Void ReinitAllAbilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_REINITALLABILITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_REINITALLABILITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xF965F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xF966060u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ProccessPendingDisposeModifiers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProccessPendingDisposeModifiers { static constexpr ::std::uintptr_t rva = 0xF9659D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProccessPendingDisposeModifiers"; using Fn = Fn_ProccessPendingDisposeModifiers; };
    ::System::Void ProccessPendingDisposeModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_PROCCESSPENDINGDISPOSEMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_PROCCESSPENDINGDISPOSEMODIFIERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF9660A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AddAbilityInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_AddAbilityInstance { static constexpr ::std::uintptr_t rva = 0xF9665E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAbilityInstance"; using Fn = Fn_AddAbilityInstance; };
    ::System::Void AddAbilityInstance(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ADDABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ADDABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAbilityInstanceByIndex = ::MBBEBLGELAP* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAbilityInstanceByIndex { static constexpr ::std::uintptr_t rva = 0xF966720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityInstanceByIndex"; using Fn = Fn_GetAbilityInstanceByIndex; };
    ::MBBEBLGELAP* GetAbilityInstanceByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYINSTANCEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYINSTANCEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAbilityInstance = ::MBBEBLGELAP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindAbilityInstance { static constexpr ::std::uintptr_t rva = 0xF9667B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAbilityInstance"; using Fn = Fn_FindAbilityInstance; };
    ::MBBEBLGELAP* FindAbilityInstance(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAbilityInstance_2 = ::MBBEBLGELAP* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_FindAbilityInstance_2 { static constexpr ::std::uintptr_t rva = 0xF9668F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAbilityInstance"; using Fn = Fn_FindAbilityInstance_2; };
    ::MBBEBLGELAP* FindAbilityInstance_2(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAbilityInstance_3 = ::MBBEBLGELAP* (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AbilityInstanceState, const ::MethodInfo*);
    struct Hook_FindAbilityInstance_3 { static constexpr ::std::uintptr_t rva = 0xF966BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAbilityInstance"; using Fn = Fn_FindAbilityInstance_3; };
    ::MBBEBLGELAP* FindAbilityInstance_3(::RPG::GameCore::JsonEnum* a1, ::RPG::GameCore::AbilityInstanceState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::RPG::GameCore::JsonEnum*, ::RPG::GameCore::AbilityInstanceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDABILITYINSTANCE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndAllProjectile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndAllProjectile { static constexpr ::std::uintptr_t rva = 0xF967000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAllProjectile"; using Fn = Fn_EndAllProjectile; };
    ::System::Void EndAllProjectile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ENDALLPROJECTILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ENDALLPROJECTILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InterruptAllProjectiles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InterruptAllProjectiles { static constexpr ::std::uintptr_t rva = 0xF9671D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterruptAllProjectiles"; using Fn = Fn_InterruptAllProjectiles; };
    ::System::Void InterruptAllProjectiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_INTERRUPTALLPROJECTILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_INTERRUPTALLPROJECTILES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAbility = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveAbility { static constexpr ::std::uintptr_t rva = 0xF9673A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAbility"; using Fn = Fn_RemoveAbility; };
    ::System::Boolean RemoveAbility(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveAbility_2 = ::System::Boolean (*)(void*, ::MBBEBLGELAP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveAbility_2 { static constexpr ::std::uintptr_t rva = 0xF967600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAbility"; using Fn = Fn_RemoveAbility_2; };
    ::System::Boolean RemoveAbility_2(::MBBEBLGELAP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBBEBLGELAP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_REMOVEABILITY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAbilityList = ::Il2CppList<::MBBEBLGELAP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAbilityList { static constexpr ::std::uintptr_t rva = 0xF967890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityList"; using Fn = Fn_GetAbilityList; };
    ::Il2CppList<::MBBEBLGELAP*>* GetAbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MBBEBLGELAP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GETABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainAliveHitShape = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContainAliveHitShape { static constexpr ::std::uintptr_t rva = 0xF9678D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainAliveHitShape"; using Fn = Fn_ContainAliveHitShape; };
    ::System::Boolean ContainAliveHitShape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CONTAINALIVEHITSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CONTAINALIVEHITSHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddModifierInstance = ::System::Void (*)(void*, ::HIOAMIPNLIN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddModifierInstance { static constexpr ::std::uintptr_t rva = 0xF967980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifierInstance"; using Fn = Fn_AddModifierInstance; };
    ::System::Void AddModifierInstance(::HIOAMIPNLIN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ADDMODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ADDMODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearAllModifierInstance = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_ClearAllModifierInstance { static constexpr ::std::uintptr_t rva = 0xF967C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllModifierInstance"; using Fn = Fn_ClearAllModifierInstance; };
    ::System::Void ClearAllModifierInstance(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllModifierInstanceWithPredicate = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_ClearAllModifierInstanceWithPredicate { static constexpr ::std::uintptr_t rva = 0xF968070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllModifierInstanceWithPredicate"; using Fn = Fn_ClearAllModifierInstanceWithPredicate; };
    ::System::Void ClearAllModifierInstanceWithPredicate(::Il2CppObject* a1, ::RPG::GameCore::ModifierDeathSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCEWITHPREDICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CLEARALLMODIFIERINSTANCEWITHPREDICATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetModifierByIndex = ::HIOAMIPNLIN* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetModifierByIndex { static constexpr ::std::uintptr_t rva = 0xF9682D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierByIndex"; using Fn = Fn_GetModifierByIndex; };
    ::HIOAMIPNLIN* GetModifierByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOAMIPNLIN* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GETMODIFIERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexByModifier = ::System::Int32 (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_GetIndexByModifier { static constexpr ::std::uintptr_t rva = 0xF968320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexByModifier"; using Fn = Fn_GetIndexByModifier; };
    ::System::Int32 GetIndexByModifier(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GETINDEXBYMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GETINDEXBYMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForeachModifier = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForeachModifier { static constexpr ::std::uintptr_t rva = 0xF968390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForeachModifier"; using Fn = Fn_ForeachModifier; };
    ::System::Void ForeachModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForeachModifier_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForeachModifier_2 { static constexpr ::std::uintptr_t rva = 0xF968450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForeachModifier"; using Fn = Fn_ForeachModifier_2; };
    ::System::Void ForeachModifier_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FOREACHMODIFIER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindModifierInstance = ::HIOAMIPNLIN* (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_FindModifierInstance { static constexpr ::std::uintptr_t rva = 0xF9685C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierInstance"; using Fn = Fn_FindModifierInstance; };
    ::HIOAMIPNLIN* FindModifierInstance(::System::String* a1, ::System::UInt32 a2, ::RPG::GameCore::ModifierStateFilter a3, ::RPG::GameCore::ModifierStackingFlag a4, ::MBBEBLGELAP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOAMIPNLIN* (*)(void*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FindModifierInstances = ::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::System::UInt32, ::Il2CppList<::HIOAMIPNLIN*>*, const ::MethodInfo*);
    struct Hook_FindModifierInstances { static constexpr ::std::uintptr_t rva = 0xF968AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierInstances"; using Fn = Fn_FindModifierInstances; };
    ::System::Int32 FindModifierInstances(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a1, ::System::UInt32 a2, ::Il2CppList<::HIOAMIPNLIN*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, ::System::UInt32, ::Il2CppList<::HIOAMIPNLIN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindModifierInstances_2 = ::System::Int32 (*)(void*, ::System::String*, ::System::UInt32, ::System::Array*, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, const ::MethodInfo*);
    struct Hook_FindModifierInstances_2 { static constexpr ::std::uintptr_t rva = 0xF968DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindModifierInstances"; using Fn = Fn_FindModifierInstances_2; };
    ::System::Int32 FindModifierInstances_2(::System::String* a1, ::System::UInt32 a2, ::System::Array* a3, ::RPG::GameCore::ModifierStateFilter a4, ::RPG::GameCore::ModifierStackingFlag a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::UInt32, ::System::Array*, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDMODIFIERINSTANCES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HasModifier = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasModifier { static constexpr ::std::uintptr_t rva = 0xF969210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModifier"; using Fn = Fn_HasModifier; };
    ::System::Boolean HasModifier(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_HASMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_HASMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveDirtyModifiers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveDirtyModifiers { static constexpr ::std::uintptr_t rva = 0xF969370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDirtyModifiers"; using Fn = Fn_RemoveDirtyModifiers; };
    ::System::Void RemoveDirtyModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_REMOVEDIRTYMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_REMOVEDIRTYMODIFIERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HitTest = ::System::Boolean (*)(void*, ::PKIOGOHJILN, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_HitTest { static constexpr ::std::uintptr_t rva = 0xF9695C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTest"; using Fn = Fn_HitTest; };
    ::System::Boolean HitTest(::PKIOGOHJILN a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_HITTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKIOGOHJILN, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_HITTEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindUsableAbilityInstance = ::MBBEBLGELAP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindUsableAbilityInstance { static constexpr ::std::uintptr_t rva = 0xF969840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindUsableAbilityInstance"; using Fn = Fn_FindUsableAbilityInstance; };
    ::MBBEBLGELAP* FindUsableAbilityInstance(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_FINDUSABLEABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_FINDUSABLEABILITYINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseAbilityByInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::UseAbilityOption, const ::MethodInfo*);
    struct Hook_UseAbilityByInstance { static constexpr ::std::uintptr_t rva = 0xF9699F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseAbilityByInstance"; using Fn = Fn_UseAbilityByInstance; };
    ::System::Void UseAbilityByInstance(::MBBEBLGELAP* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::UseAbilityOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_USEABILITYBYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::UseAbilityOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_USEABILITYBYINSTANCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UseAbility = ::MBBEBLGELAP* (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::UseAbilityOption, const ::MethodInfo*);
    struct Hook_UseAbility { static constexpr ::std::uintptr_t rva = 0xF969BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseAbility"; using Fn = Fn_UseAbility; };
    ::MBBEBLGELAP* UseAbility(::System::String* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::UseAbilityOption a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_USEABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, ::System::String*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::UseAbilityOption, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_USEABILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsModifierMatchSearch = ::System::Boolean (*)(void*, ::HIOAMIPNLIN*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_m_IsModifierMatchSearch { static constexpr ::std::uintptr_t rva = 0xF968760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsModifierMatchSearch"; using Fn = Fn_m_IsModifierMatchSearch; };
    ::System::Boolean m_IsModifierMatchSearch(::HIOAMIPNLIN* a1, ::System::String* a2, ::System::UInt32 a3, ::RPG::GameCore::ModifierStateFilter a4, ::RPG::GameCore::ModifierStackingFlag a5, ::MBBEBLGELAP* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_ISMODIFIERMATCHSEARCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOAMIPNLIN*, ::System::String*, ::System::UInt32, ::RPG::GameCore::ModifierStateFilter, ::RPG::GameCore::ModifierStackingFlag, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_ISMODIFIERMATCHSEARCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CheckToRemoveChildModifierOfAbility = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_CheckToRemoveChildModifierOfAbility { static constexpr ::std::uintptr_t rva = 0xF969CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckToRemoveChildModifierOfAbility"; using Fn = Fn_CheckToRemoveChildModifierOfAbility; };
    ::System::Void CheckToRemoveChildModifierOfAbility(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_CHECKTOREMOVECHILDMODIFIEROFABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_CHECKTOREMOVECHILDMODIFIEROFABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPauseAbility = ::System::Void (*)(void*, ::RPG::GameCore::PauseAbilityReason, const ::MethodInfo*);
    struct Hook_SetPauseAbility { static constexpr ::std::uintptr_t rva = 0xF969F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPauseAbility"; using Fn = Fn_SetPauseAbility; };
    ::System::Void SetPauseAbility(::RPG::GameCore::PauseAbilityReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_SETPAUSEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PauseAbilityReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_SETPAUSEABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResumePauseAbility = ::System::Void (*)(void*, ::RPG::GameCore::PauseAbilityReason, const ::MethodInfo*);
    struct Hook_ResumePauseAbility { static constexpr ::std::uintptr_t rva = 0xF969FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumePauseAbility"; using Fn = Fn_ResumePauseAbility; };
    ::System::Void ResumePauseAbility(::RPG::GameCore::PauseAbilityReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_RESUMEPAUSEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PauseAbilityReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_RESUMEPAUSEABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityCount { static constexpr ::std::uintptr_t rva = 0xF96A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityCount"; using Fn = Fn_get_AbilityCount; };
    ::System::Int32 get_AbilityCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierCount { static constexpr ::std::uintptr_t rva = 0xF96A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierCount"; using Fn = Fn_get_ModifierCount; };
    ::System::Int32 get_ModifierCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierList = ::Il2CppList<::HIOAMIPNLIN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierList { static constexpr ::std::uintptr_t rva = 0xF96A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierList"; using Fn = Fn_get_ModifierList; };
    ::Il2CppList<::HIOAMIPNLIN*>* get_ModifierList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIOAMIPNLIN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_MODIFIERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityList = ::Il2CppList<::MBBEBLGELAP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityList { static constexpr ::std::uintptr_t rva = 0xF96A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityList"; using Fn = Fn_get_AbilityList; };
    ::Il2CppList<::MBBEBLGELAP*>* get_AbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MBBEBLGELAP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_ABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentModifierInstance = ::HIOAMIPNLIN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentModifierInstance { static constexpr ::std::uintptr_t rva = 0xF968980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentModifierInstance"; using Fn = Fn_get_CurrentModifierInstance; };
    ::HIOAMIPNLIN* get_CurrentModifierInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_CURRENTMODIFIERINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOAMIPNLIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_CURRENTMODIFIERINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastFinishProjectilePos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFinishProjectilePos { static constexpr ::std::uintptr_t rva = 0xF96A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFinishProjectilePos"; using Fn = Fn_get_LastFinishProjectilePos; };
    ::UnityEngine::Vector3 get_LastFinishProjectilePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFinishProjectilePos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LastFinishProjectilePos { static constexpr ::std::uintptr_t rva = 0xF96A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFinishProjectilePos"; using Fn = Fn_set_LastFinishProjectilePos; };
    ::System::Void set_LastFinishProjectilePos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastFinishProjectileVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFinishProjectileVelocity { static constexpr ::std::uintptr_t rva = 0xF96A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFinishProjectileVelocity"; using Fn = Fn_get_LastFinishProjectileVelocity; };
    ::UnityEngine::Vector3 get_LastFinishProjectileVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_LASTFINISHPROJECTILEVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFinishProjectileVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LastFinishProjectileVelocity { static constexpr ::std::uintptr_t rva = 0xF96A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFinishProjectileVelocity"; using Fn = Fn_set_LastFinishProjectileVelocity; };
    ::System::Void set_LastFinishProjectileVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_SET_LASTFINISHPROJECTILEVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PauseAbility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseAbility { static constexpr ::std::uintptr_t rva = 0xF96A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PauseAbility"; using Fn = Fn_get_PauseAbility; };
    ::System::Boolean get_PauseAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCOMPONENT_GET_PAUSEABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCOMPONENT_GET_PAUSEABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityComponent) == 0xB0, "AbilityComponent size mismatch");
static_assert(offsetof(AbilityComponent, m_PendingDisposeMdfList) == 0x18, "AbilityComponent.m_PendingDisposeMdfList offset mismatch");
static_assert(offsetof(AbilityComponent, m_AbilityList) == 0x20, "AbilityComponent.m_AbilityList offset mismatch");
static_assert(offsetof(AbilityComponent, CachedTargetList) == 0x28, "AbilityComponent.CachedTargetList offset mismatch");
static_assert(offsetof(AbilityComponent, m_ModifierList) == 0x30, "AbilityComponent.m_ModifierList offset mismatch");
static_assert(offsetof(AbilityComponent, LastFinishProjectile) == 0x38, "AbilityComponent.LastFinishProjectile offset mismatch");
static_assert(offsetof(AbilityComponent, m_PauseAbilityReason) == 0x40, "AbilityComponent.m_PauseAbilityReason offset mismatch");
static_assert(offsetof(AbilityComponent, m_AbilityCanInit) == 0x44, "AbilityComponent.m_AbilityCanInit offset mismatch");
static_assert(offsetof(AbilityComponent, HitBoxCenter) == 0x48, "AbilityComponent.HitBoxCenter offset mismatch");
static_assert(offsetof(AbilityComponent, m_LastFinishProjectilePos) == 0x54, "AbilityComponent.m_LastFinishProjectilePos offset mismatch");
static_assert(offsetof(AbilityComponent, HitBox) == 0x60, "AbilityComponent.HitBox offset mismatch");
static_assert(offsetof(AbilityComponent, m_LastFinishProjectileVelocity) == 0xA0, "AbilityComponent.m_LastFinishProjectileVelocity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
