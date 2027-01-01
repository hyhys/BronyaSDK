#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE1270)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDE0F30)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDE0F40)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDE0F50)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_HIFCHOCEHEF_OFFSET UNITYSDK_OFFSET(0xFDE1010)
#define RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_PJEEKEDINKD_OFFSET UNITYSDK_OFFSET(0xFDE1160)

namespace RPGTools::Timeline {
namespace offsets {
struct PropSetSceneTVMenuBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE1270u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDE0F30u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDE0F40u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDE0F50u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_HIFCHOCEHEF = 0xFDE1010u;
    static constexpr ::std::uintptr_t kRva_PJEEKEDINKD = 0xFDE1160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetSceneTVMenuBehaviour_TypeDefinitionIndex = 50154u;
#pragma pack(push, 1)
class PropSetSceneTVMenuBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PropSetSceneTVMenuClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE1270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::PropSetSceneTVMenuClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDE0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::PropSetSceneTVMenuClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PropSetSceneTVMenuClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::PropSetSceneTVMenuClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDE0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::PropSetSceneTVMenuClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::PropSetSceneTVMenuClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDE0F50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_HIFCHOCEHEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIFCHOCEHEF { static constexpr ::std::uintptr_t rva = 0xFDE1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFCHOCEHEF"; using Fn = Fn_HIFCHOCEHEF; };
    ::System::Void HIFCHOCEHEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_HIFCHOCEHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_HIFCHOCEHEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJEEKEDINKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJEEKEDINKD { static constexpr ::std::uintptr_t rva = 0xFDE1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEEKEDINKD"; using Fn = Fn_PJEEKEDINKD; };
    ::System::Void PJEEKEDINKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_PJEEKEDINKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PROPSETSCENETVMENUBEHAVIOUR_PJEEKEDINKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetSceneTVMenuBehaviour) == 0x18, "PropSetSceneTVMenuBehaviour size mismatch");
static_assert(offsetof(PropSetSceneTVMenuBehaviour, m_Clip_k_u_BackingField) == 0x10, "PropSetSceneTVMenuBehaviour.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
