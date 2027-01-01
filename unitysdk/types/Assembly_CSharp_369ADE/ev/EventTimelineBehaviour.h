#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimelineEventType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDAB1E0)
#define RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDAAB10)
#define RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_INOGAAOEHPN_OFFSET UNITYSDK_OFFSET(0xFDAABE0)
#define RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_COAMDPOBJDG_OFFSET UNITYSDK_OFFSET(0xFDAAE10)
#define RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CIBEDOJENKM_OFFSET UNITYSDK_OFFSET(0xFDAB030)

namespace RPGTools::Timeline {
namespace offsets {
struct EventTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50327u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Arguments = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDAB1E0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDAAB10u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_INOGAAOEHPN = 0xFDAABE0u;
    static constexpr ::std::uintptr_t kRva_COAMDPOBJDG = 0xFDAAE10u;
    static constexpr ::std::uintptr_t kRva_CIBEDOJENKM = 0xFDAB030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventTimelineBehaviour_TypeDefinitionIndex = 50327u;
#pragma pack(push, 1)
class EventTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::TimelineEventType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPGTools::Timeline::TimelineEventArgument* Arguments; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDAB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDAAB10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_INOGAAOEHPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INOGAAOEHPN { static constexpr ::std::uintptr_t rva = 0xFDAABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INOGAAOEHPN"; using Fn = Fn_INOGAAOEHPN; };
    ::System::Void INOGAAOEHPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_INOGAAOEHPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_INOGAAOEHPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COAMDPOBJDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COAMDPOBJDG { static constexpr ::std::uintptr_t rva = 0xFDAAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAMDPOBJDG"; using Fn = Fn_COAMDPOBJDG; };
    ::System::Void COAMDPOBJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_COAMDPOBJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_COAMDPOBJDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIBEDOJENKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIBEDOJENKM { static constexpr ::std::uintptr_t rva = 0xFDAB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBEDOJENKM"; using Fn = Fn_CIBEDOJENKM; };
    ::System::Void CIBEDOJENKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CIBEDOJENKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EVENTTIMELINEBEHAVIOUR_CIBEDOJENKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventTimelineBehaviour) == 0x20, "EventTimelineBehaviour size mismatch");
static_assert(offsetof(EventTimelineBehaviour, Type) == 0x10, "EventTimelineBehaviour.Type offset mismatch");
static_assert(offsetof(EventTimelineBehaviour, Arguments) == 0x18, "EventTimelineBehaviour.Arguments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
