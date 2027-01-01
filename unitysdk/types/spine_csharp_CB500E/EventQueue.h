#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_EVENTQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E3F7D0)
#define SPINE_EVENTQUEUE_ADD_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x20E4E6F0)
#define SPINE_EVENTQUEUE_REMOVE_ANIMATIONSCHANGED_OFFSET UNITYSDK_OFFSET(0x20E4E750)
#define SPINE_EVENTQUEUE_START_OFFSET UNITYSDK_OFFSET(0x20E43C70)
#define SPINE_EVENTQUEUE_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x20E43BF0)
#define SPINE_EVENTQUEUE_END_OFFSET UNITYSDK_OFFSET(0x20E40130)
#define SPINE_EVENTQUEUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E44CA0)
#define SPINE_EVENTQUEUE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x20E43640)
#define SPINE_EVENTQUEUE_EVENT_OFFSET UNITYSDK_OFFSET(0x20E435C0)
#define SPINE_EVENTQUEUE_DRAIN_OFFSET UNITYSDK_OFFSET(0x20E40450)
#define SPINE_EVENTQUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x20E45520)

namespace Spine {
namespace offsets {
struct EventQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41220u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationsChanged = 0x10u;
    static constexpr ::std::size_t kField_trackEntryPool = 0x18u;
    static constexpr ::std::size_t kField_state = 0x20u;
    static constexpr ::std::size_t kField_eventQueueEntries = 0x28u;
    static constexpr ::std::size_t kField_drainDisabled = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E3F7D0u;
    static constexpr ::std::uintptr_t kRva_add_AnimationsChanged = 0x20E4E6F0u;
    static constexpr ::std::uintptr_t kRva_remove_AnimationsChanged = 0x20E4E750u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20E43C70u;
    static constexpr ::std::uintptr_t kRva_Interrupt = 0x20E43BF0u;
    static constexpr ::std::uintptr_t kRva_End = 0x20E40130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E44CA0u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x20E43640u;
    static constexpr ::std::uintptr_t kRva_Event = 0x20E435C0u;
    static constexpr ::std::uintptr_t kRva_Drain = 0x20E40450u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20E45520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventQueue_TypeDefinitionIndex = 41220u;
#pragma pack(push, 1)
class EventQueue : public ::Il2CppObject {
public:
    using EventQueueEntry = ::Spine::EventQueue__EventQueueEntry;
    using EventType = ::Spine::EventQueue__EventType;
    ::System::Action* AnimationsChanged; // 0x10
    ::Il2CppObject* trackEntryPool; // 0x18
    ::Spine::AnimationState* state; // 0x20
    ::Il2CppList<::Spine::EventQueue__EventQueueEntry>* eventQueueEntries; // 0x28
    ::System::Boolean drainDisabled; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::AnimationState*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E3F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::AnimationState* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AnimationState*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_AnimationsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_AnimationsChanged { static constexpr ::std::uintptr_t rva = 0x20E4E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AnimationsChanged"; using Fn = Fn_add_AnimationsChanged; };
    ::System::Void add_AnimationsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_ADD_ANIMATIONSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_ADD_ANIMATIONSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AnimationsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_AnimationsChanged { static constexpr ::std::uintptr_t rva = 0x20E4E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AnimationsChanged"; using Fn = Fn_remove_AnimationsChanged; };
    ::System::Void remove_AnimationsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_REMOVE_ANIMATIONSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_REMOVE_ANIMATIONSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20E43C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Interrupt = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_Interrupt { static constexpr ::std::uintptr_t rva = 0x20E43BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Interrupt"; using Fn = Fn_Interrupt; };
    ::System::Void Interrupt(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_INTERRUPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_INTERRUPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x20E40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E44CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x20E43640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Event = ::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook_Event { static constexpr ::std::uintptr_t rva = 0x20E435C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Event"; using Fn = Fn_Event; };
    ::System::Void Event(::Spine::TrackEntry* a1, ::Spine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_EVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Drain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Drain { static constexpr ::std::uintptr_t rva = 0x20E40450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drain"; using Fn = Fn_Drain; };
    ::System::Void Drain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_DRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_DRAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20E45520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventQueue) == 0x38, "EventQueue size mismatch");
static_assert(offsetof(EventQueue, AnimationsChanged) == 0x10, "EventQueue.AnimationsChanged offset mismatch");
static_assert(offsetof(EventQueue, trackEntryPool) == 0x18, "EventQueue.trackEntryPool offset mismatch");
static_assert(offsetof(EventQueue, state) == 0x20, "EventQueue.state offset mismatch");
static_assert(offsetof(EventQueue, eventQueueEntries) == 0x28, "EventQueue.eventQueueEntries offset mismatch");
static_assert(offsetof(EventQueue, drainDisabled) == 0x30, "EventQueue.drainDisabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
