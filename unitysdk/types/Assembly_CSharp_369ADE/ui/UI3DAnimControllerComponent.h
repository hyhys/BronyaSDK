#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF2F50)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFCF24B0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFCF24F0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFCF25A0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFCF25F0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETBOOL_OFFSET UNITYSDK_OFFSET(0xFCF2640)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETLAYERWEIGHTWITHDURATION_OFFSET UNITYSDK_OFFSET(0xFCF26B0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RESETANIMSTATETOIDLE_OFFSET UNITYSDK_OFFSET(0xFCF2D10)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICKLAYERTRANSITION_OFFSET UNITYSDK_OFFSET(0xFCF2AE0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_GETUNEVALUATEDNEXTSTATE_OFFSET UNITYSDK_OFFSET(0xFCF2E40)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_QUERYSTATENORAMLIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0xFCF2E80)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GETUNITYANIMATOR_OFFSET UNITYSDK_OFFSET(0xFCF2AA0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFCF2ED0)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFCF2F30)
#define RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SET_ANIMATORREF_OFFSET UNITYSDK_OFFSET(0xFCF2F40)

namespace RPG::GameCore {
namespace offsets {
struct UI3DAnimControllerComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimatorRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__animLayerTransDict = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF2F50u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFCF24B0u;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFCF24F0u;
    static constexpr int kSlot_OnModelArtLoaded = 13;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFCF25A0u;
    static constexpr int kSlot_OnModelArtUnloaded = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFCF25F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetBool = 0xFCF2640u;
    static constexpr ::std::uintptr_t kRva_SetLayerWeightWithDuration = 0xFCF26B0u;
    static constexpr ::std::uintptr_t kRva_ResetAnimStateToIdle = 0xFCF2D10u;
    static constexpr ::std::uintptr_t kRva_TickLayerTransition = 0xFCF2AE0u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState = 0xFCF2E40u;
    static constexpr int kSlot_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime = 0xFCF2E80u;
    static constexpr int kSlot_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime = 11;
    static constexpr ::std::uintptr_t kRva_GetUnityAnimator = 0xFCF2AA0u;
    static constexpr int kSlot_GetUnityAnimator = 12;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFCF2ED0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_get_AnimatorRef = 0xFCF2F30u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorRef = 0xFCF2F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DAnimControllerComponent_TypeDefinitionIndex = 59894u;
#pragma pack(push, 1)
class UI3DAnimControllerComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::UnityEngine::Animator* m_AnimatorRef_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::Int32, ::NEOCEOCDEAF*>* _animLayerTransDict; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFCF24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFCF24F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFCF25A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFCF25F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0xFCF2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLayerWeightWithDuration = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLayerWeightWithDuration { static constexpr ::std::uintptr_t rva = 0xFCF26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerWeightWithDuration"; using Fn = Fn_SetLayerWeightWithDuration; };
    ::System::Void SetLayerWeightWithDuration(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETLAYERWEIGHTWITHDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SETLAYERWEIGHTWITHDURATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetAnimStateToIdle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetAnimStateToIdle { static constexpr ::std::uintptr_t rva = 0xFCF2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAnimStateToIdle"; using Fn = Fn_ResetAnimStateToIdle; };
    ::System::Void ResetAnimStateToIdle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RESETANIMSTATETOIDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RESETANIMSTATETOIDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TickLayerTransition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickLayerTransition { static constexpr ::std::uintptr_t rva = 0xFCF2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickLayerTransition"; using Fn = Fn_TickLayerTransition; };
    ::System::Void TickLayerTransition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICKLAYERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICKLAYERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState { static constexpr ::std::uintptr_t rva = 0xFCF2E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.GameCore.IGameAnimControllerComponent.GetUnevaluatedNextState"; using Fn = Fn_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState; };
    ::System::Int32 RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_GETUNEVALUATEDNEXTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_GETUNEVALUATEDNEXTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_RPG_GameCore_IGameAnimControllerComponent_GetUnevaluatedNextState() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime { static constexpr ::std::uintptr_t rva = 0xFCF2E80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IGameAnimControllerComponent.QueryStateNoramlizedStartTime"; using Fn = Fn_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime; };
    ::System::Single RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_QUERYSTATENORAMLIZEDSTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_RPG_GAMECORE_IGAMEANIMCONTROLLERCOMPONENT_QUERYSTATENORAMLIZEDSTARTTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IGameAnimControllerComponent_QueryStateNoramlizedStartTime(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetUnityAnimator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnityAnimator { static constexpr ::std::uintptr_t rva = 0xFCF2AA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetUnityAnimator"; using Fn = Fn_GetUnityAnimator; };
    ::UnityEngine::Animator* GetUnityAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GETUNITYANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GETUNITYANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Animator* CallVirtual_GetUnityAnimator() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Animator*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFCF2ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_AnimatorRef = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFCF2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorRef"; using Fn = Fn_get_AnimatorRef; };
    ::UnityEngine::Animator* get_AnimatorRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GET_ANIMATORREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_GET_ANIMATORREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorRef = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_set_AnimatorRef { static constexpr ::std::uintptr_t rva = 0xFCF2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorRef"; using Fn = Fn_set_AnimatorRef; };
    ::System::Void set_AnimatorRef(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SET_ANIMATORREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DANIMCONTROLLERCOMPONENT_SET_ANIMATORREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DAnimControllerComponent) == 0x28, "UI3DAnimControllerComponent size mismatch");
static_assert(offsetof(UI3DAnimControllerComponent, m_AnimatorRef_k_u_BackingField) == 0x18, "UI3DAnimControllerComponent.m_AnimatorRef_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DAnimControllerComponent, _animLayerTransDict) == 0x20, "UI3DAnimControllerComponent._animLayerTransDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
