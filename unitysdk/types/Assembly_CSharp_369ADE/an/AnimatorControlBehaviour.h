#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5AC60)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD5A4D0)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_NMNGCMHMHJM_OFFSET UNITYSDK_OFFSET(0xFD5A640)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFD5AB90)
#define RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD5ABE0)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorControlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49730u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseMultiple = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_Configs = 0x20u;
    static constexpr ::std::size_t kField_Start = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5AC60u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD5A4D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_NMNGCMHMHJM = 0xFD5A640u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFD5AB90u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD5ABE0u;
    static constexpr int kSlot_OnBehaviourPause = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorControlBehaviour_TypeDefinitionIndex = 49730u;
#pragma pack(push, 1)
class AnimatorControlBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean UseMultiple; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPGTools::Timeline::AniamtorControlConfig* Config; // 0x18
    ::Il2CppList<::RPGTools::Timeline::AniamtorControlConfig*>* Configs; // 0x20
    ::System::Single Start; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD5A4D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_NMNGCMHMHJM = ::System::Void (*)(void*, ::RPGTools::Timeline::AniamtorControlConfig*, const ::MethodInfo*);
    struct Hook_NMNGCMHMHJM { static constexpr ::std::uintptr_t rva = 0xFD5A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNGCMHMHJM"; using Fn = Fn_NMNGCMHMHJM; };
    ::System::Void NMNGCMHMHJM(::RPGTools::Timeline::AniamtorControlConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_NMNGCMHMHJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::AniamtorControlConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_NMNGCMHMHJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFD5AB90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD5ABE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorControlBehaviour) == 0x30, "AnimatorControlBehaviour size mismatch");
static_assert(offsetof(AnimatorControlBehaviour, UseMultiple) == 0x10, "AnimatorControlBehaviour.UseMultiple offset mismatch");
static_assert(offsetof(AnimatorControlBehaviour, Config) == 0x18, "AnimatorControlBehaviour.Config offset mismatch");
static_assert(offsetof(AnimatorControlBehaviour, Configs) == 0x20, "AnimatorControlBehaviour.Configs offset mismatch");
static_assert(offsetof(AnimatorControlBehaviour, Start) == 0x28, "AnimatorControlBehaviour.Start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
