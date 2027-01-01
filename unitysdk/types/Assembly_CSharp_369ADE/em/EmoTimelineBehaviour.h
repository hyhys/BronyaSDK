#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ek/EKLOIAPFODE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEmoPlayableGraph__EyeState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PoseDataType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TimelineClip__ClipExtrapolation.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA0AB0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xFD9FF70)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD9FFD0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xFDA0060)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_HBKKLJFBPNN_OFFSET UNITYSDK_OFFSET(0xFDA05B0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_GMGFMNFMCBP_OFFSET UNITYSDK_OFFSET(0xFDA04A0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50646u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x10u;
    static constexpr ::std::size_t kField_End = 0x18u;
    static constexpr ::std::size_t kField_PostExtrapolation = 0x20u;
    static constexpr ::std::size_t kField_ControllingPlayable = 0x28u;
    static constexpr ::std::size_t kField_PoseDataType = 0x38u;
    static constexpr ::std::size_t kField_BakedPoseData = 0x40u;
    static constexpr ::std::size_t kField_EyeState = 0x48u;
    static constexpr ::std::size_t kField_PoseData = 0x50u;
    static constexpr ::std::size_t kField_Clip = 0x58u;
    static constexpr ::std::size_t kField__poseTime = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA0AB0u;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xFD9FF70u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD9FFD0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xFDA0060u;
    static constexpr ::std::uintptr_t kRva_HBKKLJFBPNN = 0xFDA05B0u;
    static constexpr ::std::uintptr_t kRva_GMGFMNFMCBP = 0xFDA04A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoTimelineBehaviour_TypeDefinitionIndex = 50646u;
#pragma pack(push, 1)
class EmoTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Double Start; // 0x10
    ::System::Double End; // 0x18
    ::UnityEngine::Timeline::TimelineClip__ClipExtrapolation PostExtrapolation; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Playables::Playable ControllingPlayable; // 0x28
    ::RPGTools::Timeline::Emotion::PoseDataType PoseDataType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPGTools::Timeline::Emotion::EmoBakedPoseData* BakedPoseData; // 0x40
    ::RPG::Client::MonoEmoPlayableGraph__EyeState EyeState; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPGTools::Timeline::Emotion::PoseData* PoseData; // 0x50
    ::RPGTools::Timeline::Emotion::EmoTimelineClip* Clip; // 0x58
    ::System::Single _poseTime; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xFD9FF70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD9FFD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xFDA0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBKKLJFBPNN = ::EKLOIAPFODE (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_HBKKLJFBPNN { static constexpr ::std::uintptr_t rva = 0xFDA05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKKLJFBPNN"; using Fn = Fn_HBKKLJFBPNN; };
    ::EKLOIAPFODE HBKKLJFBPNN(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_HBKKLJFBPNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EKLOIAPFODE (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_HBKKLJFBPNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMGFMNFMCBP = ::System::Void (*)(void*, ::System::Double, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GMGFMNFMCBP { static constexpr ::std::uintptr_t rva = 0xFDA04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGFMNFMCBP"; using Fn = Fn_GMGFMNFMCBP; };
    ::System::Void GMGFMNFMCBP(::System::Double a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_GMGFMNFMCBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOTIMELINEBEHAVIOUR_GMGFMNFMCBP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoTimelineBehaviour) == 0x68, "EmoTimelineBehaviour size mismatch");
static_assert(offsetof(EmoTimelineBehaviour, Start) == 0x10, "EmoTimelineBehaviour.Start offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, End) == 0x18, "EmoTimelineBehaviour.End offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, PostExtrapolation) == 0x20, "EmoTimelineBehaviour.PostExtrapolation offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, ControllingPlayable) == 0x28, "EmoTimelineBehaviour.ControllingPlayable offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, PoseDataType) == 0x38, "EmoTimelineBehaviour.PoseDataType offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, BakedPoseData) == 0x40, "EmoTimelineBehaviour.BakedPoseData offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, EyeState) == 0x48, "EmoTimelineBehaviour.EyeState offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, PoseData) == 0x50, "EmoTimelineBehaviour.PoseData offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, Clip) == 0x58, "EmoTimelineBehaviour.Clip offset mismatch");
static_assert(offsetof(EmoTimelineBehaviour, _poseTime) == 0x60, "EmoTimelineBehaviour._poseTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
