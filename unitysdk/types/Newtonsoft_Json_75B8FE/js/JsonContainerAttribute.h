#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35BEB0)
#define NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET UNITYSDK_OFFSET(0x1E35BED0)
#define NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E35BEE0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonContainerAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9736u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemConverterType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ItemConverterParameters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__itemTypeNameHandling = 0x20u;
    static constexpr ::std::size_t kField__isReference = 0x28u;
    static constexpr ::std::size_t kField__itemIsReference = 0x2Au;
    static constexpr ::std::size_t kField__itemReferenceLoopHandling = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35BEB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemConverterType = 0x1E35BED0u;
    static constexpr ::std::uintptr_t kRva_get_ItemConverterParameters = 0x1E35BEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonContainerAttribute_TypeDefinitionIndex = 9736u;
#pragma pack(push, 1)
class JsonContainerAttribute : public ::System::Attribute {
public:
    ::System::Type* m_ItemConverterType_k_u_BackingField; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_ItemConverterParameters_k_u_BackingField; // 0x18
    ::std::uint8_t _itemTypeNameHandling[0x8]; // 0x20 (opaque: System.Nullable<Newtonsoft.Json.TypeNameHandling>)
    ::std::uint8_t _isReference[0x2]; // 0x28 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _itemIsReference[0x2]; // 0x2A (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _itemReferenceLoopHandling[0x8]; // 0x2C (opaque: System.Nullable<Newtonsoft.Json.ReferenceLoopHandling>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemConverterType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConverterType { static constexpr ::std::uintptr_t rva = 0x1E35BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConverterType"; using Fn = Fn_get_ItemConverterType; };
    ::System::Type* get_ItemConverterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemConverterParameters = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConverterParameters { static constexpr ::std::uintptr_t rva = 0x1E35BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConverterParameters"; using Fn = Fn_get_ItemConverterParameters; };
    ::Il2CppArray<::Il2CppObject*>* get_ItemConverterParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONTAINERATTRIBUTE_GET_ITEMCONVERTERPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonContainerAttribute) == 0x38, "JsonContainerAttribute size mismatch");
static_assert(offsetof(JsonContainerAttribute, m_ItemConverterType_k_u_BackingField) == 0x10, "JsonContainerAttribute.m_ItemConverterType_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContainerAttribute, m_ItemConverterParameters_k_u_BackingField) == 0x18, "JsonContainerAttribute.m_ItemConverterParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonContainerAttribute, _itemTypeNameHandling) == 0x20, "JsonContainerAttribute._itemTypeNameHandling offset mismatch");
static_assert(offsetof(JsonContainerAttribute, _isReference) == 0x28, "JsonContainerAttribute._isReference offset mismatch");
static_assert(offsetof(JsonContainerAttribute, _itemIsReference) == 0x2A, "JsonContainerAttribute._itemIsReference offset mismatch");
static_assert(offsetof(JsonContainerAttribute, _itemReferenceLoopHandling) == 0x2C, "JsonContainerAttribute._itemReferenceLoopHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
