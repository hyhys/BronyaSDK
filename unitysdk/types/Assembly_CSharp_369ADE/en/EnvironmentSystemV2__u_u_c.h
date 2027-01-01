#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17040030)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17040070)
#define ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_56_1_OFFSET UNITYSDK_OFFSET(0x17040080)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvironmentSystemV2__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51404u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_1 = 0x13E30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13E38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17040030u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17040070u;
    static constexpr ::std::uintptr_t kRva_m_SetActiveProfileAfterAsyncResLoading_b_u_56_1 = 0x17040080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV2__u_u_c_TypeDefinitionIndex = 51404u;
#pragma pack(push, 1)
class EnvironmentSystemV2__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_56_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystemV2__u_u_c_TypeDefinitionIndex, 0x13E30u));
    }
    [[nodiscard]] static ::EnviromentSystemV2Space::EnvironmentSystemV2__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EnviromentSystemV2Space::EnvironmentSystemV2__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EnvironmentSystemV2__u_u_c_TypeDefinitionIndex, 0x13E38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17040030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17040070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_56_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetActiveProfileAfterAsyncResLoading_b_u_56_1 { static constexpr ::std::uintptr_t rva = 0x17040080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetActiveProfileAfterAsyncResLoading>b__56_1"; using Fn = Fn_m_SetActiveProfileAfterAsyncResLoading_b_u_56_1; };
    ::System::Void m_SetActiveProfileAfterAsyncResLoading_b_u_56_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_56_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVIRONMENTSYSTEMV2_U_U_C_SETACTIVEPROFILEAFTERASYNCRESLOADING_B_56_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV2__u_u_c) == 0x10, "EnvironmentSystemV2__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
