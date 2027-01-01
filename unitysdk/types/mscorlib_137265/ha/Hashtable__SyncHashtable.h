#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/Hashtable.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E08B860)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E08CFC0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E08D0B0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E08D280)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E08D310)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x1E08D3A0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E08D430)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E08D440)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E08D4E0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E08D6B0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ADD_OFFSET UNITYSDK_OFFSET(0x1E08D740)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E08D910)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E08DAB0)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x1E08DB50)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E08DC50)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x1E08DE20)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E08E070)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E08E100)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E08E190)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x1E08E350)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E08E510)
#define SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E08E6C0)

namespace System::Collections {
namespace offsets {
struct Hashtable__SyncHashtable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1476u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__table = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E08B860u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E08CFC0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E08D0B0u;
    static constexpr int kSlot_GetObjectData = 42;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E08D280u;
    static constexpr int kSlot_get_Count = 41;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E08D310u;
    static constexpr int kSlot_get_IsReadOnly = 33;
    static constexpr ::std::uintptr_t kRva_get_IsFixedSize = 0x1E08D3A0u;
    static constexpr int kSlot_get_IsFixedSize = 34;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E08D430u;
    static constexpr int kSlot_get_IsSynchronized = 35;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E08D440u;
    static constexpr int kSlot_get_Item = 29;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E08D4E0u;
    static constexpr int kSlot_set_Item = 30;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E08D6B0u;
    static constexpr int kSlot_get_SyncRoot = 40;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E08D740u;
    static constexpr int kSlot_Add = 23;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E08D910u;
    static constexpr int kSlot_Clear = 24;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E08DAB0u;
    static constexpr int kSlot_Contains = 26;
    static constexpr ::std::uintptr_t kRva_ContainsKey = 0x1E08DB50u;
    static constexpr int kSlot_ContainsKey = 27;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E08DC50u;
    static constexpr int kSlot_CopyTo = 28;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E08DE20u;
    static constexpr int kSlot_Clone = 25;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E08E070u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 19;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E08E100u;
    static constexpr int kSlot_GetEnumerator = 31;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E08E190u;
    static constexpr int kSlot_get_Keys = 37;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x1E08E350u;
    static constexpr int kSlot_get_Values = 38;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E08E510u;
    static constexpr int kSlot_Remove = 39;
    static constexpr ::std::uintptr_t kRva_OnDeserialization = 0x1E08E6C0u;
    static constexpr int kSlot_OnDeserialization = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hashtable__SyncHashtable_TypeDefinitionIndex = 1476u;
#pragma pack(push, 1)
class Hashtable__SyncHashtable : public ::System::Collections::Hashtable {
public:
    ::System::Collections::Hashtable* _table; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::Hashtable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E08B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::Hashtable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Hashtable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E08CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E08D0B0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E08D280u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E08D310u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsFixedSize = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFixedSize { static constexpr ::std::uintptr_t rva = 0x1E08D3A0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IsFixedSize"; using Fn = Fn_get_IsFixedSize; };
    ::System::Boolean get_IsFixedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISFIXEDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISFIXEDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFixedSize() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E08D430u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_Item = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E08D440u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Il2CppObject* get_Item(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Item(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E08D4E0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E08D6B0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E08D740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E08D910u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E08DAB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_ContainsKey = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContainsKey { static constexpr ::std::uintptr_t rva = 0x1E08DB50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ContainsKey"; using Fn = Fn_ContainsKey; };
    ::System::Boolean ContainsKey(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CONTAINSKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsKey(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E08DC50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E08DE20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E08E070u; static constexpr int slot = 19; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetEnumerator = ::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E08E100u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IDictionaryEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionaryEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IDictionaryEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionaryEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_Keys = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E08E190u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::System::Collections::ICollection* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Keys() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_Values = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x1E08E350u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::System::Collections::ICollection* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::ICollection* CallVirtual_get_Values() {
        return ::unitysdk::invoke_virtual<::System::Collections::ICollection*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E08E510u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E08E6C0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnDeserialization"; using Fn = Fn_OnDeserialization; };
    ::System::Void OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_SYNCHASHTABLE_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hashtable__SyncHashtable) == 0x58, "Hashtable__SyncHashtable size mismatch");
static_assert(offsetof(Hashtable__SyncHashtable, _table) == 0x50, "Hashtable__SyncHashtable._table offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
