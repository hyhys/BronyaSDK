#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD61BD0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xFD618B0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xFD618C0)
#define RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD618D0)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseUnmutePropAudioBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD61BD0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xFD618B0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xFD618C0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD618D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseUnmutePropAudioBehaviour_TypeDefinitionIndex = 50769u;
#pragma pack(push, 1)
class WwiseUnmutePropAudioBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip* m_Owner_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD61BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xFD618B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xFD618C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::Audio::WwiseUnmutePropAudioClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD618D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEUNMUTEPROPAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseUnmutePropAudioBehaviour) == 0x18, "WwiseUnmutePropAudioBehaviour size mismatch");
static_assert(offsetof(WwiseUnmutePropAudioBehaviour, m_Owner_k_u_BackingField) == 0x10, "WwiseUnmutePropAudioBehaviour.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
