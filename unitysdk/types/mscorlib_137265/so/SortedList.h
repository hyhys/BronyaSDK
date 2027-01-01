#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E091BC0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E091D80)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E091EB0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E091FA0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E093820)
#define SYSTEM_COLLECTIONS_SORTEDLIST_INIT_OFFSET UNITYSDK_OFFSET(0x1E091CA0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E092110)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E092450)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E092470)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E0925F0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E092600)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1E092680)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E092700)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x1E092710)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E092720)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E092730)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E092770)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x1E0927B0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E092830)
#define SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINSVALUE_OFFSET UNITYSDK_OFFSET(0x1E0928C0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E092950)
#define SYSTEM_COLLECTIONS_SORTEDLIST_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E092C40)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GETBYINDEX_OFFSET UNITYSDK_OFFSET(0x1E092D00)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E092DE0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E092E80)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GETKEY_OFFSET UNITYSDK_OFFSET(0x1E092EE0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GETKEYLIST_OFFSET UNITYSDK_OFFSET(0x1E092FE0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GETVALUELIST_OFFSET UNITYSDK_OFFSET(0x1E093050)
#define SYSTEM_COLLECTIONS_SORTEDLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E0930C0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E093170)
#define SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFKEY_OFFSET UNITYSDK_OFFSET(0x1E0932A0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFVALUE_OFFSET UNITYSDK_OFFSET(0x1E093320)
#define SYSTEM_COLLECTIONS_SORTEDLIST_INSERT_OFFSET UNITYSDK_OFFSET(0x1E092230)
#define SYSTEM_COLLECTIONS_SORTEDLIST_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x1E0933B0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E093510)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E093620)

