#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF693180)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_0_OFFSET UNITYSDK_OFFSET(0xF693750)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_1_OFFSET UNITYSDK_OFFSET(0xF693790)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF693180u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRankingData_b_u_0 = 0xF693750u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRankingData_b_u_1 = 0xF693790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 83738u;
#pragma pack(push, 1)
class TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersFriendRankDialogViewModel* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF693180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRankingData_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FriendRankingInfo*>*, const ::MethodInfo*);
    struct Hook_m_UpdateRankingData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF693750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRankingData>b__0"; using Fn = Fn_m_UpdateRankingData_b_u_0; };
    ::System::Void m_UpdateRankingData_b_u_0(::Il2CppList<::RPG::Client::FriendRankingInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FriendRankingInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRankingData_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_UpdateRankingData_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF693790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRankingData>b__1"; using Fn = Fn_m_UpdateRankingData_b_u_1; };
    ::System::Void m_UpdateRankingData_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_UPDATERANKINGDATA_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0) == 0x20, "TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0, promise) == 0x10, "TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0.promise offset mismatch");
static_assert(offsetof(TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
