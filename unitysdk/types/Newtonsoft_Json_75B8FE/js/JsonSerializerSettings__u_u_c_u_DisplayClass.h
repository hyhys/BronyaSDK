#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E367770)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonSerializerSettings__u_u_c_u_DisplayClass90_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E367770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonSerializerSettings__u_u_c_u_DisplayClass90_0_TypeDefinitionIndex = 9741u;
#pragma pack(push, 1)
class JsonSerializerSettings__u_u_c_u_DisplayClass90_0 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E367770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONSERIALIZERSETTINGS_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonSerializerSettings__u_u_c_u_DisplayClass90_0) == 0x10, "JsonSerializerSettings__u_u_c_u_DisplayClass90_0 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json
