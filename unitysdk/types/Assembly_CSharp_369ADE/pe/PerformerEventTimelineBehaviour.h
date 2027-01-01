#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PerformerTimelineEventType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC5900)
#define RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDC5720)
#define RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_OIDMFIAKKJK_OFFSET UNITYSDK_OFFSET(0xFDC5840)
#define RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CGJACNIEPBD_OFFSET UNITYSDK_OFFSET(0xFDC58B0)

namespace RPGTools::Timeline {
namespace offsets {
struct PerformerEventTimelineBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Argument = 0x18u;
    static constexpr ::std::size_t kField__firstFrameHappened = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC5900u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDC5720u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_OIDMFIAKKJK = 0xFDC5840u;
    static constexpr ::std::uintptr_t kRva_CGJACNIEPBD = 0xFDC58B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformerEventTimelineBehaviour_TypeDefinitionIndex = 50353u;
#pragma pack(push, 1)
class PerformerEventTimelineBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::RPGTools::Timeline::PerformerTimelineEventType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPGTools::Timeline::TimelineEventArgument* Argument; // 0x18
    ::System::Boolean _firstFrameHappened; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDC5720u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OIDMFIAKKJK = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OIDMFIAKKJK { static constexpr ::std::uintptr_t rva = 0xFDC5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDMFIAKKJK"; using Fn = Fn_OIDMFIAKKJK; };
    ::System::Void OIDMFIAKKJK(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_OIDMFIAKKJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_OIDMFIAKKJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGJACNIEPBD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CGJACNIEPBD { static constexpr ::std::uintptr_t rva = 0xFDC58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJACNIEPBD"; using Fn = Fn_CGJACNIEPBD; };
    ::System::Void CGJACNIEPBD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CGJACNIEPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMEREVENTTIMELINEBEHAVIOUR_CGJACNIEPBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformerEventTimelineBehaviour) == 0x28, "PerformerEventTimelineBehaviour size mismatch");
static_assert(offsetof(PerformerEventTimelineBehaviour, Type) == 0x10, "PerformerEventTimelineBehaviour.Type offset mismatch");
static_assert(offsetof(PerformerEventTimelineBehaviour, Argument) == 0x18, "PerformerEventTimelineBehaviour.Argument offset mismatch");
static_assert(offsetof(PerformerEventTimelineBehaviour, _firstFrameHappened) == 0x20, "PerformerEventTimelineBehaviour._firstFrameHappened offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
