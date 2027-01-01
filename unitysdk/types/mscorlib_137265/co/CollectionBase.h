#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_COLLECTIONBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0840B0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_INNERLIST_OFFSET UNITYSDK_OFFSET(0x1E084100)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_LIST_OFFSET UNITYSDK_OFFSET(0x1E084160)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E084170)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E084200)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x1E0843B0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E084850)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x1E084920)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E0849F0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E084AC0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E084B90)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E084C70)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E084E40)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E085310)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E0853E0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E0857B0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E085BC0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET UNITYSDK_OFFSET(0x1E085C90)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E086080)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSET_OFFSET UNITYSDK_OFFSET(0x1E086150)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERT_OFFSET UNITYSDK_OFFSET(0x1E086160)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x1E086170)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x1E086180)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1E086190)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSETCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E0861F0)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERTCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E086200)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEARCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E086210)
#define SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVECOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E086220)

namespace System::Collections {
namespace offsets {
struct CollectionBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1467u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0840B0u;
    static constexpr ::std::uintptr_t kRva_get_InnerList = 0x1E084100u;
    static constexpr ::std::uintptr_t kRva_get_List = 0x1E084160u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E084170u;
    static constexpr int kSlot_get_Count = 16;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E084200u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x1E0843B0u;
    static constexpr int kSlot_RemoveAt = 14;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_IsReadOnly = 0x1E084850u;
    static constexpr int kSlot_System_Collections_IList_get_IsReadOnly = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_IsFixedSize = 0x1E084920u;
    static constexpr int kSlot_System_Collections_IList_get_IsFixedSize = 10;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_IsSynchronized = 0x1E0849F0u;
    static constexpr int kSlot_System_Collections_ICollection_get_IsSynchronized = 18;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_get_SyncRoot = 0x1E084AC0u;
    static constexpr int kSlot_System_Collections_ICollection_get_SyncRoot = 17;
    static constexpr ::std::uintptr_t kRva_System_Collections_ICollection_CopyTo = 0x1E084B90u;
    static constexpr int kSlot_System_Collections_ICollection_CopyTo = 15;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_get_Item = 0x1E084C70u;
    static constexpr int kSlot_System_Collections_IList_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_set_Item = 0x1E084E40u;
    static constexpr int kSlot_System_Collections_IList_set_Item = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Contains = 0x1E085310u;
    static constexpr int kSlot_System_Collections_IList_Contains = 7;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Add = 0x1E0853E0u;
    static constexpr int kSlot_System_Collections_IList_Add = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Remove = 0x1E0857B0u;
    static constexpr int kSlot_System_Collections_IList_Remove = 13;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_IndexOf = 0x1E085BC0u;
    static constexpr int kSlot_System_Collections_IList_IndexOf = 11;
    static constexpr ::std::uintptr_t kRva_System_Collections_IList_Insert = 0x1E085C90u;
    static constexpr int kSlot_System_Collections_IList_Insert = 12;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E086080u;
    static constexpr int kSlot_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_OnSet = 0x1E086150u;
    static constexpr int kSlot_OnSet = 20;
    static constexpr ::std::uintptr_t kRva_OnInsert = 0x1E086160u;
    static constexpr int kSlot_OnInsert = 21;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x1E086170u;
    static constexpr int kSlot_OnClear = 22;
    static constexpr ::std::uintptr_t kRva_OnRemove = 0x1E086180u;
    static constexpr int kSlot_OnRemove = 23;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x1E086190u;
    static constexpr int kSlot_OnValidate = 24;
    static constexpr ::std::uintptr_t kRva_OnSetComplete = 0x1E0861F0u;
    static constexpr int kSlot_OnSetComplete = 25;
    static constexpr ::std::uintptr_t kRva_OnInsertComplete = 0x1E086200u;
    static constexpr int kSlot_OnInsertComplete = 26;
    static constexpr ::std::uintptr_t kRva_OnClearComplete = 0x1E086210u;
    static constexpr int kSlot_OnClearComplete = 27;
    static constexpr ::std::uintptr_t kRva_OnRemoveComplete = 0x1E086220u;
    static constexpr int kSlot_OnRemoveComplete = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionBase_TypeDefinitionIndex = 1467u;
#pragma pack(push, 1)
class CollectionBase : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* list; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0840B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerList = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerList { static constexpr ::std::uintptr_t rva = 0x1E084100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerList"; using Fn = Fn_get_InnerList; };
    ::System::Collections::ArrayList* get_InnerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_INNERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_INNERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_List = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_List { static constexpr ::std::uintptr_t rva = 0x1E084160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_List"; using Fn = Fn_get_List; };
    ::System::Collections::IList* get_List(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_LIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E084170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E084200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x1E0843B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_System_Collections_IList_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E084850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.Collections.IList.get_IsReadOnly"; using Fn = Fn_System_Collections_IList_get_IsReadOnly; };
    ::System::Boolean System_Collections_IList_get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IList_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x1E084920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IList.get_IsFixedSize"; using Fn = Fn_System_Collections_IList_get_IsFixedSize; };
    ::System::Boolean System_Collections_IList_get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Collections_ICollection_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E0849F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "System.Collections.ICollection.get_IsSynchronized"; using Fn = Fn_System_Collections_ICollection_get_IsSynchronized; };
    ::System::Boolean System_Collections_ICollection_get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_ICollection_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_System_Collections_ICollection_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E084AC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Collections.ICollection.get_SyncRoot"; using Fn = Fn_System_Collections_ICollection_get_SyncRoot; };
    ::Il2CppObject* System_Collections_ICollection_get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_ICollection_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_System_Collections_ICollection_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_ICollection_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E084B90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Collections.ICollection.CopyTo"; using Fn = Fn_System_Collections_ICollection_CopyTo; };
    ::System::Void System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_ICollection_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_System_Collections_IList_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Collections_IList_get_Item { static constexpr ::std::uintptr_t rva = 0x1E084C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IList.get_Item"; using Fn = Fn_System_Collections_IList_get_Item; };
    ::Il2CppObject* System_Collections_IList_get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IList_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_System_Collections_IList_set_Item = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_set_Item { static constexpr ::std::uintptr_t rva = 0x1E084E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IList.set_Item"; using Fn = Fn_System_Collections_IList_set_Item; };
    ::System::Void System_Collections_IList_set_Item(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_set_Item(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_System_Collections_IList_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Contains { static constexpr ::std::uintptr_t rva = 0x1E085310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IList.Contains"; using Fn = Fn_System_Collections_IList_Contains; };
    ::System::Boolean System_Collections_IList_Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IList_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_System_Collections_IList_Add = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Add { static constexpr ::std::uintptr_t rva = 0x1E0853E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IList.Add"; using Fn = Fn_System_Collections_IList_Add; };
    ::System::Int32 System_Collections_IList_Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IList_Add(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_System_Collections_IList_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Remove { static constexpr ::std::uintptr_t rva = 0x1E0857B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "System.Collections.IList.Remove"; using Fn = Fn_System_Collections_IList_Remove; };
    ::System::Void System_Collections_IList_Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_System_Collections_IList_IndexOf = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E085BC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Collections.IList.IndexOf"; using Fn = Fn_System_Collections_IList_IndexOf; };
    ::System::Int32 System_Collections_IList_IndexOf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IList_IndexOf(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_System_Collections_IList_Insert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IList_Insert { static constexpr ::std::uintptr_t rva = 0x1E085C90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "System.Collections.IList.Insert"; using Fn = Fn_System_Collections_IList_Insert; };
    ::System::Void System_Collections_IList_Insert(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IList_Insert(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E086080u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnSet = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSet { static constexpr ::std::uintptr_t rva = 0x1E086150u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnSet"; using Fn = Fn_OnSet; };
    ::System::Void OnSet(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSet(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_OnInsert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInsert { static constexpr ::std::uintptr_t rva = 0x1E086160u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnInsert"; using Fn = Fn_OnInsert; };
    ::System::Void OnInsert(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInsert(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x1E086170u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnRemove = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRemove { static constexpr ::std::uintptr_t rva = 0x1E086180u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnRemove"; using Fn = Fn_OnRemove; };
    ::System::Void OnRemove(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemove(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x1E086190u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONVALIDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValidate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnSetComplete = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSetComplete { static constexpr ::std::uintptr_t rva = 0x1E0861F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnSetComplete"; using Fn = Fn_OnSetComplete; };
    ::System::Void OnSetComplete(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSETCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONSETCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSetComplete(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_OnInsertComplete = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInsertComplete { static constexpr ::std::uintptr_t rva = 0x1E086200u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnInsertComplete"; using Fn = Fn_OnInsertComplete; };
    ::System::Void OnInsertComplete(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONINSERTCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInsertComplete(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_OnClearComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClearComplete { static constexpr ::std::uintptr_t rva = 0x1E086210u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnClearComplete"; using Fn = Fn_OnClearComplete; };
    ::System::Void OnClearComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEARCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONCLEARCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClearComplete() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnRemoveComplete = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnRemoveComplete { static constexpr ::std::uintptr_t rva = 0x1E086220u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnRemoveComplete"; using Fn = Fn_OnRemoveComplete; };
    ::System::Void OnRemoveComplete(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_COLLECTIONBASE_ONREMOVECOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRemoveComplete(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionBase) == 0x18, "CollectionBase size mismatch");
static_assert(offsetof(CollectionBase, list) == 0x10, "CollectionBase.list offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
