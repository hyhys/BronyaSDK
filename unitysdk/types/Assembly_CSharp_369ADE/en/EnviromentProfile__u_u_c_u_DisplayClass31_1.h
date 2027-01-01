#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1701B6B0)
#define ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_REGISTERTRANSITIONTARGETFROM_B_0_OFFSET UNITYSDK_OFFSET(0x17020370)

namespace EnviromentSystem {
namespace offsets {
struct EnviromentProfile__u_u_c_u_DisplayClass31_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51522u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadResource = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1701B6B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterTransitionTargetFrom_b_u_0 = 0x17020370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviromentProfile__u_u_c_u_DisplayClass31_1_TypeDefinitionIndex = 51522u;
#pragma pack(push, 1)
class EnviromentProfile__u_u_c_u_DisplayClass31_1 : public ::Il2CppObject {
public:
    ::EnviromentSystem::EnviroProperty* loadResource; // 0x10
    ::EnviromentSystem::EnviromentProfile__u_u_c_u_DisplayClass31_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1701B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterTransitionTargetFrom_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RegisterTransitionTargetFrom_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17020370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterTransitionTargetFrom>b__0"; using Fn = Fn_m_RegisterTransitionTargetFrom_b_u_0; };
    ::System::Void m_RegisterTransitionTargetFrom_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_REGISTERTRANSITIONTARGETFROM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROMENTPROFILE_U_U_C_U_DISPLAYCLASS31_1_REGISTERTRANSITIONTARGETFROM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviromentProfile__u_u_c_u_DisplayClass31_1) == 0x20, "EnviromentProfile__u_u_c_u_DisplayClass31_1 size mismatch");
static_assert(offsetof(EnviromentProfile__u_u_c_u_DisplayClass31_1, loadResource) == 0x10, "EnviromentProfile__u_u_c_u_DisplayClass31_1.loadResource offset mismatch");
static_assert(offsetof(EnviromentProfile__u_u_c_u_DisplayClass31_1, CS_u_8_u_locals1) == 0x18, "EnviromentProfile__u_u_c_u_DisplayClass31_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
