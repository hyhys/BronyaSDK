#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x211974F0)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_FIND_OFFSET UNITYSDK_OFFSET(0x21197660)

namespace System::ComponentModel {
namespace offsets {
struct EventHandlerList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_head = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x211974F0u;
    static constexpr ::std::uintptr_t kRva_Find = 0x21197660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventHandlerList_TypeDefinitionIndex = 2594u;
#pragma pack(push, 1)
class EventHandlerList : public ::Il2CppObject {
public:
    using ListEntry = ::System::ComponentModel::EventHandlerList__ListEntry;
    ::System::ComponentModel::EventHandlerList__ListEntry* head; // 0x10
    ::System::ComponentModel::Component* parent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Item = ::System::Delegate* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x211974F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Delegate* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Find = ::System::ComponentModel::EventHandlerList__ListEntry* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x21197660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::System::ComponentModel::EventHandlerList__ListEntry* Find(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::EventHandlerList__ListEntry* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventHandlerList) == 0x20, "EventHandlerList size mismatch");
static_assert(offsetof(EventHandlerList, head) == 0x10, "EventHandlerList.head offset mismatch");
static_assert(offsetof(EventHandlerList, parent) == 0x18, "EventHandlerList.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
