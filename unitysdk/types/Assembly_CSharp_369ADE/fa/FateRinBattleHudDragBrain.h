#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudDragBrain__DragIntent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudInputBrainBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE2261D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2273F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTDISTANCETHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE225FD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTANGLE_OFFSET UNITYSDK_OFFSET(0xE226050)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETUSEINTENTVERTICALDISTANCE_OFFSET UNITYSDK_OFFSET(0xE226130)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_SUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE2262D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UNSUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE2264F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xE226710)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERDRAG_OFFSET UNITYSDK_OFFSET(0xE226920)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONSELECTING_OFFSET UNITYSDK_OFFSET(0xE226A00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONFINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xE226CC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERRELEASE_OFFSET UNITYSDK_OFFSET(0xE2271F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_ONINPUTINTERRUPTED_OFFSET UNITYSDK_OFFSET(0xE227360)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_RESETDRAGINTENT_OFFSET UNITYSDK_OFFSET(0xE2268D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UPDATEDRAGINTENT_OFFSET UNITYSDK_OFFSET(0xE226DE0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudDragBrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85606u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastPointerPos = 0x40u;
    static constexpr ::std::size_t kField_m_DragOrigin = 0x48u;
    static constexpr ::std::size_t kField_m_DragIntent = 0x50u;
    static constexpr ::std::size_t kField_m_DecidedDragAngle = 0x54u;
    static constexpr ::std::uint32_t kStatic_UseIntentMinUpDistance = 0x13BF0u;
    static constexpr ::std::uint32_t kStatic_UseIntentAllowDownward = 0x13BF4u;
    static constexpr ::std::uint32_t kStatic_IntentReEvaluateAngleThreshold = 0x13BF8u;
    static constexpr ::std::uint32_t kStatic_UseIntentAngleThreshold = 0x13BFCu;
    static constexpr ::std::uint32_t kStatic_DragIntentDistance = 0x13C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2261D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2273F0u;
    static constexpr ::std::uintptr_t kRva_m_GetDragIntentDistanceThreshold = 0xE225FD0u;
    static constexpr ::std::uintptr_t kRva_m_GetDragIntentAngle = 0xE226050u;
    static constexpr ::std::uintptr_t kRva_m_GetUseIntentVerticalDistance = 0xE226130u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeEvents = 0xE2262D0u;
    static constexpr int kSlot_m_SubscribeEvents = 6;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeEvents = 0xE2264F0u;
    static constexpr int kSlot_m_UnsubscribeEvents = 7;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerPress = 0xE226710u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerDrag = 0xE226920u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDragOnSelecting = 0xE226A00u;
    static constexpr ::std::uintptr_t kRva_m_ProcessDragOnFindingTarget = 0xE226CC0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerRelease = 0xE2271F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputInterrupted = 0xE227360u;
    static constexpr int kSlot_m_OnInputInterrupted = 9;
    static constexpr ::std::uintptr_t kRva_m_ResetDragIntent = 0xE2268D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDragIntent = 0xE226DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudDragBrain_TypeDefinitionIndex = 85606u;
