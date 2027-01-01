#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/di/DictionaryEntry.h"

#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E092E40)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CLONE_OFFSET UNITYSDK_OFFSET(0x1E094070)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1E094110)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E0941D0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x1E0942D0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E0943A0)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E094450)
#define SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E094510)

namespace System::Collections {
namespace offsets {
struct SortedList__SortedListEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1500u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_sortedList = 0x18u;
    static constexpr ::std::size_t kField_key = 0x20u;
    static constexpr ::std::size_t kField_getObjectRetType = 0x28u;
    static constexpr ::std::size_t kField_version = 0x2Cu;
    static constexpr ::std::size_t kField_current = 0x30u;
    static constexpr ::std::size_t kField_endIndex = 0x34u;
    static constexpr ::std::size_t kField_index = 0x38u;
    static constexpr ::std::size_t kField_startIndex = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E092E40u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E094070u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1E094110u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E0941D0u;
    static constexpr int kSlot_MoveNext = 12;
    static constexpr ::std::uintptr_t kRva_get_Entry = 0x1E0942D0u;
    static constexpr int kSlot_get_Entry = 13;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E0943A0u;
    static constexpr int kSlot_get_Current = 14;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E094450u;
    static constexpr int kSlot_get_Value = 15;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E094510u;
    static constexpr int kSlot_Reset = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortedList__SortedListEnumerator_TypeDefinitionIndex = 1500u;
#pragma pack(push, 1)
class SortedList__SortedListEnumerator : public ::Il2CppObject {
public:
    ::Il2CppObject* value; // 0x10
    ::System::Collections::SortedList* sortedList; // 0x18
    ::Il2CppObject* key; // 0x20
    ::System::Int32 getObjectRetType; // 0x28
    ::System::Int32 version; // 0x2C
    ::System::Boolean current; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 endIndex; // 0x34
    ::System::Int32 index; // 0x38
    ::System::Int32 startIndex; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::SortedList*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E092E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::SortedList* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::SortedList*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E094070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Key = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1E094110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppObject* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E0941D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Entry = ::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entry { static constexpr ::std::uintptr_t rva = 0x1E0942D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Entry"; using Fn = Fn_get_Entry; };
    ::System::Collections::DictionaryEntry get_Entry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_ENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_ENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::DictionaryEntry CallVirtual_get_Entry() {
        return ::unitysdk::invoke_virtual<::System::Collections::DictionaryEntry>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E0943A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E094450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E094510u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SORTEDLIST_SORTEDLISTENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortedList__SortedListEnumerator) == 0x40, "SortedList__SortedListEnumerator size mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, value) == 0x10, "SortedList__SortedListEnumerator.value offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, sortedList) == 0x18, "SortedList__SortedListEnumerator.sortedList offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, key) == 0x20, "SortedList__SortedListEnumerator.key offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, getObjectRetType) == 0x28, "SortedList__SortedListEnumerator.getObjectRetType offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, version) == 0x2C, "SortedList__SortedListEnumerator.version offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, current) == 0x30, "SortedList__SortedListEnumerator.current offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, endIndex) == 0x34, "SortedList__SortedListEnumerator.endIndex offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, index) == 0x38, "SortedList__SortedListEnumerator.index offset mismatch");
static_assert(offsetof(SortedList__SortedListEnumerator, startIndex) == 0x3C, "SortedList__SortedListEnumerator.startIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
