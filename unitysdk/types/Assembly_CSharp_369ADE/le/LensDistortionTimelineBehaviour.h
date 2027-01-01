#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LensDistortionParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDD68E0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDD5DF0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDD6560)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDD6620)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFDD6830)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ENIPBHJFBDC_OFFSET UNITYSDK_OFFSET(0xFDD67B0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct LensDistortionTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50480u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LensDistortionParameter = 0x28u;
    static constexpr ::std::size_t kField_m_FlipNotified = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDD68E0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDD5DF0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDD6560u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDD6620u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFDD6830u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_ENIPBHJFBDC = 0xFDD67B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LensDistortionTimelineBehaviour_TypeDefinitionIndex = 50480u;
#pragma pack(push, 1)
class LensDistortionTimelineBehaviour : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPGTools::Timeline::PostProcessing::LensDistortionParameter LensDistortionParameter; // 0x28
    ::System::Boolean m_FlipNotified; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDD68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDD5DF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDD6560u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDD6620u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFDD6830u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ENIPBHJFBDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENIPBHJFBDC { static constexpr ::std::uintptr_t rva = 0xFDD67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENIPBHJFBDC"; using Fn = Fn_ENIPBHJFBDC; };
    ::System::Void ENIPBHJFBDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ENIPBHJFBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_LENSDISTORTIONTIMELINEBEHAVIOUR_ENIPBHJFBDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LensDistortionTimelineBehaviour) == 0x90, "LensDistortionTimelineBehaviour size mismatch");
static_assert(offsetof(LensDistortionTimelineBehaviour, LensDistortionParameter) == 0x28, "LensDistortionTimelineBehaviour.LensDistortionParameter offset mismatch");
static_assert(offsetof(LensDistortionTimelineBehaviour, m_FlipNotified) == 0x88, "LensDistortionTimelineBehaviour.m_FlipNotified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