namespace System::Collections {
namespace offsets {
struct SortedList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1498u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__syncRoot = 0x10u;
    static constexpr ::std::size_t kField_values = 0x18u;
    static constexpr ::std::size_t kField_keyList = 0x20u;
    static constexpr ::std::size_t kField_valueList = 0x28u;
    static constexpr ::std::size_t kField_keys = 0x30u;
    static constexpr ::std::size_t kField_comparer = 0x38u;
    static constexpr ::std::size_t kField_version = 0x40u;
    static constexpr ::std::size_t kField__size = 0x44u;
    static constexpr ::std::uint32_t kStatic_emptyArray = 0x89C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E091BC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E091D80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E091EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E091FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E093820u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E091CA0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E092110u;
    static constexpr int kSlot_Add = 21;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0x1E092450u;
    static constexpr int kSlot_get_Capacity = 22;
    static constexpr ::std::uintptr_t kRva_set_Capacity = 0x1E092470u;
    static constexpr int kSlot_set_Capacity = 23;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E0925F0u;
    static constexpr int kSlot_get_Count = 24;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E092600u;
    static constexpr int kSlot_get_Keys = 25;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1E092680u;
    static constexpr int kSlot_get_Values = 26;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E092700u;
    static constexpr int kSlot_get_IsReadOnly = 27;
    static constexpr ::std::uintptr_t kRva_get_IsFixedSize = 0x1E092710u;
    static constexpr int kSlot_get_IsFixedSize = 28;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E092720u;
    static constexpr int kSlot_get_IsSynchronized = 29;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E092730u;
    static constexpr int kSlot_get_SyncRoot = 30;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E092770u;
    static constexpr int kSlot_Clear = 31;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E0927B0u;
    static constexpr int kSlot_Clone = 32;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E092830u;
    static constexpr int kSlot_Contains = 33;
    static constexpr ::std::uintptr_t kRva_ContainsValue = 0x1E0928C0u;
    static constexpr int kSlot_ContainsValue = 34;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E092950u;
    static constexpr int kSlot_CopyTo = 35;
    static constexpr ::std::uintptr_t kRva_EnsureCapacity = 0x1E092C40u;
    static constexpr ::std::uintptr_t kRva_GetByIndex = 0x1E092D00u;
    static constexpr int kSlot_GetByIndex = 36;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E092DE0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E092E80u;
    static constexpr int kSlot_GetEnumerator = 37;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1E092EE0u;
    static constexpr int kSlot_GetKey = 38;
    static constexpr ::std::uintptr_t kRva_GetKeyList = 0x1E092FE0u;
    static constexpr int kSlot_GetKeyList = 39;
    static constexpr ::std::uintptr_t kRva_GetValueList = 0x1E093050u;
    static constexpr int kSlot_GetValueList = 40;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E0930C0u;
    static constexpr int kSlot_get_Item = 41;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E093170u;
    static constexpr int kSlot_set_Item = 42;
    static constexpr ::std::uintptr_t kRva_IndexOfKey = 0x1E0932A0u;
    static constexpr int kSlot_IndexOfKey = 43;
    static constexpr ::std::uintptr_t kRva_IndexOfValue = 0x1E093320u;
    static constexpr int kSlot_IndexOfValue = 44;
    static constexpr ::std::uintptr_t kRva_Insert = 0x1E092230u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x1E0933B0u;
    static constexpr int kSlot_RemoveAt = 45;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E093510u;
    static constexpr int kSlot_Remove = 46;
    static constexpr ::std::uintptr_t kRva_Synchronized = 0x1E093620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortedList_TypeDefinitionIndex = 1498u;
#pragma pack(push, 1)
class SortedList : public ::Il2CppObject {
public:
    using SyncSortedList = ::System::Collections::SortedList__SyncSortedList;
    using SortedListEnumerator = ::System::Collections::SortedList__SortedListEnumerator;
    using KeyList = ::System::Collections::SortedList__KeyList;
    using ValueList = ::System::Collections::SortedList__ValueList;
    ::Il2CppObject* _syncRoot; // 0x10
    ::Il2CppArray<::Il2CppObject*>* values; // 0x18
    ::System::Collections::SortedList__KeyList* keyList; // 0x20
    ::System::Collections::SortedList__ValueList* valueList; // 0x28
    ::Il2CppArray<::Il2CppObject*>* keys; // 0x30
    ::System::Collections::IComparer* comparer; // 0x38
    ::System::Int32 version; // 0x40
    ::System::Int32 _size; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_emptyArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(SortedList_TypeDefinitionIndex, 0x89C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E091BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E091D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Collections::IComparer*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E091EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Collections::IComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Collections::IComparer*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E091FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Collections::IComparer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IComparer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E093820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E091CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E092110u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_get_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0x1E092450u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int32 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Capacity() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_Capacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Capacity { static constexpr ::std::uintptr_t rva = 0x1E092470u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_Capacity"; using Fn = Fn_set_Capacity; };
    ::System::Void set_Capacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SET_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SET_CAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Capacity(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E0925F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Keys = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E092600u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::ICollection* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Values = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1E092680u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::System::Collections::ICollection* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Values() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E092700u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x1E092710u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsFixedSize"; using Fn = Fn_get_IsFixedSize; };
    ::System::Boolean get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E092720u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E092730u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E092770u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E0927B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E092830u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ContainsValue = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContainsValue { static constexpr ::std::uintptr_t rva = 0x1E0928C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ContainsValue"; using Fn = Fn_ContainsValue; };
    ::System::Boolean ContainsValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_CONTAINSVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E092950u; static constexpr int slot = 35; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2);
    }
    using Fn_EnsureCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureCapacity { static constexpr ::std::uintptr_t rva = 0x1E092C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCapacity"; using Fn = Fn_EnsureCapacity; };
    ::System::Void EnsureCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_ENSURECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_ENSURECAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByIndex = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByIndex { static constexpr ::std::uintptr_t rva = 0x1E092D00u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetByIndex"; using Fn = Fn_GetByIndex; };
    ::Il2CppObject* GetByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GETBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GETBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetByIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E092DE0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E092E80u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GetKey = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1E092EE0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::Il2CppObject* GetKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetKey(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_GetKeyList = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeyList { static constexpr ::std::uintptr_t rva = 0x1E092FE0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "GetKeyList"; using Fn = Fn_GetKeyList; };
    ::System::Collections::IList* GetKeyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GETKEYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GETKEYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IList* CallVirtual_GetKeyList() {
        return ::unitysdk::invoke_virtual<::System::Collections::IList*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_GetValueList = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_GetValueList { static constexpr ::std::uintptr_t rva = 0x1E093050u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetValueList"; using Fn = Fn_GetValueList; };
    ::System::Collections::IList* GetValueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GETVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GETVALUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IList* CallVirtual_GetValueList() {
        return ::unitysdk::invoke_virtual<::System::Collections::IList*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E0930C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Item(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E093170u; static constexpr int slot = 42; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_IndexOfKey = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IndexOfKey { static constexpr ::std::uintptr_t rva = 0x1E0932A0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "IndexOfKey"; using Fn = Fn_IndexOfKey; };
    ::System::Int32 IndexOfKey(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOfKey(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_IndexOfValue = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IndexOfValue { static constexpr ::std::uintptr_t rva = 0x1E093320u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IndexOfValue"; using Fn = Fn_IndexOfValue; };
    ::System::Int32 IndexOfValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_INDEXOFVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOfValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x1E092230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_INSERT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x1E0933B0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E093510u; static constexpr int slot = 46; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_Synchronized = ::System::Collections::SortedList* (*)(::System::Collections::SortedList*, const ::MethodInfo*);
    struct Hook_Synchronized { static constexpr ::std::uintptr_t rva = 0x1E093620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Synchronized"; using Fn = Fn_Synchronized; };
    static ::System::Collections::SortedList* Synchronized(::System::Collections::SortedList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SYNCHRONIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::SortedList* (*)(::System::Collections::SortedList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SYNCHRONIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortedList) == 0x48, "SortedList size mismatch");
static_assert(offsetof(SortedList, _syncRoot) == 0x10, "SortedList._syncRoot offset mismatch");
static_assert(offsetof(SortedList, values) == 0x18, "SortedList.values offset mismatch");
static_assert(offsetof(SortedList, keyList) == 0x20, "SortedList.keyList offset mismatch");
static_assert(offsetof(SortedList, valueList) == 0x28, "SortedList.valueList offset mismatch");
static_assert(offsetof(SortedList, keys) == 0x30, "SortedList.keys offset mismatch");
static_assert(offsetof(SortedList, comparer) == 0x38, "SortedList.comparer offset mismatch");
static_assert(offsetof(SortedList, version) == 0x40, "SortedList.version offset mismatch");
static_assert(offsetof(SortedList, _size) == 0x44, "SortedList._size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
