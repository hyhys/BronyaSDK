#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x211BBF80)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x211BE1E0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x211BC070)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x211BE3B0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x211BD190)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_INITIALIZELISTENER_OFFSET UNITYSDK_OFFSET(0x211BE270)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x211BE400)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x211BE530)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x211BE5C0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x211BE810)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x211BE820)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET UNITYSDK_OFFSET(0x211BE830)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x211BEB20)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x211BEBC0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET UNITYSDK_OFFSET(0x211BEC60)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x211BEF60)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x211BF090)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x211BF0A0)
#define SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x211BF0B0)

namespace System::Diagnostics {
namespace offsets {
struct TraceListenerCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211BBF80u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x211BE1E0u;
    static constexpr int kSlot_get_Count = 16;
    static constexpr ::std::uintptr_t kRva_Add = 0x211BC070u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x211BE3B0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x211BD190u;
    static constexpr int kSlot_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_InitializeListener = 0x211BE270u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x211BE400u;
    static constexpr int kSlot_RemoveAt = 14;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_Item = 0x211BE530u;
    static constexpr int kSlot_System_Collections_IList_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_set_Item = 0x211BE5C0u;
    static constexpr int kSlot_System_Collections_IList_set_Item = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_IsReadOnly = 0x211BE810u;
    static constexpr int kSlot_System_Collections_IList_get_IsReadOnly = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_IsFixedSize = 0x211BE820u;
    static constexpr int kSlot_System_Collections_IList_get_IsFixedSize = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Add = 0x211BE830u;
    static constexpr int kSlot_System_Collections_IList_Add = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Contains = 0x211BEB20u;
    static constexpr int kSlot_System_Collections_IList_Contains = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_IndexOf = 0x211BEBC0u;
    static constexpr int kSlot_System_Collections_IList_IndexOf = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Insert = 0x211BEC60u;
    static constexpr int kSlot_System_Collections_IList_Insert = 12;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Remove = 0x211BEF60u;
    static constexpr int kSlot_System_Collections_IList_Remove = 13;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_SyncRoot = 0x211BF090u;
    static constexpr int kSlot_System_Collections_ICollection_get_SyncRoot = 17;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_IsSynchronized = 0x211BF0A0u;
    static constexpr int kSlot_System_Collections_ICollection_get_IsSynchronized = 18;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_CopyTo = 0x211BF0B0u;
    static constexpr int kSlot_System_Collections_ICollection_CopyTo = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceListenerCollection_TypeDefinitionIndex = 2543u;
#pragma pack(push, 1)
class TraceListenerCollection : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* list; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211BBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x211BE1E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::System::Diagnostics::TraceListener*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x211BC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::System::Diagnostics::TraceListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Diagnostics::TraceListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x211BE3B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x211BD190u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_InitializeListener = ::System::Void (*)(void*, ::System::Diagnostics::TraceListener*, const ::MethodInfo*);
    struct Hook_InitializeListener { static constexpr ::std::uintptr_t rva = 0x211BE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeListener"; using Fn = Fn_InitializeListener; };
    ::System::Void InitializeListener(::System::Diagnostics::TraceListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_INITIALIZELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::TraceListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_INITIALIZELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x211BE400u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_Collections_IList_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_Item { static constexpr ::std::uintptr_t rva = 0x211BE530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IList.get_Item"; using Fn = Fn_System_Collections_IList_get_Item; };
    ::Il2CppObject* System_Collections_IList_get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IList_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Collections_IList_set_Item = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_set_Item { static constexpr ::std::uintptr_t rva = 0x211BE5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IList.set_Item"; using Fn = Fn_System_Collections_IList_set_Item; };
    ::System::Void System_Collections_IList_set_Item(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_set_Item(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_System_Collections_IList_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x211BE810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IList.get_IsReadOnly"; using Fn = Fn_System_Collections_IList_get_IsReadOnly; };
    ::System::Boolean System_Collections_IList_get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IList_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x211BE820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IList.get_IsFixedSize"; using Fn = Fn_System_Collections_IList_get_IsFixedSize; };
    ::System::Boolean System_Collections_IList_get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_IList_Add = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Add { static constexpr ::std::uintptr_t rva = 0x211BE830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IList.Add"; using Fn = Fn_System_Collections_IList_Add; };
    ::System::Int32 System_Collections_IList_Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IList_Add(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_Collections_IList_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Contains { static constexpr ::std::uintptr_t rva = 0x211BEB20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IList.Contains"; using Fn = Fn_System_Collections_IList_Contains; };
    ::System::Boolean System_Collections_IList_Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_Collections_IList_IndexOf = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_IndexOf { static constexpr ::std::uintptr_t rva = 0x211BEBC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Collections.IList.IndexOf"; using Fn = Fn_System_Collections_IList_IndexOf; };
    ::System::Int32 System_Collections_IList_IndexOf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IList_IndexOf(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_Collections_IList_Insert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Insert { static constexpr ::std::uintptr_t rva = 0x211BEC60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.IList.Insert"; using Fn = Fn_System_Collections_IList_Insert; };
    ::System::Void System_Collections_IList_Insert(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_Insert(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_System_Collections_IList_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Remove { static constexpr ::std::uintptr_t rva = 0x211BEF60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Collections.IList.Remove"; using Fn = Fn_System_Collections_IList_Remove; };
    ::System::Void System_Collections_IList_Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_Collections_ICollection_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x211BF090u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Collections.ICollection.get_SyncRoot"; using Fn = Fn_System_Collections_ICollection_get_SyncRoot; };
    ::Il2CppObject* System_Collections_ICollection_get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_ICollection_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_System_Collections_ICollection_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x211BF0A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Collections.ICollection.get_IsSynchronized"; using Fn = Fn_System_Collections_ICollection_get_IsSynchronized; };
    ::System::Boolean System_Collections_ICollection_get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_ICollection_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_System_Collections_ICollection_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_CopyTo { static constexpr ::std::uintptr_t rva = 0x211BF0B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Collections.ICollection.CopyTo"; using Fn = Fn_System_Collections_ICollection_CopyTo; };
    ::System::Void System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACELISTENERCOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceListenerCollection) == 0x18, "TraceListenerCollection size mismatch");
static_assert(offsetof(TraceListenerCollection, list) == 0x10, "TraceListenerCollection.list offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