#pragma pack(push, 1)
class FateRinBattleHudDragBrain : public ::RPG::Client::FateRin::Battle::FateRinBattleHudInputBrainBase {
public:
    using DragIntent = ::RPG::Client::FateRin::Battle::FateRinBattleHudDragBrain__DragIntent;
    ::UnityEngine::Vector2 m_LastPointerPos; // 0x40
    ::UnityEngine::Vector2 m_DragOrigin; // 0x48
    ::RPG::Client::FateRin::Battle::FateRinBattleHudDragBrain__DragIntent m_DragIntent; // 0x50
    ::std::uint8_t m_DecidedDragAngle[0x8]; // 0x54 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_UseIntentMinUpDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudDragBrain_TypeDefinitionIndex, 0x13BF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_UseIntentAllowDownward() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudDragBrain_TypeDefinitionIndex, 0x13BF4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_IntentReEvaluateAngleThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudDragBrain_TypeDefinitionIndex, 0x13BF8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_UseIntentAngleThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudDragBrain_TypeDefinitionIndex, 0x13BFCu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_DragIntentDistance() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleHudDragBrain_TypeDefinitionIndex, 0x13C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2261D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetDragIntentDistanceThreshold = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_m_GetDragIntentDistanceThreshold { static constexpr ::std::uintptr_t rva = 0xE225FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDragIntentDistanceThreshold"; using Fn = Fn_m_GetDragIntentDistanceThreshold; };
    static ::System::Single m_GetDragIntentDistanceThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTDISTANCETHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTDISTANCETHRESHOLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetDragIntentAngle = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_GetDragIntentAngle { static constexpr ::std::uintptr_t rva = 0xE226050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDragIntentAngle"; using Fn = Fn_m_GetDragIntentAngle; };
    static ::System::Single m_GetDragIntentAngle(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETDRAGINTENTANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetUseIntentVerticalDistance = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_m_GetUseIntentVerticalDistance { static constexpr ::std::uintptr_t rva = 0xE226130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUseIntentVerticalDistance"; using Fn = Fn_m_GetUseIntentVerticalDistance; };
    static ::System::Single m_GetUseIntentVerticalDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETUSEINTENTVERTICALDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_GETUSEINTENTVERTICALDISTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_SubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE2262D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_SubscribeEvents"; using Fn = Fn_m_SubscribeEvents; };
    ::System::Void m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_SUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_SUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_UnsubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE2264F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_UnsubscribeEvents"; using Fn = Fn_m_UnsubscribeEvents; };
    ::System::Void m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UNSUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UNSUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_HandlePointerPress = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerPress { static constexpr ::std::uintptr_t rva = 0xE226710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerPress"; using Fn = Fn_m_HandlePointerPress; };
    ::System::Void m_HandlePointerPress(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePointerDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerDrag { static constexpr ::std::uintptr_t rva = 0xE226920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerDrag"; using Fn = Fn_m_HandlePointerDrag; };
    ::System::Void m_HandlePointerDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessDragOnSelecting = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ProcessDragOnSelecting { static constexpr ::std::uintptr_t rva = 0xE226A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDragOnSelecting"; using Fn = Fn_m_ProcessDragOnSelecting; };
    ::System::Void m_ProcessDragOnSelecting(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONSELECTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONSELECTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessDragOnFindingTarget = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ProcessDragOnFindingTarget { static constexpr ::std::uintptr_t rva = 0xE226CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessDragOnFindingTarget"; using Fn = Fn_m_ProcessDragOnFindingTarget; };
    ::System::Void m_ProcessDragOnFindingTarget(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONFINDINGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_PROCESSDRAGONFINDINGTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandlePointerRelease = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerRelease { static constexpr ::std::uintptr_t rva = 0xE2271F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerRelease"; using Fn = Fn_m_HandlePointerRelease; };
    ::System::Void m_HandlePointerRelease(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_HANDLEPOINTERRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputInterrupted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputInterrupted { static constexpr ::std::uintptr_t rva = 0xE227360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInputInterrupted"; using Fn = Fn_m_OnInputInterrupted; };
    ::System::Void m_OnInputInterrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_ONINPUTINTERRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_ONINPUTINTERRUPTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputInterrupted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_ResetDragIntent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetDragIntent { static constexpr ::std::uintptr_t rva = 0xE2268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetDragIntent"; using Fn = Fn_m_ResetDragIntent; };
    ::System::Void m_ResetDragIntent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_RESETDRAGINTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_RESETDRAGINTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDragIntent = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateDragIntent { static constexpr ::std::uintptr_t rva = 0xE226DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDragIntent"; using Fn = Fn_m_UpdateDragIntent; };
    ::System::Void m_UpdateDragIntent(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UPDATEDRAGINTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDDRAGBRAIN_UPDATEDRAGINTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudDragBrain) == 0x60, "FateRinBattleHudDragBrain size mismatch");
static_assert(offsetof(FateRinBattleHudDragBrain, m_LastPointerPos) == 0x40, "FateRinBattleHudDragBrain.m_LastPointerPos offset mismatch");
static_assert(offsetof(FateRinBattleHudDragBrain, m_DragOrigin) == 0x48, "FateRinBattleHudDragBrain.m_DragOrigin offset mismatch");
static_assert(offsetof(FateRinBattleHudDragBrain, m_DragIntent) == 0x50, "FateRinBattleHudDragBrain.m_DragIntent offset mismatch");
static_assert(offsetof(FateRinBattleHudDragBrain, m_DecidedDragAngle) == 0x54, "FateRinBattleHudDragBrain.m_DecidedDragAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
