#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/EventQueue__EventType.h"

#define SPINE_EVENTQUEUE_EVENTQUEUEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC7150)

namespace Spine {
namespace offsets {
struct EventQueue__EventQueueEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41221u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_entry = 0x8u;
    static constexpr ::std::size_t kField_e = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC7150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventQueue__EventQueueEntry_TypeDefinitionIndex = 41221u;
#pragma pack(push, 1)
struct EventQueue__EventQueueEntry {
    ::Spine::EventQueue__EventType type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Spine::TrackEntry* entry; // 0x8
    ::Spine::Event* e; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::EventQueue__EventType, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::EventQueue__EventType a1, ::Spine::TrackEntry* a2, ::Spine::Event* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTQUEUE_EVENTQUEUEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::EventQueue__EventType, ::Spine::TrackEntry*, ::Spine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTQUEUE_EVENTQUEUEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventQueue__EventQueueEntry) == 0x18, "EventQueue__EventQueueEntry size mismatch");
static_assert(offsetof(EventQueue__EventQueueEntry, type) == 0x0, "EventQueue__EventQueueEntry.type offset mismatch");
static_assert(offsetof(EventQueue__EventQueueEntry, entry) == 0x8, "EventQueue__EventQueueEntry.entry offset mismatch");
static_assert(offsetof(EventQueue__EventQueueEntry, e) == 0x10, "EventQueue__EventQueueEntry.e offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
