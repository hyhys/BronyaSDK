#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE168D50)
#define RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_INITENVIRONMENTSYSTEMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xE16F420)

namespace RPG::Client {
namespace offsets {
struct EnvironmentSystemV1__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72957u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE168D50u;
    static constexpr ::std::uintptr_t kRva_m_InitEnvironmentSystemAsync_b_u_0 = 0xE16F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV1__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 72957u;
#pragma pack(push, 1)
class EnvironmentSystemV1__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE168D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEnvironmentSystemAsync_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitEnvironmentSystemAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE16F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitEnvironmentSystemAsync>b__0"; using Fn = Fn_m_InitEnvironmentSystemAsync_b_u_0; };
    ::System::Void m_InitEnvironmentSystemAsync_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_INITENVIRONMENTSYSTEMASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS42_0_INITENVIRONMENTSYSTEMASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV1__u_u_c_u_DisplayClass42_0) == 0x18, "EnvironmentSystemV1__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(EnvironmentSystemV1__u_u_c_u_DisplayClass42_0, onFinish) == 0x10, "EnvironmentSystemV1__u_u_c_u_DisplayClass42_0.onFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
