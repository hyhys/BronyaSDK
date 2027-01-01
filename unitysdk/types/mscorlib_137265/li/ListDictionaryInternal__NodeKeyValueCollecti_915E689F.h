#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E08FF00)
#define SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E08FF30)
#define SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E08FFB0)
#define SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E090060)

namespace System::Collections {
namespace offsets {
struct ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1493u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::size_t kField_current = 0x18u;
    static constexpr ::std::size_t kField_start = 0x20u;
    static constexpr ::std::size_t kField_isKeys = 0x21u;
    static constexpr ::std::size_t kField_version = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E08FF00u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E08FF30u;
    static constexpr int kSlot_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E08FFB0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E090060u;
    static constexpr int kSlot_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator_TypeDefinitionIndex = 1493u;
#pragma pack(push, 1)
class ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator : public ::Il2CppObject {
public:
    ::System::Collections::ListDictionaryInternal* list; // 0x10
    ::System::Collections::ListDictionaryInternal__DictionaryNode* current; // 0x18
    ::System::Boolean start; // 0x20
    ::System::Boolean isKeys; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 version; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::ListDictionaryInternal*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E08FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::ListDictionaryInternal* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::ListDictionaryInternal*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E08FF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E08FFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E090060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_LISTDICTIONARYINTERNAL_NODEKEYVALUECOLLECTION_NODEKEYVALUEENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator) == 0x28, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator size mismatch");
static_assert(offsetof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator, list) == 0x10, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator.list offset mismatch");
static_assert(offsetof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator, current) == 0x18, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator.current offset mismatch");
static_assert(offsetof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator, start) == 0x20, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator.start offset mismatch");
static_assert(offsetof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator, isKeys) == 0x21, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator.isKeys offset mismatch");
static_assert(offsetof(ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator, version) == 0x24, "ListDictionaryInternal__NodeKeyValueCollection__NodeKeyValueEnumerator.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
