#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct EventHandlerList__ListEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_next = 0x18u;
    static constexpr ::std::size_t kField_handler = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventHandlerList__ListEntry_TypeDefinitionIndex = 2595u;
#pragma pack(push, 1)
class EventHandlerList__ListEntry : public ::Il2CppObject {
public:
    ::Il2CppObject* key; // 0x10
    ::System::ComponentModel::EventHandlerList__ListEntry* next; // 0x18
    ::System::Delegate* handler; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventHandlerList__ListEntry) == 0x28, "EventHandlerList__ListEntry size mismatch");
static_assert(offsetof(EventHandlerList__ListEntry, key) == 0x10, "EventHandlerList__ListEntry.key offset mismatch");
static_assert(offsetof(EventHandlerList__ListEntry, next) == 0x18, "EventHandlerList__ListEntry.next offset mismatch");
static_assert(offsetof(EventHandlerList__ListEntry, handler) == 0x20, "EventHandlerList__ListEntry.handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
