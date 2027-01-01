#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATORPROPERTYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3BCA50)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonSerializerInternalReader__CreatorPropertyContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9874u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_Property = 0x20u;
    static constexpr ::std::size_t kField_ConstructorProperty = 0x28u;
    static constexpr ::std::size_t kField_Presence = 0x30u;
    static constexpr ::std::size_t kField_Used = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3BCA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerInternalReader__CreatorPropertyContext_TypeDefinitionIndex = 9874u;
#pragma pack(push, 1)
class JsonSerializerInternalReader__CreatorPropertyContext : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppObject* Value; // 0x18
    ::Newtonsoft::Json::Serialization::JsonProperty* Property; // 0x20
    ::Newtonsoft::Json::Serialization::JsonProperty* ConstructorProperty; // 0x28
    ::std::uint8_t Presence[0x8]; // 0x30 (opaque: System.Nullable<Newtonsoft.Json.Serialization.JsonSerializerInternalReader+PropertyPresence>)
    ::System::Boolean Used; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3BCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATORPROPERTYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATORPROPERTYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerInternalReader__CreatorPropertyContext) == 0x40, "JsonSerializerInternalReader__CreatorPropertyContext size mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, Name) == 0x10, "JsonSerializerInternalReader__CreatorPropertyContext.Name offset mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, Value) == 0x18, "JsonSerializerInternalReader__CreatorPropertyContext.Value offset mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, Property) == 0x20, "JsonSerializerInternalReader__CreatorPropertyContext.Property offset mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, ConstructorProperty) == 0x28, "JsonSerializerInternalReader__CreatorPropertyContext.ConstructorProperty offset mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, Presence) == 0x30, "JsonSerializerInternalReader__CreatorPropertyContext.Presence offset mismatch");
static_assert(offsetof(JsonSerializerInternalReader__CreatorPropertyContext, Used) == 0x38, "JsonSerializerInternalReader__CreatorPropertyContext.Used offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
