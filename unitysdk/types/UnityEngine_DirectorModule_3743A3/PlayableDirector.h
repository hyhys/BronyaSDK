#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x215E9590)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0x215E8D80)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_EXTRAPOLATIONMODE_OFFSET UNITYSDK_OFFSET(0x215E8DA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_EXTRAPOLATIONMODE_OFFSET UNITYSDK_OFFSET(0x215E8DC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEASSET_OFFSET UNITYSDK_OFFSET(0x215E8DE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYABLEASSET_OFFSET UNITYSDK_OFFSET(0x215E8E50)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEGRAPH_OFFSET UNITYSDK_OFFSET(0x215E8E70)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x215E8EF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x215E8F10)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_DEFERREDEVALUATE_OFFSET UNITYSDK_OFFSET(0x215E8F30)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET UNITYSDK_OFFSET(0x215E8F50)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_2 UNITYSDK_OFFSET(0x215E9050)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETGENERICBINDING_OFFSET UNITYSDK_OFFSET(0x215E9100)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIMEUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x215E9120)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIMEUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x215E9130)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIME_OFFSET UNITYSDK_OFFSET(0x215E9140)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIME_OFFSET UNITYSDK_OFFSET(0x215E9150)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_INITIALTIME_OFFSET UNITYSDK_OFFSET(0x215E9160)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_INITIALTIME_OFFSET UNITYSDK_OFFSET(0x215E9170)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x215E9180)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATE_OFFSET UNITYSDK_OFFSET(0x215E9190)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_3 UNITYSDK_OFFSET(0x215E90F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_STOP_OFFSET UNITYSDK_OFFSET(0x215E91A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PAUSE_OFFSET UNITYSDK_OFFSET(0x215E91B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESUME_OFFSET UNITYSDK_OFFSET(0x215E91C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBUILDGRAPH_OFFSET UNITYSDK_OFFSET(0x215E91D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_OFFSET UNITYSDK_OFFSET(0x215E91E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_OFFSET UNITYSDK_OFFSET(0x215E9210)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_OFFSET UNITYSDK_OFFSET(0x215E9240)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGENERICBINDING_OFFSET UNITYSDK_OFFSET(0x215E9270)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARGENERICBINDING_OFFSET UNITYSDK_OFFSET(0x215E9280)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARALLGENERICBINDINGSEXCEPT_OFFSET UNITYSDK_OFFSET(0x215E9290)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBINDPLAYABLEGRAPHOUTPUTS_OFFSET UNITYSDK_OFFSET(0x215E92A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PROCESSPENDINGGRAPHCHANGES_OFFSET UNITYSDK_OFFSET(0x215E92B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_HASGENERICBINDING_OFFSET UNITYSDK_OFFSET(0x215E92C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYSTATE_OFFSET UNITYSDK_OFFSET(0x215E8D90)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETWRAPMODE_OFFSET UNITYSDK_OFFSET(0x215E8DB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETWRAPMODE_OFFSET UNITYSDK_OFFSET(0x215E8DD0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATENEXTFRAME_OFFSET UNITYSDK_OFFSET(0x215E8F40)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_OFFSET UNITYSDK_OFFSET(0x215E8EB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x215E8F20)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYONAWAKE_OFFSET UNITYSDK_OFFSET(0x215E8F00)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_SETGENERICBINDING_OFFSET UNITYSDK_OFFSET(0x215E9110)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYABLEASSET_OFFSET UNITYSDK_OFFSET(0x215E8E60)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_GETPLAYABLEASSET_OFFSET UNITYSDK_OFFSET(0x215E8E40)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PLAYED_OFFSET UNITYSDK_OFFSET(0x215E92E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PLAYED_OFFSET UNITYSDK_OFFSET(0x215E9340)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PAUSED_OFFSET UNITYSDK_OFFSET(0x215E93A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PAUSED_OFFSET UNITYSDK_OFFSET(0x215E9400)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_STOPPED_OFFSET UNITYSDK_OFFSET(0x215E9460)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_STOPPED_OFFSET UNITYSDK_OFFSET(0x215E94C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESETFRAMETIMING_OFFSET UNITYSDK_OFFSET(0x215E9520)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPLAY_OFFSET UNITYSDK_OFFSET(0x215E9530)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPAUSE_OFFSET UNITYSDK_OFFSET(0x215E9550)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORSTOP_OFFSET UNITYSDK_OFFSET(0x215E9570)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E9200)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E9230)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E9260)
#define UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E92D0)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableDirector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5795u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_played = 0x18u;
    static constexpr ::std::size_t kField_paused = 0x20u;
    static constexpr ::std::size_t kField_stopped = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E9590u;
    static constexpr ::std::uintptr_t kRva_get_state = 0x215E8D80u;
    static constexpr ::std::uintptr_t kRva_set_extrapolationMode = 0x215E8DA0u;
    static constexpr ::std::uintptr_t kRva_get_extrapolationMode = 0x215E8DC0u;
    static constexpr ::std::uintptr_t kRva_get_playableAsset = 0x215E8DE0u;
    static constexpr ::std::uintptr_t kRva_set_playableAsset = 0x215E8E50u;
    static constexpr ::std::uintptr_t kRva_get_playableGraph = 0x215E8E70u;
    static constexpr ::std::uintptr_t kRva_get_playOnAwake = 0x215E8EF0u;
    static constexpr ::std::uintptr_t kRva_set_playOnAwake = 0x215E8F10u;
    static constexpr ::std::uintptr_t kRva_DeferredEvaluate = 0x215E8F30u;
    static constexpr ::std::uintptr_t kRva_Play = 0x215E8F50u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0x215E9050u;
    static constexpr ::std::uintptr_t kRva_SetGenericBinding = 0x215E9100u;
    static constexpr ::std::uintptr_t kRva_set_timeUpdateMode = 0x215E9120u;
    static constexpr ::std::uintptr_t kRva_get_timeUpdateMode = 0x215E9130u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x215E9140u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x215E9150u;
    static constexpr ::std::uintptr_t kRva_set_initialTime = 0x215E9160u;
    static constexpr ::std::uintptr_t kRva_get_initialTime = 0x215E9170u;
    static constexpr ::std::uintptr_t kRva_get_duration = 0x215E9180u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x215E9190u;
    static constexpr ::std::uintptr_t kRva_Play_3 = 0x215E90F0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x215E91A0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x215E91B0u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x215E91C0u;
    static constexpr ::std::uintptr_t kRva_RebuildGraph = 0x215E91D0u;
    static constexpr ::std::uintptr_t kRva_ClearReferenceValue = 0x215E91E0u;
    static constexpr int kSlot_ClearReferenceValue = 5;
    static constexpr ::std::uintptr_t kRva_SetReferenceValue = 0x215E9210u;
    static constexpr int kSlot_SetReferenceValue = 6;
    static constexpr ::std::uintptr_t kRva_GetReferenceValue = 0x215E9240u;
    static constexpr int kSlot_GetReferenceValue = 4;
    static constexpr ::std::uintptr_t kRva_GetGenericBinding = 0x215E9270u;
    static constexpr ::std::uintptr_t kRva_ClearGenericBinding = 0x215E9280u;
    static constexpr ::std::uintptr_t kRva_ClearAllGenericBindingsExcept = 0x215E9290u;
    static constexpr ::std::uintptr_t kRva_RebindPlayableGraphOutputs = 0x215E92A0u;
    static constexpr ::std::uintptr_t kRva_ProcessPendingGraphChanges = 0x215E92B0u;
    static constexpr ::std::uintptr_t kRva_HasGenericBinding = 0x215E92C0u;
    static constexpr ::std::uintptr_t kRva_GetPlayState = 0x215E8D90u;
    static constexpr ::std::uintptr_t kRva_SetWrapMode = 0x215E8DB0u;
    static constexpr ::std::uintptr_t kRva_GetWrapMode = 0x215E8DD0u;
    static constexpr ::std::uintptr_t kRva_EvaluateNextFrame = 0x215E8F40u;
    static constexpr ::std::uintptr_t kRva_GetGraphHandle = 0x215E8EB0u;
    static constexpr ::std::uintptr_t kRva_SetPlayOnAwake = 0x215E8F20u;
    static constexpr ::std::uintptr_t kRva_GetPlayOnAwake = 0x215E8F00u;
    static constexpr ::std::uintptr_t kRva_Internal_SetGenericBinding = 0x215E9110u;
    static constexpr ::std::uintptr_t kRva_SetPlayableAsset = 0x215E8E60u;
    static constexpr ::std::uintptr_t kRva_Internal_GetPlayableAsset = 0x215E8E40u;
    static constexpr ::std::uintptr_t kRva_add_played = 0x215E92E0u;
    static constexpr ::std::uintptr_t kRva_remove_played = 0x215E9340u;
    static constexpr ::std::uintptr_t kRva_add_paused = 0x215E93A0u;
    static constexpr ::std::uintptr_t kRva_remove_paused = 0x215E9400u;
    static constexpr ::std::uintptr_t kRva_add_stopped = 0x215E9460u;
    static constexpr ::std::uintptr_t kRva_remove_stopped = 0x215E94C0u;
    static constexpr ::std::uintptr_t kRva_ResetFrameTiming = 0x215E9520u;
    static constexpr ::std::uintptr_t kRva_SendOnPlayableDirectorPlay = 0x215E9530u;
    static constexpr ::std::uintptr_t kRva_SendOnPlayableDirectorPause = 0x215E9550u;
    static constexpr ::std::uintptr_t kRva_SendOnPlayableDirectorStop = 0x215E9570u;
    static constexpr ::std::uintptr_t kRva_ClearReferenceValue_Injected = 0x215E9200u;
    static constexpr int kSlot_ClearReferenceValue_Injected = 7;
    static constexpr ::std::uintptr_t kRva_SetReferenceValue_Injected = 0x215E9230u;
    static constexpr int kSlot_SetReferenceValue_Injected = 8;
    static constexpr ::std::uintptr_t kRva_GetReferenceValue_Injected = 0x215E9260u;
    static constexpr int kSlot_GetReferenceValue_Injected = 9;
    static constexpr ::std::uintptr_t kRva_GetGraphHandle_Injected = 0x215E92D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableDirector_TypeDefinitionIndex = 5795u;
