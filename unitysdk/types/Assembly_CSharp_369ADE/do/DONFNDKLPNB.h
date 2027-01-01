#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoTrackType.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define DONFNDKLPNB_CTOR_OFFSET UNITYSDK_OFFSET(0x144B52F0)
#define DONFNDKLPNB_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x144B47C0)
#define DONFNDKLPNB_SET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x144B47D0)
#define DONFNDKLPNB_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x144B47E0)
#define DONFNDKLPNB_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x144B4830)
#define DONFNDKLPNB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x144B4DC0)

namespace offsets {
struct DONFNDKLPNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50681u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKADGBKLEK = 0x10u;
    static constexpr ::std::size_t kField_m_TrackType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MJODFJKEDHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B52F0u;
    static constexpr ::std::uintptr_t kRva_get_TrackType = 0x144B47C0u;
    static constexpr ::std::uintptr_t kRva_set_TrackType = 0x144B47D0u;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x144B47E0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0x144B4830u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x144B4DC0u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DONFNDKLPNB_TypeDefinitionIndex = 50681u;
#pragma pack(push, 1)
class DONFNDKLPNB : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPG::Client::MonoEmoPlayableGraph* IPKADGBKLEK; // 0x10
    ::RPGTools::Timeline::Emotion::EmoTrackType m_TrackType_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Animations::AnimationLayerMixerPlayable MJODFJKEDHK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackType = ::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackType { static constexpr ::std::uintptr_t rva = 0x144B47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackType"; using Fn = Fn_get_TrackType; };
    ::RPGTools::Timeline::Emotion::EmoTrackType get_TrackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_GET_TRACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoTrackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_GET_TRACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrackType = ::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*);
    struct Hook_set_TrackType { static constexpr ::std::uintptr_t rva = 0x144B47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrackType"; using Fn = Fn_set_TrackType; };
    ::System::Void set_TrackType(::RPGTools::Timeline::Emotion::EmoTrackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_SET_TRACKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::EmoTrackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_SET_TRACKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x144B47E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0x144B4830u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x144B4DC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONFNDKLPNB_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONFNDKLPNB_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DONFNDKLPNB) == 0x30, "DONFNDKLPNB size mismatch");
static_assert(offsetof(DONFNDKLPNB, IPKADGBKLEK) == 0x10, "DONFNDKLPNB.IPKADGBKLEK offset mismatch");
static_assert(offsetof(DONFNDKLPNB, m_TrackType_k_u_BackingField) == 0x18, "DONFNDKLPNB.m_TrackType_k_u_BackingField offset mismatch");
static_assert(offsetof(DONFNDKLPNB, MJODFJKEDHK) == 0x20, "DONFNDKLPNB.MJODFJKEDHK offset mismatch");
UNITYSDK_DIAG_POP
