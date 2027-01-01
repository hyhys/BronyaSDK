#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9D290)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_BLENDSHAPESCONFIG_OFFSET UNITYSDK_OFFSET(0xFD9CEA0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_BLENDSHAPESCONFIG_OFFSET UNITYSDK_OFFSET(0xFD9CEB0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_GETBLENDNAMES_OFFSET UNITYSDK_OFFSET(0xFD9CEC0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD9D070)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFD9D080)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD9D090)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD9D210)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoDiscussionBlendShapeBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50663u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendShapesConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_UseDefaultEmotion = 0x18u;
    static constexpr ::std::size_t kField_EmotionName = 0x20u;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9D290u;
    static constexpr ::std::uintptr_t kRva_get_BlendShapesConfig = 0xFD9CEA0u;
    static constexpr ::std::uintptr_t kRva_set_BlendShapesConfig = 0xFD9CEB0u;
    static constexpr ::std::uintptr_t kRva_get_u_GetBlendNames = 0xFD9CEC0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xFD9D070u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xFD9D080u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD9D090u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD9D210u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoDiscussionBlendShapeBehaviour_TypeDefinitionIndex = 50663u;
#pragma pack(push, 1)
class EmoDiscussionBlendShapeBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using u_u_c = ::RPGTools::Timeline::Emotion::EmoDiscussionBlendShapeBehaviour__u_u_c;
    ::RPG::Client::EmoBlendShapesConfig* m_BlendShapesConfig_k_u_BackingField; // 0x10
    ::System::Boolean UseDefaultEmotion; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* EmotionName; // 0x20
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlendShapesConfig = ::RPG::Client::EmoBlendShapesConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlendShapesConfig { static constexpr ::std::uintptr_t rva = 0xFD9CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlendShapesConfig"; using Fn = Fn_get_BlendShapesConfig; };
    ::RPG::Client::EmoBlendShapesConfig* get_BlendShapesConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_BLENDSHAPESCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmoBlendShapesConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_BLENDSHAPESCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlendShapesConfig = ::System::Void (*)(void*, ::RPG::Client::EmoBlendShapesConfig*, const ::MethodInfo*);
    struct Hook_set_BlendShapesConfig { static constexpr ::std::uintptr_t rva = 0xFD9CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlendShapesConfig"; using Fn = Fn_set_BlendShapesConfig; };
    ::System::Void set_BlendShapesConfig(::RPG::Client::EmoBlendShapesConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_BLENDSHAPESCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EmoBlendShapesConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_BLENDSHAPESCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_GetBlendNames = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GetBlendNames { static constexpr ::std::uintptr_t rva = 0xFD9CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GetBlendNames"; using Fn = Fn_get_u_GetBlendNames; };
    ::Il2CppList<::System::String*>* get_u_GetBlendNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_GETBLENDNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_GETBLENDNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD9D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFD9D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD9D090u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD9D210u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoDiscussionBlendShapeBehaviour) == 0x30, "EmoDiscussionBlendShapeBehaviour size mismatch");
static_assert(offsetof(EmoDiscussionBlendShapeBehaviour, m_BlendShapesConfig_k_u_BackingField) == 0x10, "EmoDiscussionBlendShapeBehaviour.m_BlendShapesConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EmoDiscussionBlendShapeBehaviour, UseDefaultEmotion) == 0x18, "EmoDiscussionBlendShapeBehaviour.UseDefaultEmotion offset mismatch");
static_assert(offsetof(EmoDiscussionBlendShapeBehaviour, EmotionName) == 0x20, "EmoDiscussionBlendShapeBehaviour.EmotionName offset mismatch");
static_assert(offsetof(EmoDiscussionBlendShapeBehaviour, m_CharacterUniqueName_k_u_BackingField) == 0x28, "EmoDiscussionBlendShapeBehaviour.m_CharacterUniqueName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
