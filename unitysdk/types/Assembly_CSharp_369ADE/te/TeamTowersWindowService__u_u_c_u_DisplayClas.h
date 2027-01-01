#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AB050)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_SHOWRECONNECTCONFIRM_B_0_OFFSET UNITYSDK_OFFSET(0xF6AB060)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersWindowService__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83736u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onCancel = 0x10u;
    static constexpr ::std::size_t kField_onConfirm = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AB050u;
    static constexpr ::std::uintptr_t kRva_m_ShowReconnectConfirm_b_u_0 = 0xF6AB060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersWindowService__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 83736u;
#pragma pack(push, 1)
class TeamTowersWindowService__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Action* onCancel; // 0x10
    ::System::Action* onConfirm; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReconnectConfirm_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowReconnectConfirm_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6AB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReconnectConfirm>b__0"; using Fn = Fn_m_ShowReconnectConfirm_b_u_0; };
    ::System::Void m_ShowReconnectConfirm_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_SHOWRECONNECTCONFIRM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS5_0_SHOWRECONNECTCONFIRM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersWindowService__u_u_c_u_DisplayClass5_0) == 0x20, "TeamTowersWindowService__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(TeamTowersWindowService__u_u_c_u_DisplayClass5_0, onCancel) == 0x10, "TeamTowersWindowService__u_u_c_u_DisplayClass5_0.onCancel offset mismatch");
static_assert(offsetof(TeamTowersWindowService__u_u_c_u_DisplayClass5_0, onConfirm) == 0x18, "TeamTowersWindowService__u_u_c_u_DisplayClass5_0.onConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
