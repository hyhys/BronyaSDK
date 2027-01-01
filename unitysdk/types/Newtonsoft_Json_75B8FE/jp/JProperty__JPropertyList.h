#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E385DF0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E386860)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E3868C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E386910)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E386920)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E386930)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E386940)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E3869C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E3869E0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x1E3869F0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E385FC0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INSERT_OFFSET UNITYSDK_OFFSET(0x1E386A00)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x1E386A10)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E386A20)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E386A30)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JProperty__JPropertyList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9925u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__token = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E385DF0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E386860u;
    static constexpr int kSlot_GetEnumerator = 16;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1E3868C0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 17;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E386910u;
    static constexpr int kSlot_Add = 11;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E386920u;
    static constexpr int kSlot_Clear = 12;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E386930u;
    static constexpr int kSlot_Contains = 13;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E386940u;
    static constexpr int kSlot_CopyTo = 14;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E3869C0u;
    static constexpr int kSlot_Remove = 15;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E3869E0u;
    static constexpr int kSlot_get_Count = 9;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x1E3869F0u;
    static constexpr int kSlot_get_IsReadOnly = 10;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E385FC0u;
    static constexpr int kSlot_IndexOf = 6;
    static constexpr ::std::uintptr_t kRva_Insert = 0x1E386A00u;
    static constexpr int kSlot_Insert = 7;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0x1E386A10u;
    static constexpr int kSlot_RemoveAt = 8;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E386A20u;
    static constexpr int kSlot_get_Item = 4;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E386A30u;
    static constexpr int kSlot_set_Item = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JProperty__JPropertyList_TypeDefinitionIndex = 9925u;
#pragma pack(push, 1)
class JProperty__JPropertyList : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_1 = ::Newtonsoft::Json::Linq::JProperty__JPropertyList__m_GetEnumerator_d_u_1;
    ::Newtonsoft::Json::Linq::JToken* _token; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E385DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E386860u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E3868C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E386910u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E386920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E386930u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Contains(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E386940u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E3869C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Remove(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E3869E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x1E3869F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReadOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IndexOf = ::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E385FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    ::System::Int32 IndexOf(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INDEXOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOf(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Insert = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x1E386A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Void Insert(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_INSERT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Insert(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0x1E386A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_Item = ::Newtonsoft::Json::Linq::JToken* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E386A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::Newtonsoft::Json::Linq::JToken* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_get_Item(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E386A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_JPROPERTYLIST_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Item(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JProperty__JPropertyList) == 0x18, "JProperty__JPropertyList size mismatch");
static_assert(offsetof(JProperty__JPropertyList, _token) == 0x10, "JProperty__JPropertyList._token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
