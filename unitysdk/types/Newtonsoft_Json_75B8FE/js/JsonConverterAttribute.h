#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35D6C0)
#define NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERTYPE_OFFSET UNITYSDK_OFFSET(0x1E35D6A0)
#define NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E35D6B0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonConverterAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConverterParameters_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__converterType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35D6C0u;
    static constexpr ::std::uintptr_t kRva_get_ConverterType = 0x1E35D6A0u;
    static constexpr ::std::uintptr_t kRva_get_ConverterParameters = 0x1E35D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonConverterAttribute_TypeDefinitionIndex = 9738u;
#pragma pack(push, 1)
class JsonConverterAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::Il2CppObject*>* m_ConverterParameters_k_u_BackingField; // 0x10
    ::System::Type* _converterType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConverterType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConverterType { static constexpr ::std::uintptr_t rva = 0x1E35D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConverterType"; using Fn = Fn_get_ConverterType; };
    ::System::Type* get_ConverterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConverterParameters = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConverterParameters { static constexpr ::std::uintptr_t rva = 0x1E35D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConverterParameters"; using Fn = Fn_get_ConverterParameters; };
    ::Il2CppArray<::Il2CppObject*>* get_ConverterParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONCONVERTERATTRIBUTE_GET_CONVERTERPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonConverterAttribute) == 0x20, "JsonConverterAttribute size mismatch");
static_assert(offsetof(JsonConverterAttribute, m_ConverterParameters_k_u_BackingField) == 0x10, "JsonConverterAttribute.m_ConverterParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonConverterAttribute, _converterType) == 0x18, "JsonConverterAttribute._converterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
