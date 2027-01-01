#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AAE80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSTAGEDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xF6AAE90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSKILLDIALOG_OFFSET UNITYSDK_OFFSET(0xF69C750)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSETTINGDIALOG_OFFSET UNITYSDK_OFFSET(0xF697930)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENLOBBYPAGE_OFFSET UNITYSDK_OFFSET(0xF6A12F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_SHOWRECONNECTCONFIRM_OFFSET UNITYSDK_OFFSET(0xF6A1560)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersWindowService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83735u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultService = 0x10u;
    static constexpr ::std::size_t kField_m_Repository = 0x18u;
    static constexpr ::std::size_t kField_m_GameflowService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AAE80u;
    static constexpr ::std::uintptr_t kRva_OpenStageDetailPage = 0xF6AAE90u;
    static constexpr ::std::uintptr_t kRva_OpenSkillDialog = 0xF69C750u;
    static constexpr ::std::uintptr_t kRva_OpenSettingDialog = 0xF697930u;
    static constexpr ::std::uintptr_t kRva_OpenLobbyPage = 0xF6A12F0u;
    static constexpr ::std::uintptr_t kRva_ShowReconnectConfirm = 0xF6A1560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersWindowService_TypeDefinitionIndex = 83735u;
#pragma pack(push, 1)
class TeamTowersWindowService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::TeamTowers::TeamTowersWindowService__u_u_c_u_DisplayClass5_0;
    ::KGPMLJCDNJK* m_ResultService; // 0x10
    ::LGGELBFHJIM* m_Repository; // 0x18
    ::ENENKPBKLDF* m_GameflowService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, ::ENENKPBKLDF*, ::KGPMLJCDNJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, ::ENENKPBKLDF* a2, ::KGPMLJCDNJK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, ::ENENKPBKLDF*, ::KGPMLJCDNJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OpenStageDetailPage = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenStageDetailPage { static constexpr ::std::uintptr_t rva = 0xF6AAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStageDetailPage"; using Fn = Fn_OpenStageDetailPage; };
    ::System::Void OpenStageDetailPage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSTAGEDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSTAGEDETAILPAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OpenSkillDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSkillDialog { static constexpr ::std::uintptr_t rva = 0xF69C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSkillDialog"; using Fn = Fn_OpenSkillDialog; };
    ::System::Void OpenSkillDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSKILLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSKILLDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSettingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSettingDialog { static constexpr ::std::uintptr_t rva = 0xF697930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSettingDialog"; using Fn = Fn_OpenSettingDialog; };
    ::System::Void OpenSettingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSETTINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENSETTINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenLobbyPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenLobbyPage { static constexpr ::std::uintptr_t rva = 0xF6A12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenLobbyPage"; using Fn = Fn_OpenLobbyPage; };
    ::System::Void OpenLobbyPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENLOBBYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_OPENLOBBYPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowReconnectConfirm = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowReconnectConfirm { static constexpr ::std::uintptr_t rva = 0xF6A1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReconnectConfirm"; using Fn = Fn_ShowReconnectConfirm; };
    ::System::Void ShowReconnectConfirm(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_SHOWRECONNECTCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSWINDOWSERVICE_SHOWRECONNECTCONFIRM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersWindowService) == 0x28, "TeamTowersWindowService size mismatch");
static_assert(offsetof(TeamTowersWindowService, m_ResultService) == 0x10, "TeamTowersWindowService.m_ResultService offset mismatch");
static_assert(offsetof(TeamTowersWindowService, m_Repository) == 0x18, "TeamTowersWindowService.m_Repository offset mismatch");
static_assert(offsetof(TeamTowersWindowService, m_GameflowService) == 0x20, "TeamTowersWindowService.m_GameflowService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
