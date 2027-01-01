#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContract.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/pr/PrimitiveTypeCode.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A0530)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3AA0C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x1E3AA0A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_SET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x1E3AA0B0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonPrimitiveContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9836u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TypeCode_k_u_BackingField = 0x80u;
    static constexpr ::std::uint32_t kStatic_ReadTypeMap = 0x2E610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A0530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3AA0C0u;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x1E3AA0A0u;
    static constexpr ::std::uintptr_t kRva_set_TypeCode = 0x1E3AA0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonPrimitiveContract_TypeDefinitionIndex = 9836u;
#pragma pack(push, 1)
class JsonPrimitiveContract : public ::Newtonsoft::Json::Serialization::JsonContract {
public:
    ::Newtonsoft::Json::Utilities::PrimitiveTypeCode m_TypeCode_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Newtonsoft::Json::ReadType>** StaticGet_ReadTypeMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Newtonsoft::Json::ReadType>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonPrimitiveContract_TypeDefinitionIndex, 0x2E610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3AA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TypeCode = ::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x1E3AA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::Newtonsoft::Json::Utilities::PrimitiveTypeCode get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Utilities::PrimitiveTypeCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeCode = ::System::Void (*)(void*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode, const ::MethodInfo*);
    struct Hook_set_TypeCode { static constexpr ::std::uintptr_t rva = 0x1E3AA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeCode"; using Fn = Fn_set_TypeCode; };
    ::System::Void set_TypeCode(::Newtonsoft::Json::Utilities::PrimitiveTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_SET_TYPECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONPRIMITIVECONTRACT_SET_TYPECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonPrimitiveContract) == 0x88, "JsonPrimitiveContract size mismatch");
static_assert(offsetof(JsonPrimitiveContract, m_TypeCode_k_u_BackingField) == 0x80, "JsonPrimitiveContract.m_TypeCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
