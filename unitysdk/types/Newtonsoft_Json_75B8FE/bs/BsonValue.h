#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonToken.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonType.h"

#define NEWTONSOFT_JSON_BSON_BSONVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33EDC0)
#define NEWTONSOFT_JSON_BSON_BSONVALUE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E33EDE0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9991u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__value_ = 0x18u;
    static constexpr ::std::size_t kField__type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33EDC0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E33EDE0u;
    static constexpr int kSlot_get_Type = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonValue_TypeDefinitionIndex = 9991u;
#pragma pack(push, 1)
class BsonValue : public ::Newtonsoft::Json::Bson::BsonToken {
public:
    ::Il2CppObject* _value_; // 0x18
    ::Newtonsoft::Json::Bson::BsonType _type; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Newtonsoft::Json::Bson::BsonType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E33EDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Newtonsoft::Json::Bson::BsonType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONVALUE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Bson::BsonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONVALUE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Bson::BsonType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Bson::BsonType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonValue) == 0x28, "BsonValue size mismatch");
static_assert(offsetof(BsonValue, _value_) == 0x18, "BsonValue._value_ offset mismatch");
static_assert(offsetof(BsonValue, _type) == 0x20, "BsonValue._type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
