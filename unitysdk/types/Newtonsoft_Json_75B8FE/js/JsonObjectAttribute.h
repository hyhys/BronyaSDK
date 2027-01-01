#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerAttribute.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/me/MemberSerialization.h"

#define NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35D940)
#define NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_GET_MEMBERSERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E35D930)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonObjectAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9739u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__memberSerialization = 0x38u;
    static constexpr ::std::size_t kField__itemRequired = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35D940u;
    static constexpr ::std::uintptr_t kRva_get_MemberSerialization = 0x1E35D930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonObjectAttribute_TypeDefinitionIndex = 9739u;
#pragma pack(push, 1)
class JsonObjectAttribute : public ::Newtonsoft::Json::JsonContainerAttribute {
public:
    ::Newtonsoft::Json::MemberSerialization _memberSerialization; // 0x38
    ::std::uint8_t _itemRequired[0x8]; // 0x3C (opaque: System.Nullable<Newtonsoft.Json.Required>)
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberSerialization = ::Newtonsoft::Json::MemberSerialization (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberSerialization { static constexpr ::std::uintptr_t rva = 0x1E35D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberSerialization"; using Fn = Fn_get_MemberSerialization; };
    ::Newtonsoft::Json::MemberSerialization get_MemberSerialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_GET_MEMBERSERIALIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::MemberSerialization (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONOBJECTATTRIBUTE_GET_MEMBERSERIALIZATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonObjectAttribute) == 0x48, "JsonObjectAttribute size mismatch");
static_assert(offsetof(JsonObjectAttribute, _memberSerialization) == 0x38, "JsonObjectAttribute._memberSerialization offset mismatch");
static_assert(offsetof(JsonObjectAttribute, _itemRequired) == 0x3C, "JsonObjectAttribute._itemRequired offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
