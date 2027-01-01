#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD98B30)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD98210)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFD98220)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD98230)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD98970)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD98A90)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_KEAECDPIPIJ_OFFSET UNITYSDK_OFFSET(0xFD98680)
#define RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_DMADBDGLFJA_OFFSET UNITYSDK_OFFSET(0xFD98770)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct DiscussionEyeCtrlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50631u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EyeCtrl = 0x18u;
    static constexpr ::std::size_t kField_m_TmpOffsetData = 0x20u;
    static constexpr ::std::size_t kField_m_ClipOffsetData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD98B30u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFD98210u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFD98220u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD98230u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD98970u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD98A90u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_KEAECDPIPIJ = 0xFD98680u;
    static constexpr ::std::uintptr_t kRva_DMADBDGLFJA = 0xFD98770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscussionEyeCtrlBehaviour_TypeDefinitionIndex = 50631u;
#pragma pack(push, 1)
class DiscussionEyeCtrlBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip* m_Clip_k_u_BackingField; // 0x10
    ::RPG::Client::EmoEyeCtrl* m_EyeCtrl; // 0x18
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* m_TmpOffsetData; // 0x20
    ::RPGTools::Timeline::EmoEyeCtrlOffsetData* m_ClipOffsetData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD98B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFD98210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFD98220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Emotion::DiscussionEyeCtrlClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD98230u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD98970u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD98A90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_KEAECDPIPIJ = ::RPG::Client::EmoEyeCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_KEAECDPIPIJ { static constexpr ::std::uintptr_t rva = 0xFD98680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAECDPIPIJ"; using Fn = Fn_KEAECDPIPIJ; };
    ::RPG::Client::EmoEyeCtrl* KEAECDPIPIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_KEAECDPIPIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmoEyeCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_KEAECDPIPIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMADBDGLFJA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMADBDGLFJA { static constexpr ::std::uintptr_t rva = 0xFD98770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMADBDGLFJA"; using Fn = Fn_DMADBDGLFJA; };
    ::System::Void DMADBDGLFJA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_DMADBDGLFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_DISCUSSIONEYECTRLBEHAVIOUR_DMADBDGLFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscussionEyeCtrlBehaviour) == 0x30, "DiscussionEyeCtrlBehaviour size mismatch");
static_assert(offsetof(DiscussionEyeCtrlBehaviour, m_Clip_k_u_BackingField) == 0x10, "DiscussionEyeCtrlBehaviour.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(DiscussionEyeCtrlBehaviour, m_EyeCtrl) == 0x18, "DiscussionEyeCtrlBehaviour.m_EyeCtrl offset mismatch");
static_assert(offsetof(DiscussionEyeCtrlBehaviour, m_TmpOffsetData) == 0x20, "DiscussionEyeCtrlBehaviour.m_TmpOffsetData offset mismatch");
static_assert(offsetof(DiscussionEyeCtrlBehaviour, m_ClipOffsetData) == 0x28, "DiscussionEyeCtrlBehaviour.m_ClipOffsetData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
