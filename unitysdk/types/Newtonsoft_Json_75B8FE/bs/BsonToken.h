#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_BSON_BSONTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33C180)
#define NEWTONSOFT_JSON_BSON_BSONTOKEN_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x1E33EDD0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33C180u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0x1E33EDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonToken_TypeDefinitionIndex = 9988u;
#pragma pack(push, 1)
class BsonToken : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Bson::BsonToken* m_Parent_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONTOKEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0x1E33EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::Newtonsoft::Json::Bson::BsonToken* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONTOKEN_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonToken*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONTOKEN_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonToken) == 0x18, "BsonToken size mismatch");
static_assert(offsetof(BsonToken, m_Parent_k_u_BackingField) == 0x10, "BsonToken.m_Parent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
