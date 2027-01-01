#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonToken.h"

#define NEWTONSOFT_JSON_BSON_BSONREGEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33ED30)
#define NEWTONSOFT_JSON_BSON_BSONREGEX_SET_PATTERN_OFFSET UNITYSDK_OFFSET(0x1E33ED10)
#define NEWTONSOFT_JSON_BSON_BSONREGEX_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x1E33ED20)
#define NEWTONSOFT_JSON_BSON_BSONREGEX_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E33EDA0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonRegex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pattern_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33ED30u;
    static constexpr ::std::uintptr_t kRva_set_Pattern = 0x1E33ED10u;
    static constexpr ::std::uintptr_t kRva_set_Options = 0x1E33ED20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E33EDA0u;
    static constexpr int kSlot_get_Type = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonRegex_TypeDefinitionIndex = 9994u;
#pragma pack(push, 1)
class BsonRegex : public ::Newtonsoft::Json::Bson::BsonToken {
public:
    ::Newtonsoft::Json::Bson::BsonString* m_Pattern_k_u_BackingField; // 0x18
    ::Newtonsoft::Json::Bson::BsonString* m_Options_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREGEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREGEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Pattern = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*);
    struct Hook_set_Pattern { static constexpr ::std::uintptr_t rva = 0x1E33ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pattern"; using Fn = Fn_set_Pattern; };
    ::System::Void set_Pattern(::Newtonsoft::Json::Bson::BsonString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREGEX_SET_PATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREGEX_SET_PATTERN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Options = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*);
    struct Hook_set_Options { static constexpr ::std::uintptr_t rva = 0x1E33ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Options"; using Fn = Fn_set_Options; };
    ::System::Void set_Options(::Newtonsoft::Json::Bson::BsonString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREGEX_SET_OPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREGEX_SET_OPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E33EDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Newtonsoft::Json::Bson::BsonType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREGEX_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREGEX_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Bson::BsonType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Bson::BsonType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonRegex) == 0x28, "BsonRegex size mismatch");
static_assert(offsetof(BsonRegex, m_Pattern_k_u_BackingField) == 0x18, "BsonRegex.m_Pattern_k_u_BackingField offset mismatch");
static_assert(offsetof(BsonRegex, m_Options_k_u_BackingField) == 0x20, "BsonRegex.m_Options_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
