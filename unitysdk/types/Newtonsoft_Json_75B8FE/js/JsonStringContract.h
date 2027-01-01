#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonPrimitiveContract.h"

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSTRINGCONTRACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A0A00)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct JsonStringContract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9879u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A0A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonStringContract_TypeDefinitionIndex = 9879u;
#pragma pack(push, 1)
class JsonStringContract : public ::Newtonsoft::Json::Serialization::JsonPrimitiveContract {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_JSONSTRINGCONTRACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_JSONSTRINGCONTRACT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonStringContract) == 0x88, "JsonStringContract size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
