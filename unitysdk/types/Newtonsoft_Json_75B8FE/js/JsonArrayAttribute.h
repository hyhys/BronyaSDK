#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonContainerAttribute.h"

#define NEWTONSOFT_JSON_JSONARRAYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E35BEA0)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonArrayAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9735u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E35BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonArrayAttribute_TypeDefinitionIndex = 9735u;
#pragma pack(push, 1)
class JsonArrayAttribute : public ::Newtonsoft::Json::JsonContainerAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E35BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONARRAYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONARRAYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonArrayAttribute) == 0x38, "JsonArrayAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
