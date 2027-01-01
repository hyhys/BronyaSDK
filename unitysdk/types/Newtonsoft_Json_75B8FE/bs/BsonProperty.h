#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_BSON_BSONPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33C460)
#define NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1E33C690)
#define NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E33C6A0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33C460u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1E33C690u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E33C6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonProperty_TypeDefinitionIndex = 9995u;
#pragma pack(push, 1)
class BsonProperty : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Bson::BsonString* m_Name_k_u_BackingField; // 0x10
    ::Newtonsoft::Json::Bson::BsonToken* m_Value_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1E33C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Newtonsoft::Json::Bson::BsonString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E33C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Newtonsoft::Json::Bson::BsonToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONPROPERTY_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonProperty) == 0x20, "BsonProperty size mismatch");
static_assert(offsetof(BsonProperty, m_Name_k_u_BackingField) == 0x10, "BsonProperty.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BsonProperty, m_Value_k_u_BackingField) == 0x18, "BsonProperty.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
