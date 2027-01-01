#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1703EA50)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_0_OFFSET UNITYSDK_OFFSET(0x17040580)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_1_OFFSET UNITYSDK_OFFSET(0x170405A0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvironmentSystemV2__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_h = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1703EA50u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_0 = 0x17040580u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_1 = 0x170405A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV2__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 51406u;
#pragma pack(push, 1)
class EnvironmentSystemV2__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* h; // 0x10
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* onFinish; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1703EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17040580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetActiveProfileImmediatelyWithAsyncResLoading>b__0"; using Fn = Fn_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_0; };
    ::System::Void m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_1 { static constexpr ::std::uintptr_t rva = 0x170405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetActiveProfileImmediatelyWithAsyncResLoading>b__1"; using Fn = Fn_m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_1; };
    ::System::Void m_SetActiveProfileImmediatelyWithAsyncResLoading_b_u_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS58_0_SETACTIVEPROFILEIMMEDIATELYWITHASYNCRESLOADING_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV2__u_u_c_u_DisplayClass58_0) == 0x20, "EnvironmentSystemV2__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass58_0, h) == 0x10, "EnvironmentSystemV2__u_u_c_u_DisplayClass58_0.h offset mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass58_0, onFinish) == 0x18, "EnvironmentSystemV2__u_u_c_u_DisplayClass58_0.onFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
