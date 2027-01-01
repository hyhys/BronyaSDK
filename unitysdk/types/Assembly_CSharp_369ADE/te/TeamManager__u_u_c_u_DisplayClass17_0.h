#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6780C0)
#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CREATETEAMMEMBERENTITYS_B_0_OFFSET UNITYSDK_OFFSET(0xF682390)

namespace RPG::Client {
namespace offsets {
struct TeamManager__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pADP = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6780C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTeamMemberEntitys_b_u_0 = 0xF682390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamManager__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 63324u;
#pragma pack(push, 1)
class TeamManager__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* pADP; // 0x10
    ::RPG::Client::TeamManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6780C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTeamMemberEntitys_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateTeamMemberEntitys_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF682390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateTeamMemberEntitys>b__0"; using Fn = Fn_m_CreateTeamMemberEntitys_b_u_0; };
    ::System::Void m_CreateTeamMemberEntitys_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CREATETEAMMEMBERENTITYS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS17_0_CREATETEAMMEMBERENTITYS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamManager__u_u_c_u_DisplayClass17_0) == 0x20, "TeamManager__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass17_0, pADP) == 0x10, "TeamManager__u_u_c_u_DisplayClass17_0.pADP offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "TeamManager__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
