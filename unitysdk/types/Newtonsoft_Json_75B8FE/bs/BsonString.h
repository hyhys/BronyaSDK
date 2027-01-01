#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonValue.h"

#define NEWTONSOFT_JSON_BSON_BSONSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33C470)
#define NEWTONSOFT_JSON_BSON_BSONSTRING_SET_INCLUDELENGTH_OFFSET UNITYSDK_OFFSET(0x1E33EDB0)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9992u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncludeLength_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33C470u;
    static constexpr ::std::uintptr_t kRva_set_IncludeLength = 0x1E33EDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonString_TypeDefinitionIndex = 9992u;
#pragma pack(push, 1)
class BsonString : public ::Newtonsoft::Json::Bson::BsonValue {
public:
    ::System::Boolean m_IncludeLength_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_IncludeLength = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IncludeLength { static constexpr ::std::uintptr_t rva = 0x1E33EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncludeLength"; using Fn = Fn_set_IncludeLength; };
    ::System::Void set_IncludeLength(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONSTRING_SET_INCLUDELENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONSTRING_SET_INCLUDELENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonString) == 0x30, "BsonString size mismatch");
static_assert(offsetof(BsonString, m_IncludeLength_k_u_BackingField) == 0x28, "BsonString.m_IncludeLength_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
