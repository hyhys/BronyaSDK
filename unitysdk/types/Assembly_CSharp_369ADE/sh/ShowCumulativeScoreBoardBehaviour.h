#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEA7E0)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFDEA7F0)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDEA440)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_SET_CLIP_OFFSET UNITYSDK_OFFSET(0xFDEA450)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDEA460)
#define RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_IHFNBHEIIAI_OFFSET UNITYSDK_OFFSET(0xFDEA650)

namespace RPGTools::Timeline {
namespace offsets {
struct ShowCumulativeScoreBoardBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_UI_LUA_PATH = 0xF660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEA7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFDEA7F0u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xFDEA440u;
    static constexpr ::std::uintptr_t kRva_set_Clip = 0xFDEA450u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDEA460u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_IHFNBHEIIAI = 0xFDEA650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowCumulativeScoreBoardBehaviour_TypeDefinitionIndex = 50177u;
#pragma pack(push, 1)
class ShowCumulativeScoreBoardBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::ShowCumulativeScoreBoardClip* m_Clip_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_UI_LUA_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShowCumulativeScoreBoardBehaviour_TypeDefinitionIndex, 0xF660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFDEA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Clip = ::RPGTools::Timeline::ShowCumulativeScoreBoardClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xFDEA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::RPGTools::Timeline::ShowCumulativeScoreBoardClip* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::ShowCumulativeScoreBoardClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Clip = ::System::Void (*)(void*, ::RPGTools::Timeline::ShowCumulativeScoreBoardClip*, const ::MethodInfo*);
    struct Hook_set_Clip { static constexpr ::std::uintptr_t rva = 0xFDEA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Clip"; using Fn = Fn_set_Clip; };
    ::System::Void set_Clip(::RPGTools::Timeline::ShowCumulativeScoreBoardClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_SET_CLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ShowCumulativeScoreBoardClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_SET_CLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDEA460u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_IHFNBHEIIAI = ::MDHKPOLCNOK* (*)(void*, ::RPGTools::Timeline::CumulativeScoreBoardClipData*, const ::MethodInfo*);
    struct Hook_IHFNBHEIIAI { static constexpr ::std::uintptr_t rva = 0xFDEA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFNBHEIIAI"; using Fn = Fn_IHFNBHEIIAI; };
    ::MDHKPOLCNOK* IHFNBHEIIAI(::RPGTools::Timeline::CumulativeScoreBoardClipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_IHFNBHEIIAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDHKPOLCNOK* (*)(void*, ::RPGTools::Timeline::CumulativeScoreBoardClipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SHOWCUMULATIVESCOREBOARDBEHAVIOUR_IHFNBHEIIAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowCumulativeScoreBoardBehaviour) == 0x18, "ShowCumulativeScoreBoardBehaviour size mismatch");
static_assert(offsetof(ShowCumulativeScoreBoardBehaviour, m_Clip_k_u_BackingField) == 0x10, "ShowCumulativeScoreBoardBehaviour.m_Clip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
