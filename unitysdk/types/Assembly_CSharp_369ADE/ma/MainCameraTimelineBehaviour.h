#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBED80)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xFDBE1E0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_FORWARD_OFFSET UNITYSDK_OFFSET(0xFDBE200)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ROLL_OFFSET UNITYSDK_OFFSET(0xFDBE220)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ROLL_OFFSET UNITYSDK_OFFSET(0xFDBE230)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xFDBE240)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xFDBE250)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET UNITYSDK_OFFSET(0xFDBE260)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET UNITYSDK_OFFSET(0xFDBE280)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xFDBE2A0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xFDBE2B0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDBE2C0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDBE5F0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDBE6C0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFDBEBC0)
#define RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_BPILFJFIBAI_OFFSET UNITYSDK_OFFSET(0xFDBED40)

namespace RPGTools::Timeline {
namespace offsets {
struct MainCameraTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50350u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_LookAt = 0x1Cu;
    static constexpr ::std::size_t kField_Fov = 0x28u;
    static constexpr ::std::size_t kField_LookAtOffset = 0x2Cu;
    static constexpr ::std::size_t kField_Rotation = 0x38u;
    static constexpr ::std::size_t kField_MainCameraClip = 0x48u;
    static constexpr ::std::size_t kField_ClipRef = 0x50u;
    static constexpr ::std::size_t kField_LookAtMode = 0x58u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x60u;
    static constexpr ::std::size_t kField_IgnoreTimeScale = 0x68u;
    static constexpr ::std::size_t kField_EnterLerp = 0x69u;
    static constexpr ::std::size_t kField_EnterLerpDuration = 0x6Cu;
    static constexpr ::std::size_t kField_ExitLerp = 0x70u;
    static constexpr ::std::size_t kField_ExitLerpDuration = 0x74u;
    static constexpr ::std::size_t kField_PauseLevel = 0x78u;
    static constexpr ::std::size_t kField_HideUIInstant = 0x79u;
    static constexpr ::std::size_t kField_NearClip = 0x7Cu;
    static constexpr ::std::size_t kField_CameraData = 0x80u;
    static constexpr ::std::size_t kField_OldNearClip = 0x88u;
    static constexpr ::std::size_t kField_m_Forward_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_Roll_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_TimelineOriginPosition_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_TimelineOriginRotation_k_u_BackingField = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBED80u;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xFDBE1E0u;
    static constexpr ::std::uintptr_t kRva_set_Forward = 0xFDBE200u;
    static constexpr ::std::uintptr_t kRva_get_Roll = 0xFDBE220u;
    static constexpr ::std::uintptr_t kRva_set_Roll = 0xFDBE230u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xFDBE240u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xFDBE250u;
    static constexpr ::std::uintptr_t kRva_get_TimelineOriginPosition = 0xFDBE260u;
    static constexpr ::std::uintptr_t kRva_set_TimelineOriginPosition = 0xFDBE280u;
    static constexpr ::std::uintptr_t kRva_get_TimelineOriginRotation = 0xFDBE2A0u;
    static constexpr ::std::uintptr_t kRva_set_TimelineOriginRotation = 0xFDBE2B0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDBE2C0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDBE5F0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDBE6C0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFDBEBC0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_BPILFJFIBAI = 0xFDBED40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainCameraTimelineBehaviour_TypeDefinitionIndex = 50350u;
#pragma pack(push, 1)
class MainCameraTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Vector3 LookAt; // 0x1C
    ::System::Single Fov; // 0x28
    ::UnityEngine::Vector3 LookAtOffset; // 0x2C
    ::UnityEngine::Quaternion Rotation; // 0x38
    ::RPGTools::Timeline::MainCameraTimelineClip* MainCameraClip; // 0x48
    ::UnityEngine::AnimationClip* ClipRef; // 0x50
    ::System::Boolean LookAtMode; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::UnityEngine::GameObject* LookAtTarget; // 0x60
    ::System::Boolean IgnoreTimeScale; // 0x68
    ::System::Boolean EnterLerp; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::Single EnterLerpDuration; // 0x6C
    ::System::Boolean ExitLerp; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single ExitLerpDuration; // 0x74
    ::System::Boolean PauseLevel; // 0x78
    ::System::Boolean HideUIInstant; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Single NearClip; // 0x7C
    ::RPGTools::Timeline::CameraData* CameraData; // 0x80
    ::System::Single OldNearClip; // 0x88
    ::UnityEngine::Vector3 m_Forward_k_u_BackingField; // 0x8C
    ::System::Single m_Roll_k_u_BackingField; // 0x98
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::UnityEngine::Vector3 m_TimelineOriginPosition_k_u_BackingField; // 0xA0
    ::UnityEngine::Quaternion m_TimelineOriginRotation_k_u_BackingField; // 0xAC
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xFDBE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Forward = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Forward { static constexpr ::std::uintptr_t rva = 0xFDBE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Forward"; using Fn = Fn_set_Forward; };
    ::System::Void set_Forward(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_FORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_FORWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Roll = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Roll { static constexpr ::std::uintptr_t rva = 0xFDBE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Roll"; using Fn = Fn_get_Roll; };
    ::System::Single get_Roll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Roll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Roll { static constexpr ::std::uintptr_t rva = 0xFDBE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Roll"; using Fn = Fn_set_Roll; };
    ::System::Void set_Roll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xFDBE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xFDBE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineOriginPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineOriginPosition { static constexpr ::std::uintptr_t rva = 0xFDBE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineOriginPosition"; using Fn = Fn_get_TimelineOriginPosition; };
    ::UnityEngine::Vector3 get_TimelineOriginPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineOriginPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TimelineOriginPosition { static constexpr ::std::uintptr_t rva = 0xFDBE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineOriginPosition"; using Fn = Fn_set_TimelineOriginPosition; };
    ::System::Void set_TimelineOriginPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineOriginRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineOriginRotation { static constexpr ::std::uintptr_t rva = 0xFDBE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineOriginRotation"; using Fn = Fn_get_TimelineOriginRotation; };
    ::UnityEngine::Quaternion get_TimelineOriginRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_GET_TIMELINEORIGINROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineOriginRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_TimelineOriginRotation { static constexpr ::std::uintptr_t rva = 0xFDBE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineOriginRotation"; using Fn = Fn_set_TimelineOriginRotation; };
    ::System::Void set_TimelineOriginRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_SET_TIMELINEORIGINROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDBE2C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDBE5F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDBE6C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFDBEBC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BPILFJFIBAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPILFJFIBAI { static constexpr ::std::uintptr_t rva = 0xFDBED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPILFJFIBAI"; using Fn = Fn_BPILFJFIBAI; };
    ::System::Void BPILFJFIBAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_BPILFJFIBAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_MAINCAMERATIMELINEBEHAVIOUR_BPILFJFIBAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainCameraTimelineBehaviour) == 0xC0, "MainCameraTimelineBehaviour size mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, Position) == 0x10, "MainCameraTimelineBehaviour.Position offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, LookAt) == 0x1C, "MainCameraTimelineBehaviour.LookAt offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, Fov) == 0x28, "MainCameraTimelineBehaviour.Fov offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, LookAtOffset) == 0x2C, "MainCameraTimelineBehaviour.LookAtOffset offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, Rotation) == 0x38, "MainCameraTimelineBehaviour.Rotation offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, MainCameraClip) == 0x48, "MainCameraTimelineBehaviour.MainCameraClip offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, ClipRef) == 0x50, "MainCameraTimelineBehaviour.ClipRef offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, LookAtMode) == 0x58, "MainCameraTimelineBehaviour.LookAtMode offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, LookAtTarget) == 0x60, "MainCameraTimelineBehaviour.LookAtTarget offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, IgnoreTimeScale) == 0x68, "MainCameraTimelineBehaviour.IgnoreTimeScale offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, EnterLerp) == 0x69, "MainCameraTimelineBehaviour.EnterLerp offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, EnterLerpDuration) == 0x6C, "MainCameraTimelineBehaviour.EnterLerpDuration offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, ExitLerp) == 0x70, "MainCameraTimelineBehaviour.ExitLerp offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, ExitLerpDuration) == 0x74, "MainCameraTimelineBehaviour.ExitLerpDuration offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, PauseLevel) == 0x78, "MainCameraTimelineBehaviour.PauseLevel offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, HideUIInstant) == 0x79, "MainCameraTimelineBehaviour.HideUIInstant offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, NearClip) == 0x7C, "MainCameraTimelineBehaviour.NearClip offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, CameraData) == 0x80, "MainCameraTimelineBehaviour.CameraData offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, OldNearClip) == 0x88, "MainCameraTimelineBehaviour.OldNearClip offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, m_Forward_k_u_BackingField) == 0x8C, "MainCameraTimelineBehaviour.m_Forward_k_u_BackingField offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, m_Roll_k_u_BackingField) == 0x98, "MainCameraTimelineBehaviour.m_Roll_k_u_BackingField offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, m_IsFinished_k_u_BackingField) == 0x9C, "MainCameraTimelineBehaviour.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, m_TimelineOriginPosition_k_u_BackingField) == 0xA0, "MainCameraTimelineBehaviour.m_TimelineOriginPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(MainCameraTimelineBehaviour, m_TimelineOriginRotation_k_u_BackingField) == 0xAC, "MainCameraTimelineBehaviour.m_TimelineOriginRotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
