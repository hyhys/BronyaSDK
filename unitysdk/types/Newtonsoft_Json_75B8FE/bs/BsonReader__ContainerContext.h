#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonType.h"

#define NEWTONSOFT_JSON_BSON_BSONREADER_CONTAINERCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E33D810)

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonReader__ContainerContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Length = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E33D810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonReader__ContainerContext_TypeDefinitionIndex = 9987u;
#pragma pack(push, 1)
class BsonReader__ContainerContext : public ::Il2CppObject {
public:
    ::System::Int32 Position; // 0x10
    ::System::Int32 Length; // 0x14
    ::Newtonsoft::Json::Bson::BsonType Type; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E33D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Bson::BsonType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_BSON_BSONREADER_CONTAINERCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Bson::BsonType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_BSON_BSONREADER_CONTAINERCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonReader__ContainerContext) == 0x20, "BsonReader__ContainerContext size mismatch");
static_assert(offsetof(BsonReader__ContainerContext, Position) == 0x10, "BsonReader__ContainerContext.Position offset mismatch");
static_assert(offsetof(BsonReader__ContainerContext, Length) == 0x14, "BsonReader__ContainerContext.Length offset mismatch");
static_assert(offsetof(BsonReader__ContainerContext, Type) == 0x18, "BsonReader__ContainerContext.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
