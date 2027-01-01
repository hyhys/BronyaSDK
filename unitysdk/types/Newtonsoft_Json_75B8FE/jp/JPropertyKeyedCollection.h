#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E386B50)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E387DC0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ADDKEY_OFFSET UNITYSDK_OFFSET(0x1E386BC0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0x1E386E00)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E386E90)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ENSUREDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1E386D30)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GETKEYFORITEM_OFFSET UNITYSDK_OFFSET(0x1E386F40)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INSERTITEM_OFFSET UNITYSDK_OFFSET(0x1E386FB0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0x1E387070)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x1E387270)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_SETITEM_OFFSET UNITYSDK_OFFSET(0x1E3872D0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1E387700)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x1E3877C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INDEXOFREFERENCE_OFFSET UNITYSDK_OFFSET(0x1E387980)
#define NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E387A50)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JPropertyKeyedCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dictionary = 0x20u;
    static constexpr ::std::uint32_t kStatic_Comparer = 0x2C950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E386B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E387DC0u;
    static constexpr ::std::uintptr_t kRva_AddKey = 0x1E386BC0u;
    static constexpr ::std::uintptr_t kRva_ClearItems = 0x1E386E00u;
    static constexpr int kSlot_ClearItems = 35;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1E386E90u;
    static constexpr ::std::uintptr_t kRva_EnsureDictionary = 0x1E386D30u;
    static constexpr ::std::uintptr_t kRva_GetKeyForItem = 0x1E386F40u;
    static constexpr ::std::uintptr_t kRva_InsertItem = 0x1E386FB0u;
    static constexpr int kSlot_InsertItem = 36;
    static constexpr ::std::uintptr_t kRva_RemoveItem = 0x1E387070u;
    static constexpr int kSlot_RemoveItem = 37;
    static constexpr ::std::uintptr_t kRva_RemoveKey = 0x1E387270u;
    static constexpr ::std::uintptr_t kRva_SetItem = 0x1E3872D0u;
    static constexpr int kSlot_SetItem = 38;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0x1E387700u;
    static constexpr ::std::uintptr_t kRva_get_Keys = 0x1E3877C0u;
    static constexpr ::std::uintptr_t kRva_IndexOfReference = 0x1E387980u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E387A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPropertyKeyedCollection_TypeDefinitionIndex = 9890u;
#pragma pack(push, 1)
class JPropertyKeyedCollection : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::Il2CppDictionary<::System::String*, ::Newtonsoft::Json::Linq::JToken*>* _dictionary; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Comparer() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JPropertyKeyedCollection_TypeDefinitionIndex, 0x2C950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E386B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E387DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddKey = ::System::Void (*)(void*, ::System::String*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_AddKey { static constexpr ::std::uintptr_t rva = 0x1E386BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKey"; using Fn = Fn_AddKey; };
    ::System::Void AddKey(::System::String* a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ADDKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ADDKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItems { static constexpr ::std::uintptr_t rva = 0x1E386E00u; static constexpr int slot = 35; static constexpr ::std::string_view name = "ClearItems"; using Fn = Fn_ClearItems; };
    ::System::Void ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1E386E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureDictionary { static constexpr ::std::uintptr_t rva = 0x1E386D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDictionary"; using Fn = Fn_EnsureDictionary; };
    ::System::Void EnsureDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ENSUREDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_ENSUREDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeyForItem = ::System::String* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_GetKeyForItem { static constexpr ::std::uintptr_t rva = 0x1E386F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyForItem"; using Fn = Fn_GetKeyForItem; };
    ::System::String* GetKeyForItem(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GETKEYFORITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GETKEYFORITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertItem = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_InsertItem { static constexpr ::std::uintptr_t rva = 0x1E386FB0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "InsertItem"; using Fn = Fn_InsertItem; };
    ::System::Void InsertItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INSERTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INSERTITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_RemoveItem = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveItem { static constexpr ::std::uintptr_t rva = 0x1E387070u; static constexpr int slot = 37; static constexpr ::std::string_view name = "RemoveItem"; using Fn = Fn_RemoveItem; };
    ::System::Void RemoveItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveItem(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_RemoveKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveKey { static constexpr ::std::uintptr_t rva = 0x1E387270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKey"; using Fn = Fn_RemoveKey; };
    ::System::Void RemoveKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_REMOVEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItem = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_SetItem { static constexpr ::std::uintptr_t rva = 0x1E3872D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "SetItem"; using Fn = Fn_SetItem; };
    ::System::Void SetItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_SETITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_SETITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::Newtonsoft::Json::Linq::JToken**, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0x1E387700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::String* a1, ::Newtonsoft::Json::Linq::JToken** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Newtonsoft::Json::Linq::JToken**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Keys = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keys { static constexpr ::std::uintptr_t rva = 0x1E3877C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keys"; using Fn = Fn_get_Keys; };
    ::Il2CppObject* get_Keys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GET_KEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_GET_KEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IndexOfReference = ::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_IndexOfReference { static constexpr ::std::uintptr_t rva = 0x1E387980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfReference"; using Fn = Fn_IndexOfReference; };
    ::System::Int32 IndexOfReference(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INDEXOFREFERENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_INDEXOFREFERENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JPropertyKeyedCollection*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E387A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Boolean Compare(::Newtonsoft::Json::Linq::JPropertyKeyedCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JPropertyKeyedCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTYKEYEDCOLLECTION_COMPARE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPropertyKeyedCollection) == 0x28, "JPropertyKeyedCollection size mismatch");
static_assert(offsetof(JPropertyKeyedCollection, _dictionary) == 0x20, "JPropertyKeyedCollection._dictionary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
