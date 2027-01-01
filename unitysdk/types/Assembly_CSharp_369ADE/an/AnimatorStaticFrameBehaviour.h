#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5DBD0)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFD5D6B0)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ODOKOLPHKPG_OFFSET UNITYSDK_OFFSET(0xFD5D770)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFD5DB00)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_EOJBEIJLDLJ_OFFSET UNITYSDK_OFFSET(0xFD5AB10)
#define RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFD5DB80)

namespace RPGTools::Timeline {
namespace offsets {
struct AnimatorStaticFrameBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49735u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_Start = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5DBD0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFD5D6B0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ODOKOLPHKPG = 0xFD5D770u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFD5DB00u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_EOJBEIJLDLJ = 0xFD5AB10u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFD5DB80u;
    static constexpr int kSlot_OnGraphStart = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorStaticFrameBehaviour_TypeDefinitionIndex = 49735u;
#pragma pack(push, 1)
class AnimatorStaticFrameBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::AnimatorStaticFrameConfig* Config; // 0x10
    ::System::Single Start; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFD5D6B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ODOKOLPHKPG = ::System::Void (*)(void*, ::RPGTools::Timeline::AnimatorStaticFrameConfig*, const ::MethodInfo*);
    struct Hook_ODOKOLPHKPG { static constexpr ::std::uintptr_t rva = 0xFD5D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODOKOLPHKPG"; using Fn = Fn_ODOKOLPHKPG; };
    ::System::Void ODOKOLPHKPG(::RPGTools::Timeline::AnimatorStaticFrameConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ODOKOLPHKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::AnimatorStaticFrameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ODOKOLPHKPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFD5DB00u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_EOJBEIJLDLJ = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EOJBEIJLDLJ { static constexpr ::std::uintptr_t rva = 0xFD5AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJBEIJLDLJ"; using Fn = Fn_EOJBEIJLDLJ; };
    static ::System::Void EOJBEIJLDLJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_EOJBEIJLDLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_EOJBEIJLDLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFD5DB80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ANIMATORSTATICFRAMEBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorStaticFrameBehaviour) == 0x20, "AnimatorStaticFrameBehaviour size mismatch");
static_assert(offsetof(AnimatorStaticFrameBehaviour, Config) == 0x10, "AnimatorStaticFrameBehaviour.Config offset mismatch");
static_assert(offsetof(AnimatorStaticFrameBehaviour, Start) == 0x18, "AnimatorStaticFrameBehaviour.Start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
