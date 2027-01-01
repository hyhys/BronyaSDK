#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYOSDKJSON_JSON_PARSE_OFFSET UNITYSDK_OFFSET(0xBA13200)

namespace MiHoYoSDKJSON {
namespace offsets {
struct JSON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Parse = 0xBA13200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSON_TypeDefinitionIndex = 47922u;
#pragma pack(push, 1)
class JSON : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Parse = ::MiHoYoSDKJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0xBA13200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::MiHoYoSDKJSON::JSONNode* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOSDKJSON_JSON_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYoSDKJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOSDKJSON_JSON_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSON) == 0x10, "JSON size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYoSDKJSON
