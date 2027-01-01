#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/di/DictionaryEntry.h"

#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E08AFE0)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CLONE_OFFSET UNITYSDK_OFFSET(0x1E08C830)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1E08C8D0)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E08C940)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x1E08CA20)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E08CAA0)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E08CB20)
#define SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E08CB90)

namespace System::Collections {
namespace offsets {
struct Hashtable__HashtableEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1477u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hashtable = 0x10u;
    static constexpr ::std::size_t kField_currentKey = 0x18u;
    static constexpr ::std::size_t kField_currentValue = 0x20u;
    static constexpr ::std::size_t kField_current = 0x28u;
    static constexpr ::std::size_t kField_getObjectRetType = 0x2Cu;
    static constexpr ::std::size_t kField_bucket = 0x30u;
    static constexpr ::std::size_t kField_version = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E08AFE0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E08C830u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1E08C8D0u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E08C940u;
    static constexpr int kSlot_MoveNext = 12;
    static constexpr ::std::uintptr_t kRva_get_Entry = 0x1E08CA20u;
    static constexpr int kSlot_get_Entry = 13;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E08CAA0u;
    static constexpr int kSlot_get_Current = 14;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E08CB20u;
    static constexpr int kSlot_get_Value = 15;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E08CB90u;
    static constexpr int kSlot_Reset = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hashtable__HashtableEnumerator_TypeDefinitionIndex = 1477u;
#pragma pack(push, 1)
class Hashtable__HashtableEnumerator : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* hashtable; // 0x10
    ::Il2CppObject* currentKey; // 0x18
    ::Il2CppObject* currentValue; // 0x20
    ::System::Boolean current; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 getObjectRetType; // 0x2C
    ::System::Int32 bucket; // 0x30
    ::System::Int32 version; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::Hashtable*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E08AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::Hashtable* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Hashtable*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E08C830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Key = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1E08C8D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppObject* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E08C940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Entry = ::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entry { static constexpr ::std::uintptr_t rva = 0x1E08CA20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Entry"; using Fn = Fn_get_Entry; };
    ::System::Collections::DictionaryEntry get_Entry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_ENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_ENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::DictionaryEntry CallVirtual_get_Entry() {
        return ::unitysdk::invoke_virtual<::System::Collections::DictionaryEntry>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E08CAA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E08CB20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E08CB90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_HASHTABLE_HASHTABLEENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hashtable__HashtableEnumerator) == 0x38, "Hashtable__HashtableEnumerator size mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, hashtable) == 0x10, "Hashtable__HashtableEnumerator.hashtable offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, currentKey) == 0x18, "Hashtable__HashtableEnumerator.currentKey offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, currentValue) == 0x20, "Hashtable__HashtableEnumerator.currentValue offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, current) == 0x28, "Hashtable__HashtableEnumerator.current offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, getObjectRetType) == 0x2C, "Hashtable__HashtableEnumerator.getObjectRetType offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, bucket) == 0x30, "Hashtable__HashtableEnumerator.bucket offset mismatch");
static_assert(offsetof(Hashtable__HashtableEnumerator, version) == 0x34, "Hashtable__HashtableEnumerator.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
