#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1701B5E0)

namespace EnviromentSystem {
namespace offsets {
struct EnviromentProfile__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51521u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onLoadFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1701B5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviromentProfile__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 51521u;
#pragma pack(push, 1)
class EnviromentProfile__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* onLoadFinish; // 0x10
    ::EnviromentSystem::EnviromentProfile* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1701B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviromentProfile__u_u_c_u_DisplayClass31_0) == 0x20, "EnviromentProfile__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(EnviromentProfile__u_u_c_u_DisplayClass31_0, onLoadFinish) == 0x10, "EnviromentProfile__u_u_c_u_DisplayClass31_0.onLoadFinish offset mismatch");
static_assert(offsetof(EnviromentProfile__u_u_c_u_DisplayClass31_0, u_u_4_u_this) == 0x18, "EnviromentProfile__u_u_c_u_DisplayClass31_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
