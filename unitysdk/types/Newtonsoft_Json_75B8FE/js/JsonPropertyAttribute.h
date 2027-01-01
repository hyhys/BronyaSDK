#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35E540)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E35E550)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET UNITYSDK_OFFSET(0x1E35E4C0)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E35E4D0)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_NULLVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E4E0)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_DEFAULTVALUEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E35E500)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E35E520)
#define NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E35E530)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonPropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9746u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemConverterType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemConverterParameters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__defaultValueHandling = 0x28u;
    static constexpr ::std::size_t kField__referenceLoopHandling = 0x30u;
    static constexpr ::std::size_t kField__typeNameHandling = 0x38u;
    static constexpr ::std::size_t kField__order = 0x40u;
    static constexpr ::std::size_t kField__nullValueHandling = 0x48u;
    static constexpr ::std::size_t kField__isReference = 0x50u;
    static constexpr ::std::size_t kField__itemIsReference = 0x52u;
    static constexpr ::std::size_t kField__required = 0x54u;
    static constexpr ::std::size_t kField__itemReferenceLoopHandling = 0x5Cu;
    static constexpr ::std::size_t kField__itemTypeNameHandling = 0x64u;
    static constexpr ::std::size_t kField__objectCreationHandling = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35E540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E35E550u;
    static constexpr ::std::uintptr_t kRva_get_ItemConverterType = 0x1E35E4C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemConverterParameters = 0x1E35E4D0u;
    static constexpr ::std::uintptr_t kRva_set_NullValueHandling = 0x1E35E4E0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultValueHandling = 0x1E35E500u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x1E35E520u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0x1E35E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonPropertyAttribute_TypeDefinitionIndex = 9746u;
#pragma pack(push, 1)
class JsonPropertyAttribute : public ::System::Attribute {
public:
    ::System::Type* m_ItemConverterType_k_u_BackingField; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_ItemConverterParameters_k_u_BackingField; // 0x18
    ::System::String* m_PropertyName_k_u_BackingField; // 0x20
    ::std::uint8_t _defaultValueHandling[0x8]; // 0x28 (opaque: System.Nullable<Newtonsoft.Json.DefaultValueHandling>)
    ::std::uint8_t _referenceLoopHandling[0x8]; // 0x30 (opaque: System.Nullable<Newtonsoft.Json.ReferenceLoopHandling>)
    ::std::uint8_t _typeNameHandling[0x8]; // 0x38 (opaque: System.Nullable<Newtonsoft.Json.TypeNameHandling>)
    ::std::uint8_t _order[0x8]; // 0x40 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _nullValueHandling[0x8]; // 0x48 (opaque: System.Nullable<Newtonsoft.Json.NullValueHandling>)
    ::std::uint8_t _isReference[0x2]; // 0x50 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _itemIsReference[0x2]; // 0x52 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _required[0x8]; // 0x54 (opaque: System.Nullable<Newtonsoft.Json.Required>)
    ::std::uint8_t _itemReferenceLoopHandling[0x8]; // 0x5C (opaque: System.Nullable<Newtonsoft.Json.ReferenceLoopHandling>)
    ::std::uint8_t _itemTypeNameHandling[0x8]; // 0x64 (opaque: System.Nullable<Newtonsoft.Json.TypeNameHandling>)
    ::std::uint8_t _objectCreationHandling[0x8]; // 0x6C (opaque: System.Nullable<Newtonsoft.Json.ObjectCreationHandling>)
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E35E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemConverterType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConverterType { static constexpr ::std::uintptr_t rva = 0x1E35E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConverterType"; using Fn = Fn_get_ItemConverterType; };
    ::System::Type* get_ItemConverterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemConverterParameters = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConverterParameters { static constexpr ::std::uintptr_t rva = 0x1E35E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConverterParameters"; using Fn = Fn_get_ItemConverterParameters; };
    ::Il2CppArray<::Il2CppObject*>* get_ItemConverterParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NullValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*);
    struct Hook_set_NullValueHandling { static constexpr ::std::uintptr_t rva = 0x1E35E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NullValueHandling"; using Fn = Fn_set_NullValueHandling; };
    ::System::Void set_NullValueHandling(::Newtonsoft::Json::NullValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_NULLVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::NullValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_NULLVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DefaultValueHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*);
    struct Hook_set_DefaultValueHandling { static constexpr ::std::uintptr_t rva = 0x1E35E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultValueHandling"; using Fn = Fn_set_DefaultValueHandling; };
    ::System::Void set_DefaultValueHandling(::Newtonsoft::Json::DefaultValueHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_DEFAULTVALUEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DefaultValueHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_DEFAULTVALUEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x1E35E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::System::String* get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_PROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0x1E35E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONPROPERTYATTRIBUTE_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonPropertyAttribute) == 0x78, "JsonPropertyAttribute size mismatch");
static_assert(offsetof(JsonPropertyAttribute, m_ItemConverterType_k_u_BackingField) == 0x10, "JsonPropertyAttribute.m_ItemConverterType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, m_ItemConverterParameters_k_u_BackingField) == 0x18, "JsonPropertyAttribute.m_ItemConverterParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, m_PropertyName_k_u_BackingField) == 0x20, "JsonPropertyAttribute.m_PropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _defaultValueHandling) == 0x28, "JsonPropertyAttribute._defaultValueHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _referenceLoopHandling) == 0x30, "JsonPropertyAttribute._referenceLoopHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _typeNameHandling) == 0x38, "JsonPropertyAttribute._typeNameHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _order) == 0x40, "JsonPropertyAttribute._order offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _nullValueHandling) == 0x48, "JsonPropertyAttribute._nullValueHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _isReference) == 0x50, "JsonPropertyAttribute._isReference offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _itemIsReference) == 0x52, "JsonPropertyAttribute._itemIsReference offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _required) == 0x54, "JsonPropertyAttribute._required offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _itemReferenceLoopHandling) == 0x5C, "JsonPropertyAttribute._itemReferenceLoopHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _itemTypeNameHandling) == 0x64, "JsonPropertyAttribute._itemTypeNameHandling offset mismatch");
static_assert(offsetof(JsonPropertyAttribute, _objectCreationHandling) == 0x6C, "JsonPropertyAttribute._objectCreationHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
