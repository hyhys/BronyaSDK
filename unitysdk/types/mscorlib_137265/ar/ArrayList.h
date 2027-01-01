#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E07C000)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E07C040)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E07C110)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E07DD10)
#define SYSTEM_COLLECTIONS_ARRAYLIST_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E07C340)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E07C3F0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x1E07C400)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E07C410)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E07C420)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E07C430)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E07C470)
#define SYSTEM_COLLECTIONS_ARRAYLIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E07C4E0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_ADAPTER_OFFSET UNITYSDK_OFFSET(0x1E07C5C0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E07C6E0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x1E07C900)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E07C990)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x1E07C9C0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E07CA20)
#define SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E07CB70)
#define SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_2 UNITYSDK_OFFSET(0x1E07CC00)
#define SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_3 UNITYSDK_OFFSET(0x1E07CCF0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E07C830)
#define SYSTEM_COLLECTIONS_ARRAYLIST_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E07CDE0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E07CF10)
#define SYSTEM_COLLECTIONS_ARRAYLIST_INSERT_OFFSET UNITYSDK_OFFSET(0x1E07CF30)
#define SYSTEM_COLLECTIONS_ARRAYLIST_INSERTRANGE_OFFSET UNITYSDK_OFFSET(0x1E07D140)
#define SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET UNITYSDK_OFFSET(0x1E07D550)
#define SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET_2 UNITYSDK_OFFSET(0x1E07D5C0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E07D6E0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x1E07D7F0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_REMOVERANGE_OFFSET UNITYSDK_OFFSET(0x1E07D8B0)
#define SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET UNITYSDK_OFFSET(0x1E07DA20)
#define SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET_2 UNITYSDK_OFFSET(0x1E07DB20)
#define SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET UNITYSDK_OFFSET(0x1E07DC30)
#define SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E07DC70)

namespace System::Collections {
namespace offsets {
struct ArrayList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1458u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__syncRoot = 0x10u;
    static constexpr ::std::size_t kField__items = 0x18u;
    static constexpr ::std::size_t kField__size = 0x20u;
    static constexpr ::std::size_t kField__version = 0x24u;
    static constexpr ::std::uint32_t kStatic_emptyArray = 0x7D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E07C000u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E07C040u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E07C110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E07DD10u;
    static constexpr ::std::uintptr_t kRva_set_Capacity = 0x1E07C340u;
    static constexpr int kSlot_set_Capacity = 21;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E07C3F0u;
    static constexpr int kSlot_get_Count = 22;
    static constexpr ::std::uintptr_t kRva_get_IsFixedSize = 0x1E07C400u;
    static constexpr int kSlot_get_IsFixedSize = 23;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E07C410u;
    static constexpr int kSlot_get_IsReadOnly = 24;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E07C420u;
    static constexpr int kSlot_get_IsSynchronized = 25;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E07C430u;
    static constexpr int kSlot_get_SyncRoot = 26;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E07C470u;
    static constexpr int kSlot_get_Item = 27;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E07C4E0u;
    static constexpr int kSlot_set_Item = 28;
    static constexpr ::std::uintptr_t kRva_Adapter = 0x1E07C5C0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E07C6E0u;
    static constexpr int kSlot_Add = 29;
    static constexpr ::std::uintptr_t kRva_AddRange = 0x1E07C900u;
    static constexpr int kSlot_AddRange = 30;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E07C990u;
    static constexpr int kSlot_Clear = 31;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E07C9C0u;
    static constexpr int kSlot_Clone = 32;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E07CA20u;
    static constexpr int kSlot_Contains = 33;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E07CB70u;
    static constexpr int kSlot_CopyTo = 34;
    static constexpr ::std::uintptr_t kRva_CopyTo_2 = 0x1E07CC00u;
    static constexpr int kSlot_CopyTo_2 = 35;
    static constexpr ::std::uintptr_t kRva_CopyTo_3 = 0x1E07CCF0u;
    static constexpr int kSlot_CopyTo_3 = 36;
    static constexpr ::std::uintptr_t kRva_EnsureCapacity = 0x1E07C830u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E07CDE0u;
    static constexpr int kSlot_GetEnumerator = 37;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E07CF10u;
    static constexpr int kSlot_IndexOf = 38;
    static constexpr ::std::uintptr_t kRva_Insert = 0x1E07CF30u;
    static constexpr int kSlot_Insert = 39;
    static constexpr ::std::uintptr_t kRva_InsertRange = 0x1E07D140u;
    static constexpr int kSlot_InsertRange = 40;
    static constexpr ::std::uintptr_t kRva_ReadOnly = 0x1E07D550u;
    static constexpr ::std::uintptr_t kRva_ReadOnly_2 = 0x1E07D5C0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E07D6E0u;
    static constexpr int kSlot_Remove = 41;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x1E07D7F0u;
    static constexpr int kSlot_RemoveAt = 42;
    static constexpr ::std::uintptr_t kRva_RemoveRange = 0x1E07D8B0u;
    static constexpr int kSlot_RemoveRange = 43;
    static constexpr ::std::uintptr_t kRva_Sort = 0x1E07DA20u;
    static constexpr int kSlot_Sort = 44;
    static constexpr ::std::uintptr_t kRva_Sort_2 = 0x1E07DB20u;
    static constexpr int kSlot_Sort_2 = 45;
    static constexpr ::std::uintptr_t kRva_ToArray = 0x1E07DC30u;
    static constexpr int kSlot_ToArray = 46;
    static constexpr ::std::uintptr_t kRva_ToArray_2 = 0x1E07DC70u;
    static constexpr int kSlot_ToArray_2 = 47;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayList_TypeDefinitionIndex = 1458u;
#pragma pack(push, 1)
class ArrayList : public ::Il2CppObject {
public:
    using IListWrapper = ::System::Collections::ArrayList__IListWrapper;
    using ReadOnlyList = ::System::Collections::ArrayList__ReadOnlyList;
    using ReadOnlyArrayList = ::System::Collections::ArrayList__ReadOnlyArrayList;
    using ArrayListEnumeratorSimple = ::System::Collections::ArrayList__ArrayListEnumeratorSimple;
    ::Il2CppObject* _syncRoot; // 0x10
    ::Il2CppArray<::Il2CppObject*>* _items; // 0x18
    ::System::Int32 _size; // 0x20
    ::System::Int32 _version; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_emptyArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(ArrayList_TypeDefinitionIndex, 0x7D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E07C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E07C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E07C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Collections::ICollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E07DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_Capacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Capacity { static constexpr ::std::uintptr_t rva = 0x1E07C340u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_Capacity"; using Fn = Fn_set_Capacity; };
    ::System::Void set_Capacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_SET_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_SET_CAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Capacity(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E07C3F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x1E07C400u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsFixedSize"; using Fn = Fn_get_IsFixedSize; };
    ::System::Boolean get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E07C410u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E07C420u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E07C430u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E07C470u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E07C4E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_Adapter = ::System::Collections::ArrayList* (*)(::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_Adapter { static constexpr ::std::uintptr_t rva = 0x1E07C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Adapter"; using Fn = Fn_Adapter; };
    static ::System::Collections::ArrayList* Adapter(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_ADAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_ADAPTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E07C6E0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Int32 Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Add(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_AddRange = ::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook_AddRange { static constexpr ::std::uintptr_t rva = 0x1E07C900u; static constexpr int slot = 30; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange; };
    ::System::Void AddRange(::System::Collections::ICollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_ADDRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_ADDRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddRange(::System::Collections::ICollection* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E07C990u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E07C9C0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E07CA20u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E07CB70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_CopyTo_2 = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo_2 { static constexpr ::std::uintptr_t rva = 0x1E07CC00u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_2; };
    ::System::Void CopyTo_2(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_2(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2);
    }
    using Fn_CopyTo_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo_3 { static constexpr ::std::uintptr_t rva = 0x1E07CCF0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_3; };
    ::System::Void CopyTo_3(::System::Int32 a1, ::System::Array* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_COPYTO_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_3(::System::Int32 a1, ::System::Array* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3, a4);
    }
    using Fn_EnsureCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureCapacity { static constexpr ::std::uintptr_t rva = 0x1E07C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCapacity"; using Fn = Fn_EnsureCapacity; };
    ::System::Void EnsureCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_ENSURECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_ENSURECAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E07CDE0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E07CF10u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOf(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x1E07CF30u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_INSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Insert(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_InsertRange = ::System::Void (*)(void*, ::System::Int32, ::System::Collections::ICollection*, const ::MethodInfo*);
    struct Hook_InsertRange { static constexpr ::std::uintptr_t rva = 0x1E07D140u; static constexpr int slot = 40; static constexpr ::std::string_view name = "InsertRange"; using Fn = Fn_InsertRange; };
    ::System::Void InsertRange(::System::Int32 a1, ::System::Collections::ICollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_INSERTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Collections::ICollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_INSERTRANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertRange(::System::Int32 a1, ::System::Collections::ICollection* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_ReadOnly = ::System::Collections::IList* (*)(::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_ReadOnly { static constexpr ::std::uintptr_t rva = 0x1E07D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadOnly"; using Fn = Fn_ReadOnly; };
    static ::System::Collections::IList* ReadOnly(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadOnly_2 = ::System::Collections::ArrayList* (*)(::System::Collections::ArrayList*, const ::MethodInfo*);
    struct Hook_ReadOnly_2 { static constexpr ::std::uintptr_t rva = 0x1E07D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadOnly"; using Fn = Fn_ReadOnly_2; };
    static ::System::Collections::ArrayList* ReadOnly_2(::System::Collections::ArrayList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(::System::Collections::ArrayList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_READONLY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E07D6E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x1E07D7F0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_RemoveRange = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveRange { static constexpr ::std::uintptr_t rva = 0x1E07D8B0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "RemoveRange"; using Fn = Fn_RemoveRange; };
    ::System::Void RemoveRange(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_REMOVERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_REMOVERANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveRange(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2);
    }
    using Fn_Sort = ::System::Void (*)(void*, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0x1E07DA20u; static constexpr int slot = 44; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(::System::Collections::IComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sort(::System::Collections::IComparer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_Sort_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook_Sort_2 { static constexpr ::std::uintptr_t rva = 0x1E07DB20u; static constexpr int slot = 45; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort_2; };
    ::System::Void Sort_2(::System::Int32 a1, ::System::Int32 a2, ::System::Collections::IComparer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_SORT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Sort_2(::System::Int32 a1, ::System::Int32 a2, ::System::Collections::IComparer* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2, a3);
    }
    using Fn_ToArray = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToArray { static constexpr ::std::uintptr_t rva = 0x1E07DC30u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray; };
    ::Il2CppArray<::Il2CppObject*>* ToArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_ToArray() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_ToArray_2 = ::System::Array* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ToArray_2 { static constexpr ::std::uintptr_t rva = 0x1E07DC70u; static constexpr int slot = 47; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray_2; };
    ::System::Array* ToArray_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_ARRAYLIST_TOARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Array* CallVirtual_ToArray_2(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Array*>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayList) == 0x28, "ArrayList size mismatch");
static_assert(offsetof(ArrayList, _syncRoot) == 0x10, "ArrayList._syncRoot offset mismatch");
static_assert(offsetof(ArrayList, _items) == 0x18, "ArrayList._items offset mismatch");
static_assert(offsetof(ArrayList, _size) == 0x20, "ArrayList._size offset mismatch");
static_assert(offsetof(ArrayList, _version) == 0x24, "ArrayList._version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
