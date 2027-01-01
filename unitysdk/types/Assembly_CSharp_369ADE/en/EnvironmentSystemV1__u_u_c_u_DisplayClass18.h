#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1644B0)
#define RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_REFRESHACTIVEPROFILEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xE16F380)

namespace RPG::Client {
namespace offsets {
struct EnvironmentSystemV1__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_onLoadFinish = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1644B0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshActiveProfileAsync_b_u_0 = 0xE16F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvironmentSystemV1__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 72956u;
#pragma pack(push, 1)
class EnvironmentSystemV1__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::EnvironmentSystemV1* u_u_4_u_this; // 0x10
    ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate* onLoadFinish; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1644B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshActiveProfileAsync_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshActiveProfileAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE16F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshActiveProfileAsync>b__0"; using Fn = Fn_u_u_RefreshActiveProfileAsync_b_u_0; };
    ::System::Void u_u_RefreshActiveProfileAsync_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_REFRESHACTIVEPROFILEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVIRONMENTSYSTEMV1_U_U_C_U_DISPLAYCLASS18_0_REFRESHACTIVEPROFILEASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvironmentSystemV1__u_u_c_u_DisplayClass18_0) == 0x20, "EnvironmentSystemV1__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(EnvironmentSystemV1__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "EnvironmentSystemV1__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EnvironmentSystemV1__u_u_c_u_DisplayClass18_0, onLoadFinish) == 0x18, "EnvironmentSystemV1__u_u_c_u_DisplayClass18_0.onLoadFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
