#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1703E570)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_0_OFFSET UNITYSDK_OFFSET(0x17040090)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_2_OFFSET UNITYSDK_OFFSET(0x17040470)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvironmentSystemV2__u_u_c_u_DisplayClass56_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51405u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_h = 0x20u;
    static constexpr ::std::size_t kField_targetProfile = 0x28u;
    static constexpr ::std::size_t kField_priority = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1703E570u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveProfileAfterAsyncResLoading_b_u_0 = 0x17040090u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveProfileAfterAsyncResLoading_b_u_2 = 0x17040470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV2__u_u_c_u_DisplayClass56_0_TypeDefinitionIndex = 51405u;
#pragma pack(push, 1)
class EnvironmentSystemV2__u_u_c_u_DisplayClass56_0 : public ::Il2CppObject {
public:
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* onFinish; // 0x10
    ::Il2CppObject* u_u_9_u_2; // 0x18
    ::ODGPPIHLOFF* h; // 0x20
    ::COGBNIGPJPO* targetProfile; // 0x28
    ::RPG::GameCore::EnviromentControlPriority priority; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1703E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetActiveProfileAfterAsyncResLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17040090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetActiveProfileAfterAsyncResLoading>b__0"; using Fn = Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_0; };
    ::System::Void m_SetActiveProfileAfterAsyncResLoading_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetActiveProfileAfterAsyncResLoading_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17040470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetActiveProfileAfterAsyncResLoading>b__2"; using Fn = Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_2; };
    ::System::Void m_SetActiveProfileAfterAsyncResLoading_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_U_DISPLAYCLASS56_0_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0) == 0x38, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0 size mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0, onFinish) == 0x10, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0.onFinish offset mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0, u_u_9_u_2) == 0x18, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0, h) == 0x20, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0.h offset mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0, targetProfile) == 0x28, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0.targetProfile offset mismatch");
static_assert(offsetof(EnvironmentSystemV2__u_u_c_u_DisplayClass56_0, priority) == 0x30, "EnvironmentSystemV2__u_u_c_u_DisplayClass56_0.priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
