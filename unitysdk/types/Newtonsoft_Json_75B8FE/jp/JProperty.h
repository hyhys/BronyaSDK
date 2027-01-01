#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/jc/JContainer.h"

#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E385D90)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E381B40)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E383970)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_CHILDRENTOKENS_OFFSET UNITYSDK_OFFSET(0x1E385990)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E3859A0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E381A60)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E3838C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GETITEM_OFFSET UNITYSDK_OFFSET(0x1E385E00)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_SETITEM_OFFSET UNITYSDK_OFFSET(0x1E385AF0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0x1E385E70)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEMAT_OFFSET UNITYSDK_OFFSET(0x1E385F00)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_INDEXOFITEM_OFFSET UNITYSDK_OFFSET(0x1E385F90)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_INSERTITEM_OFFSET UNITYSDK_OFFSET(0x1E3859B0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CONTAINSITEM_OFFSET UNITYSDK_OFFSET(0x1E385FD0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0x1E385FF0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_DEEPEQUALS_OFFSET UNITYSDK_OFFSET(0x1E386080)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x1E386120)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E3861B0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_WRITETO_OFFSET UNITYSDK_OFFSET(0x1E3861C0)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_GETDEEPHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E386380)
#define NEWTONSOFT_JSON_LINQ_JPROPERTY_LOAD_OFFSET UNITYSDK_OFFSET(0x1E3864A0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9924u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__content = 0x50u;
    static constexpr ::std::size_t kField__name = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E385D90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E381B40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E383970u;
    static constexpr ::std::uintptr_t kRva_get_ChildrenTokens = 0x1E385990u;
    static constexpr int kSlot_get_ChildrenTokens = 48;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E3859A0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E381A60u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E3838C0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0x1E385E00u;
    static constexpr int kSlot_GetItem = 54;
    static constexpr ::std::uintptr_t kRva_SetItem = 0x1E385AF0u;
    static constexpr int kSlot_SetItem = 55;
    static constexpr ::std::uintptr_t kRva_RemoveItem = 0x1E385E70u;
    static constexpr int kSlot_RemoveItem = 53;
    static constexpr ::std::uintptr_t kRva_RemoveItemAt = 0x1E385F00u;
    static constexpr int kSlot_RemoveItemAt = 52;
    static constexpr ::std::uintptr_t kRva_IndexOfItem = 0x1E385F90u;
    static constexpr int kSlot_IndexOfItem = 50;
    static constexpr ::std::uintptr_t kRva_InsertItem = 0x1E3859B0u;
    static constexpr int kSlot_InsertItem = 51;
    static constexpr ::std::uintptr_t kRva_ContainsItem = 0x1E385FD0u;
    static constexpr int kSlot_ContainsItem = 58;
    static constexpr ::std::uintptr_t kRva_ClearItems = 0x1E385FF0u;
    static constexpr int kSlot_ClearItems = 56;
    static constexpr ::std::uintptr_t kRva_DeepEquals = 0x1E386080u;
    static constexpr int kSlot_DeepEquals = 11;
    static constexpr ::std::uintptr_t kRva_CloneToken = 0x1E386120u;
    static constexpr int kSlot_CloneToken = 10;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E3861B0u;
    static constexpr int kSlot_get_Type = 12;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1E3861C0u;
    static constexpr int kSlot_WriteTo = 19;
    static constexpr ::std::uintptr_t kRva_GetDeepHashCode = 0x1E386380u;
    static constexpr int kSlot_GetDeepHashCode = 20;
    static constexpr ::std::uintptr_t kRva_Load = 0x1E3864A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JProperty_TypeDefinitionIndex = 9924u;
#pragma pack(push, 1)
class JProperty : public ::Newtonsoft::Json::Linq::JContainer {
public:
    using JPropertyList = ::Newtonsoft::Json::Linq::JProperty__JPropertyList;
    ::Newtonsoft::Json::Linq::JProperty__JPropertyList* _content; // 0x50
    ::System::String* _name; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E385D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Linq::JProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E381B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E383970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ChildrenTokens = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildrenTokens { static constexpr ::std::uintptr_t rva = 0x1E385990u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_ChildrenTokens"; using Fn = Fn_get_ChildrenTokens; };
    ::Il2CppObject* get_ChildrenTokens(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_CHILDRENTOKENS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_CHILDRENTOKENS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChildrenTokens() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E3859A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E381A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Newtonsoft::Json::Linq::JToken* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E3838C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::Newtonsoft::Json::Linq::JToken* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0x1E385E00u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::Newtonsoft::Json::Linq::JToken* GetItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_GetItem(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_SetItem = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_SetItem { static constexpr ::std::uintptr_t rva = 0x1E385AF0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "SetItem"; using Fn = Fn_SetItem; };
    ::System::Void SetItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_SETITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_SETITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_RemoveItem = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_RemoveItem { static constexpr ::std::uintptr_t rva = 0x1E385E70u; static constexpr int slot = 53; static constexpr ::std::string_view name = "RemoveItem"; using Fn = Fn_RemoveItem; };
    ::System::Boolean RemoveItem(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveItem(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_RemoveItemAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveItemAt { static constexpr ::std::uintptr_t rva = 0x1E385F00u; static constexpr int slot = 52; static constexpr ::std::string_view name = "RemoveItemAt"; using Fn = Fn_RemoveItemAt; };
    ::System::Void RemoveItemAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_REMOVEITEMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveItemAt(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_IndexOfItem = ::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_IndexOfItem { static constexpr ::std::uintptr_t rva = 0x1E385F90u; static constexpr int slot = 50; static constexpr ::std::string_view name = "IndexOfItem"; using Fn = Fn_IndexOfItem; };
    ::System::Int32 IndexOfItem(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_INDEXOFITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_INDEXOFITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_IndexOfItem(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_InsertItem = ::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InsertItem { static constexpr ::std::uintptr_t rva = 0x1E3859B0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "InsertItem"; using Fn = Fn_InsertItem; };
    ::System::Void InsertItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_INSERTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Newtonsoft::Json::Linq::JToken*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_INSERTITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InsertItem(::System::Int32 a1, ::Newtonsoft::Json::Linq::JToken* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2, a3);
    }
    using Fn_ContainsItem = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_ContainsItem { static constexpr ::std::uintptr_t rva = 0x1E385FD0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "ContainsItem"; using Fn = Fn_ContainsItem; };
    ::System::Boolean ContainsItem(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CONTAINSITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CONTAINSITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsItem(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 58, a1);
    }
    using Fn_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItems { static constexpr ::std::uintptr_t rva = 0x1E385FF0u; static constexpr int slot = 56; static constexpr ::std::string_view name = "ClearItems"; using Fn = Fn_ClearItems; };
    ::System::Void ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_DeepEquals = ::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*);
    struct Hook_DeepEquals { static constexpr ::std::uintptr_t rva = 0x1E386080u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DeepEquals"; using Fn = Fn_DeepEquals; };
    ::System::Boolean DeepEquals(::Newtonsoft::Json::Linq::JToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_DEEPEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Newtonsoft::Json::Linq::JToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_DEEPEQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DeepEquals(::Newtonsoft::Json::Linq::JToken* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CloneToken = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneToken { static constexpr ::std::uintptr_t rva = 0x1E386120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneToken"; using Fn = Fn_CloneToken; };
    ::Newtonsoft::Json::Linq::JToken* CloneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_CLONETOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_CLONETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_CloneToken() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Type = ::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E3861B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Newtonsoft::Json::Linq::JTokenType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JTokenType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JTokenType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JTokenType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1E3861C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonWriter*, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_WRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_GetDeepHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeepHashCode { static constexpr ::std::uintptr_t rva = 0x1E386380u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetDeepHashCode"; using Fn = Fn_GetDeepHashCode; };
    ::System::Int32 GetDeepHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_GETDEEPHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_GETDEEPHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDeepHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Load = ::Newtonsoft::Json::Linq::JProperty* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1E3864A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::Newtonsoft::Json::Linq::JProperty* Load(::Newtonsoft::Json::JsonReader* a1, ::Newtonsoft::Json::Linq::JsonLoadSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JPROPERTY_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JProperty* (*)(::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Linq::JsonLoadSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JPROPERTY_LOAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JProperty) == 0x60, "JProperty size mismatch");
static_assert(offsetof(JProperty, _content) == 0x50, "JProperty._content offset mismatch");
static_assert(offsetof(JProperty, _name) == 0x58, "JProperty._name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq
