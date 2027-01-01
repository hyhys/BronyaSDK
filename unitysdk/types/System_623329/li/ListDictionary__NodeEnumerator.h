#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/di/DictionaryEntry.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21181690)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x21181720)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x211817B0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x21181840)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x211818C0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x21181940)
#define SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x211819F0)

namespace System::Collections::Specialized {
namespace offsets {
struct ListDictionary__NodeEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2990u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_current = 0x10u;
    static constexpr ::std::size_t kField_list = 0x18u;
    static constexpr ::std::size_t kField_version = 0x20u;
    static constexpr ::std::size_t kField_start = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21181690u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x21181720u;
    static constexpr int kSlot_get_Current = 8;
    static constexpr ::std::uintptr_t kRva_get_Entry = 0x211817B0u;
    static constexpr int kSlot_get_Entry = 6;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x21181840u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x211818C0u;
    static constexpr int kSlot_get_Value = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x21181940u;
    static constexpr int kSlot_MoveNext = 7;
    static constexpr ::std::uintptr_t kRva_Reset = 0x211819F0u;
    static constexpr int kSlot_Reset = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListDictionary__NodeEnumerator_TypeDefinitionIndex = 2990u;
#pragma pack(push, 1)
class ListDictionary__NodeEnumerator : public ::Il2CppObject {
public:
    ::System::Collections::Specialized::ListDictionary__DictionaryNode* current; // 0x10
    ::System::Collections::Specialized::ListDictionary* list; // 0x18
    ::System::Int32 version; // 0x20
    ::System::Boolean start; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::Specialized::ListDictionary*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21181690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::Specialized::ListDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::Specialized::ListDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x21181720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Entry = ::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entry { static constexpr ::std::uintptr_t rva = 0x211817B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Entry"; using Fn = Fn_get_Entry; };
    ::System::Collections::DictionaryEntry get_Entry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_ENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::DictionaryEntry (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_ENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::DictionaryEntry CallVirtual_get_Entry() {
        return ::unitysdk::invoke_virtual<::System::Collections::DictionaryEntry>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Key = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x21181840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppObject* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x211818C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x21181940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x211819F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_LISTDICTIONARY_NODEENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListDictionary__NodeEnumerator) == 0x28, "ListDictionary__NodeEnumerator size mismatch");
static_assert(offsetof(ListDictionary__NodeEnumerator, current) == 0x10, "ListDictionary__NodeEnumerator.current offset mismatch");
static_assert(offsetof(ListDictionary__NodeEnumerator, list) == 0x18, "ListDictionary__NodeEnumerator.list offset mismatch");
static_assert(offsetof(ListDictionary__NodeEnumerator, version) == 0x20, "ListDictionary__NodeEnumerator.version offset mismatch");
static_assert(offsetof(ListDictionary__NodeEnumerator, start) == 0x24, "ListDictionary__NodeEnumerator.start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