#pragma pack(push, 1)
class PlayableDirector : public ::UnityEngine::Behaviour {
public:
    ::Il2CppObject* played; // 0x18
    ::Il2CppObject* paused; // 0x20
    ::Il2CppObject* stopped; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_state = ::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*);
    struct Hook_get_state { static constexpr ::std::uintptr_t rva = 0x215E8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_state"; using Fn = Fn_get_state; };
    ::UnityEngine::Playables::PlayState get_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_extrapolationMode = ::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_set_extrapolationMode { static constexpr ::std::uintptr_t rva = 0x215E8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_extrapolationMode"; using Fn = Fn_set_extrapolationMode; };
    ::System::Void set_extrapolationMode(::UnityEngine::Playables::DirectorWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_EXTRAPOLATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_EXTRAPOLATIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extrapolationMode = ::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_extrapolationMode { static constexpr ::std::uintptr_t rva = 0x215E8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extrapolationMode"; using Fn = Fn_get_extrapolationMode; };
    ::UnityEngine::Playables::DirectorWrapMode get_extrapolationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_EXTRAPOLATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_EXTRAPOLATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playableAsset = ::UnityEngine::Playables::PlayableAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_playableAsset { static constexpr ::std::uintptr_t rva = 0x215E8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playableAsset"; using Fn = Fn_get_playableAsset; };
    ::UnityEngine::Playables::PlayableAsset* get_playableAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playableAsset = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_set_playableAsset { static constexpr ::std::uintptr_t rva = 0x215E8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playableAsset"; using Fn = Fn_set_playableAsset; };
    ::System::Void set_playableAsset(::UnityEngine::Playables::PlayableAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYABLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYABLEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_playableGraph = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_get_playableGraph { static constexpr ::std::uintptr_t rva = 0x215E8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playableGraph"; using Fn = Fn_get_playableGraph; };
    ::UnityEngine::Playables::PlayableGraph get_playableGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYABLEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_playOnAwake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_playOnAwake { static constexpr ::std::uintptr_t rva = 0x215E8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playOnAwake"; using Fn = Fn_get_playOnAwake; };
    ::System::Boolean get_playOnAwake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYONAWAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_PLAYONAWAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_playOnAwake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_playOnAwake { static constexpr ::std::uintptr_t rva = 0x215E8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_playOnAwake"; using Fn = Fn_set_playOnAwake; };
    ::System::Void set_playOnAwake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYONAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_PLAYONAWAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeferredEvaluate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeferredEvaluate { static constexpr ::std::uintptr_t rva = 0x215E8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeferredEvaluate"; using Fn = Fn_DeferredEvaluate; };
    ::System::Void DeferredEvaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_DEFERREDEVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_DEFERREDEVALUATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x215E8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Playables::PlayableAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0x215E9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::UnityEngine::Playables::PlayableAsset* a1, ::UnityEngine::Playables::DirectorWrapMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableAsset*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGenericBinding = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetGenericBinding { static constexpr ::std::uintptr_t rva = 0x215E9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGenericBinding"; using Fn = Fn_SetGenericBinding; };
    ::System::Void SetGenericBinding(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETGENERICBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETGENERICBINDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_timeUpdateMode = ::System::Void (*)(void*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*);
    struct Hook_set_timeUpdateMode { static constexpr ::std::uintptr_t rva = 0x215E9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeUpdateMode"; using Fn = Fn_set_timeUpdateMode; };
    ::System::Void set_timeUpdateMode(::UnityEngine::Playables::DirectorUpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIMEUPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIMEUPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_timeUpdateMode = ::UnityEngine::Playables::DirectorUpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeUpdateMode { static constexpr ::std::uintptr_t rva = 0x215E9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeUpdateMode"; using Fn = Fn_get_timeUpdateMode; };
    ::UnityEngine::Playables::DirectorUpdateMode get_timeUpdateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIMEUPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::DirectorUpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIMEUPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x215E9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_time = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x215E9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Double get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initialTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_initialTime { static constexpr ::std::uintptr_t rva = 0x215E9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initialTime"; using Fn = Fn_set_initialTime; };
    ::System::Void set_initialTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_INITIALTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SET_INITIALTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_initialTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_initialTime { static constexpr ::std::uintptr_t rva = 0x215E9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initialTime"; using Fn = Fn_get_initialTime; };
    ::System::Double get_initialTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_INITIALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_INITIALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0x215E9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x215E9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play_3 { static constexpr ::std::uintptr_t rva = 0x215E90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_3; };
    ::System::Void Play_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PLAY_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x215E91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x215E91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x215E91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildGraph = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebuildGraph { static constexpr ::std::uintptr_t rva = 0x215E91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildGraph"; using Fn = Fn_RebuildGraph; };
    ::System::Void RebuildGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBUILDGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBUILDGRAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearReferenceValue = ::System::Void (*)(void*, ::UnityEngine::PropertyName, const ::MethodInfo*);
    struct Hook_ClearReferenceValue { static constexpr ::std::uintptr_t rva = 0x215E91E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ClearReferenceValue"; using Fn = Fn_ClearReferenceValue; };
    ::System::Void ClearReferenceValue(::UnityEngine::PropertyName a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PropertyName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearReferenceValue(::UnityEngine::PropertyName a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetReferenceValue = ::System::Void (*)(void*, ::UnityEngine::PropertyName, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetReferenceValue { static constexpr ::std::uintptr_t rva = 0x215E9210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetReferenceValue"; using Fn = Fn_SetReferenceValue; };
    ::System::Void SetReferenceValue(::UnityEngine::PropertyName a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PropertyName, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReferenceValue(::UnityEngine::PropertyName a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetReferenceValue = ::UnityEngine::Object* (*)(void*, ::UnityEngine::PropertyName, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetReferenceValue { static constexpr ::std::uintptr_t rva = 0x215E9240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetReferenceValue"; using Fn = Fn_GetReferenceValue; };
    ::UnityEngine::Object* GetReferenceValue(::UnityEngine::PropertyName a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::PropertyName, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_GetReferenceValue(::UnityEngine::PropertyName a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetGenericBinding = ::UnityEngine::Object* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetGenericBinding { static constexpr ::std::uintptr_t rva = 0x215E9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericBinding"; using Fn = Fn_GetGenericBinding; };
    ::UnityEngine::Object* GetGenericBinding(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGENERICBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGENERICBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearGenericBinding = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ClearGenericBinding { static constexpr ::std::uintptr_t rva = 0x215E9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGenericBinding"; using Fn = Fn_ClearGenericBinding; };
    ::System::Void ClearGenericBinding(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARGENERICBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARGENERICBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllGenericBindingsExcept = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_ClearAllGenericBindingsExcept { static constexpr ::std::uintptr_t rva = 0x215E9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllGenericBindingsExcept"; using Fn = Fn_ClearAllGenericBindingsExcept; };
    ::System::Void ClearAllGenericBindingsExcept(::Il2CppArray<::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARALLGENERICBINDINGSEXCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARALLGENERICBINDINGSEXCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RebindPlayableGraphOutputs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebindPlayableGraphOutputs { static constexpr ::std::uintptr_t rva = 0x215E92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindPlayableGraphOutputs"; using Fn = Fn_RebindPlayableGraphOutputs; };
    ::System::Void RebindPlayableGraphOutputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBINDPLAYABLEGRAPHOUTPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REBINDPLAYABLEGRAPHOUTPUTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessPendingGraphChanges = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessPendingGraphChanges { static constexpr ::std::uintptr_t rva = 0x215E92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessPendingGraphChanges"; using Fn = Fn_ProcessPendingGraphChanges; };
    ::System::Void ProcessPendingGraphChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PROCESSPENDINGGRAPHCHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_PROCESSPENDINGGRAPHCHANGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGenericBinding = ::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_HasGenericBinding { static constexpr ::std::uintptr_t rva = 0x215E92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGenericBinding"; using Fn = Fn_HasGenericBinding; };
    ::System::Boolean HasGenericBinding(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_HASGENERICBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_HASGENERICBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayState = ::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayState { static constexpr ::std::uintptr_t rva = 0x215E8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayState"; using Fn = Fn_GetPlayState; };
    ::UnityEngine::Playables::PlayState GetPlayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWrapMode = ::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_SetWrapMode { static constexpr ::std::uintptr_t rva = 0x215E8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWrapMode"; using Fn = Fn_SetWrapMode; };
    ::System::Void SetWrapMode(::UnityEngine::Playables::DirectorWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETWRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETWRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWrapMode = ::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetWrapMode { static constexpr ::std::uintptr_t rva = 0x215E8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrapMode"; using Fn = Fn_GetWrapMode; };
    ::UnityEngine::Playables::DirectorWrapMode GetWrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETWRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETWRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateNextFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateNextFrame { static constexpr ::std::uintptr_t rva = 0x215E8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateNextFrame"; using Fn = Fn_EvaluateNextFrame; };
    ::System::Void EvaluateNextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATENEXTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_EVALUATENEXTFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGraphHandle = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_GetGraphHandle { static constexpr ::std::uintptr_t rva = 0x215E8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphHandle"; using Fn = Fn_GetGraphHandle; };
    ::UnityEngine::Playables::PlayableGraph GetGraphHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlayOnAwake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPlayOnAwake { static constexpr ::std::uintptr_t rva = 0x215E8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayOnAwake"; using Fn = Fn_SetPlayOnAwake; };
    ::System::Void SetPlayOnAwake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYONAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYONAWAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayOnAwake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayOnAwake { static constexpr ::std::uintptr_t rva = 0x215E8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayOnAwake"; using Fn = Fn_GetPlayOnAwake; };
    ::System::Boolean GetPlayOnAwake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYONAWAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETPLAYONAWAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_SetGenericBinding = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Internal_SetGenericBinding { static constexpr ::std::uintptr_t rva = 0x215E9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetGenericBinding"; using Fn = Fn_Internal_SetGenericBinding; };
    ::System::Void Internal_SetGenericBinding(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_SETGENERICBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_SETGENERICBINDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayableAsset = ::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_SetPlayableAsset { static constexpr ::std::uintptr_t rva = 0x215E8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayableAsset"; using Fn = Fn_SetPlayableAsset; };
    ::System::Void SetPlayableAsset(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYABLEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETPLAYABLEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_GetPlayableAsset = ::UnityEngine::ScriptableObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Internal_GetPlayableAsset { static constexpr ::std::uintptr_t rva = 0x215E8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetPlayableAsset"; using Fn = Fn_Internal_GetPlayableAsset; };
    ::UnityEngine::ScriptableObject* Internal_GetPlayableAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_GETPLAYABLEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_INTERNAL_GETPLAYABLEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_played = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_played { static constexpr ::std::uintptr_t rva = 0x215E92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_played"; using Fn = Fn_add_played; };
    ::System::Void add_played(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_played = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_played { static constexpr ::std::uintptr_t rva = 0x215E9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_played"; using Fn = Fn_remove_played; };
    ::System::Void remove_played(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_paused = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_paused { static constexpr ::std::uintptr_t rva = 0x215E93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_paused"; using Fn = Fn_add_paused; };
    ::System::Void add_paused(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_PAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_paused = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_paused { static constexpr ::std::uintptr_t rva = 0x215E9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_paused"; using Fn = Fn_remove_paused; };
    ::System::Void remove_paused(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_PAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_stopped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_stopped { static constexpr ::std::uintptr_t rva = 0x215E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_stopped"; using Fn = Fn_add_stopped; };
    ::System::Void add_stopped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_STOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_ADD_STOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_stopped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_stopped { static constexpr ::std::uintptr_t rva = 0x215E94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_stopped"; using Fn = Fn_remove_stopped; };
    ::System::Void remove_stopped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_STOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_REMOVE_STOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFrameTiming = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetFrameTiming { static constexpr ::std::uintptr_t rva = 0x215E9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFrameTiming"; using Fn = Fn_ResetFrameTiming; };
    static ::System::Void ResetFrameTiming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESETFRAMETIMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_RESETFRAMETIMING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SendOnPlayableDirectorPlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnPlayableDirectorPlay { static constexpr ::std::uintptr_t rva = 0x215E9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnPlayableDirectorPlay"; using Fn = Fn_SendOnPlayableDirectorPlay; };
    ::System::Void SendOnPlayableDirectorPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnPlayableDirectorPause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnPlayableDirectorPause { static constexpr ::std::uintptr_t rva = 0x215E9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnPlayableDirectorPause"; using Fn = Fn_SendOnPlayableDirectorPause; };
    ::System::Void SendOnPlayableDirectorPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORPAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendOnPlayableDirectorStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendOnPlayableDirectorStop { static constexpr ::std::uintptr_t rva = 0x215E9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOnPlayableDirectorStop"; using Fn = Fn_SendOnPlayableDirectorStop; };
    ::System::Void SendOnPlayableDirectorStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SENDONPLAYABLEDIRECTORSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearReferenceValue_Injected = ::System::Void (*)(void*, ::UnityEngine::PropertyName*, const ::MethodInfo*);
    struct Hook_ClearReferenceValue_Injected { static constexpr ::std::uintptr_t rva = 0x215E9200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ClearReferenceValue_Injected"; using Fn = Fn_ClearReferenceValue_Injected; };
    ::System::Void ClearReferenceValue_Injected(::UnityEngine::PropertyName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PropertyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_CLEARREFERENCEVALUE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearReferenceValue_Injected(::UnityEngine::PropertyName* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetReferenceValue_Injected = ::System::Void (*)(void*, ::UnityEngine::PropertyName*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SetReferenceValue_Injected { static constexpr ::std::uintptr_t rva = 0x215E9230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetReferenceValue_Injected"; using Fn = Fn_SetReferenceValue_Injected; };
    ::System::Void SetReferenceValue_Injected(::UnityEngine::PropertyName* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PropertyName*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_SETREFERENCEVALUE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReferenceValue_Injected(::UnityEngine::PropertyName* a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetReferenceValue_Injected = ::UnityEngine::Object* (*)(void*, ::UnityEngine::PropertyName*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetReferenceValue_Injected { static constexpr ::std::uintptr_t rva = 0x215E9260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetReferenceValue_Injected"; using Fn = Fn_GetReferenceValue_Injected; };
    ::UnityEngine::Object* GetReferenceValue_Injected(::UnityEngine::PropertyName* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::UnityEngine::PropertyName*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETREFERENCEVALUE_INJECTED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_GetReferenceValue_Injected(::UnityEngine::PropertyName* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetGraphHandle_Injected = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetGraphHandle_Injected { static constexpr ::std::uintptr_t rva = 0x215E92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphHandle_Injected"; using Fn = Fn_GetGraphHandle_Injected; };
    ::System::Void GetGraphHandle_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEDIRECTOR_GETGRAPHHANDLE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableDirector) == 0x30, "PlayableDirector size mismatch");
static_assert(offsetof(PlayableDirector, played) == 0x18, "PlayableDirector.played offset mismatch");
static_assert(offsetof(PlayableDirector, paused) == 0x20, "PlayableDirector.paused offset mismatch");
static_assert(offsetof(PlayableDirector, stopped) == 0x28, "PlayableDirector.stopped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
