#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD61B7D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD61B930)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONUIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD61BA60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONCLICKCLOSE_OFFSET UNITYSDK_OFFSET(0xD61BAC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONSTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD61BB60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD61BC00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_UIDISPOSE_OFFSET UNITYSDK_OFFSET(0xD61BC10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CLICKCLOSE_OFFSET UNITYSDK_OFFSET(0xD61BC20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_CLICKCLOSE_OFFSET UNITYSDK_OFFSET(0xD61BC30)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD61BC40)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD61BC50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_OPERATEPANEL_OFFSET UNITYSDK_OFFSET(0xD61BC60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_OPERATEPANEL_OFFSET UNITYSDK_OFFSET(0xD61BC70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTLEADERAVATAR_OFFSET UNITYSDK_OFFSET(0xD61BC80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTSUPPORTERAVATARS_OFFSET UNITYSDK_OFFSET(0xD61BCD0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTERTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD61BD20)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTEROBTAINEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD61BD70)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STAGEFEVERCOND_OFFSET UNITYSDK_OFFSET(0xD61BDC0)

namespace RPG::Client::ActivityFinalityBattle::Level {
namespace offsets {
struct FinalityBattleTeamEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87643u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartBattle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OperatePanel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UIDispose_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LevelService = 0x38u;
    static constexpr ::std::size_t kField_m_LeadingRole = 0x40u;
    static constexpr ::std::size_t kField_m_WindowService = 0x48u;
    static constexpr ::std::size_t kField_m_Model = 0x50u;
    static constexpr ::std::size_t kField_m_Messenger = 0x58u;
    static constexpr ::std::size_t kField_m_ClickClose_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Repository = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD61B7D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD61B930u;
    static constexpr ::std::uintptr_t kRva_m_OnUIDispose = 0xD61BA60u;
    static constexpr ::std::uintptr_t kRva_m_OnClickClose = 0xD61BAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartBattle = 0xD61BB60u;
    static constexpr ::std::uintptr_t kRva_get_UIDispose = 0xD61BC00u;
    static constexpr ::std::uintptr_t kRva_set_UIDispose = 0xD61BC10u;
    static constexpr ::std::uintptr_t kRva_get_ClickClose = 0xD61BC20u;
    static constexpr ::std::uintptr_t kRva_set_ClickClose = 0xD61BC30u;
    static constexpr ::std::uintptr_t kRva_get_StartBattle = 0xD61BC40u;
    static constexpr ::std::uintptr_t kRva_set_StartBattle = 0xD61BC50u;
    static constexpr ::std::uintptr_t kRva_get_OperatePanel = 0xD61BC60u;
    static constexpr ::std::uintptr_t kRva_set_OperatePanel = 0xD61BC70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLeaderAvatar = 0xD61BC80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSupporterAvatars = 0xD61BCD0u;
    static constexpr ::std::uintptr_t kRva_get_AllSupporterTrialAvatars = 0xD61BD20u;
    static constexpr ::std::uintptr_t kRva_get_AllSupporterObtainedAvatars = 0xD61BD70u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverCond = 0xD61BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleTeamEditViewModel_TypeDefinitionIndex = 87643u;
#pragma pack(push, 1)
class FinalityBattleTeamEditViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_StartBattle_k_u_BackingField; // 0x20
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel* m_OperatePanel_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_UIDispose_k_u_BackingField; // 0x30
    ::HNJNCGPBEJB* m_LevelService; // 0x38
    ::BPJGFDAOCKG* m_LeadingRole; // 0x40
    ::BIOAHMPNJCH* m_WindowService; // 0x48
    ::CPKHHHPKFBN* m_Model; // 0x50
    ::OBJANKHLNGO* m_Messenger; // 0x58
    ::Sofa::Core::SimpleCommand* m_ClickClose_k_u_BackingField; // 0x60
    ::COPMGEHDGNP* m_Repository; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD61B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD61B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, ::MNBCPGLOMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUIDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIDispose { static constexpr ::std::uintptr_t rva = 0xD61BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIDispose"; using Fn = Fn_m_OnUIDispose; };
    ::System::Void m_OnUIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONUIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONUIDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickClose { static constexpr ::std::uintptr_t rva = 0xD61BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickClose"; using Fn = Fn_m_OnClickClose; };
    ::System::Void m_OnClickClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONCLICKCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONCLICKCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartBattle { static constexpr ::std::uintptr_t rva = 0xD61BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartBattle"; using Fn = Fn_m_OnStartBattle; };
    ::System::Void m_OnStartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONSTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_ONSTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIDispose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIDispose { static constexpr ::std::uintptr_t rva = 0xD61BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIDispose"; using Fn = Fn_get_UIDispose; };
    ::Sofa::Core::SimpleCommand* get_UIDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_UIDISPOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_UIDISPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIDispose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_UIDispose { static constexpr ::std::uintptr_t rva = 0xD61BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIDispose"; using Fn = Fn_set_UIDispose; };
    ::System::Void set_UIDispose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_UIDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_UIDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickClose { static constexpr ::std::uintptr_t rva = 0xD61BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickClose"; using Fn = Fn_get_ClickClose; };
    ::Sofa::Core::SimpleCommand* get_ClickClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CLICKCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CLICKCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickClose { static constexpr ::std::uintptr_t rva = 0xD61BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickClose"; using Fn = Fn_set_ClickClose; };
    ::System::Void set_ClickClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_CLICKCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_CLICKCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartBattle = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartBattle { static constexpr ::std::uintptr_t rva = 0xD61BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartBattle"; using Fn = Fn_get_StartBattle; };
    ::Sofa::Core::SimpleCommand* get_StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STARTBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STARTBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartBattle = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_StartBattle { static constexpr ::std::uintptr_t rva = 0xD61BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartBattle"; using Fn = Fn_set_StartBattle; };
    ::System::Void set_StartBattle(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_STARTBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OperatePanel = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperatePanel { static constexpr ::std::uintptr_t rva = 0xD61BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperatePanel"; using Fn = Fn_get_OperatePanel; };
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel* get_OperatePanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_OPERATEPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_OPERATEPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OperatePanel = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel*, const ::MethodInfo*);
    struct Hook_set_OperatePanel { static constexpr ::std::uintptr_t rva = 0xD61BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OperatePanel"; using Fn = Fn_set_OperatePanel; };
    ::System::Void set_OperatePanel(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_OPERATEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleTeamEditOperatePanelViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_SET_OPERATEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLeaderAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLeaderAvatar { static constexpr ::std::uintptr_t rva = 0xD61BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLeaderAvatar"; using Fn = Fn_get_CurrentLeaderAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_CurrentLeaderAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTLEADERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTLEADERAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSupporterAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSupporterAvatars { static constexpr ::std::uintptr_t rva = 0xD61BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSupporterAvatars"; using Fn = Fn_get_CurrentSupporterAvatars; };
    ::Il2CppObject* get_CurrentSupporterAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTSUPPORTERAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_CURRENTSUPPORTERAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllSupporterTrialAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSupporterTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD61BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSupporterTrialAvatars"; using Fn = Fn_get_AllSupporterTrialAvatars; };
    ::Il2CppObject* get_AllSupporterTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTERTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTERTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllSupporterObtainedAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSupporterObtainedAvatars { static constexpr ::std::uintptr_t rva = 0xD61BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSupporterObtainedAvatars"; using Fn = Fn_get_AllSupporterObtainedAvatars; };
    ::Il2CppObject* get_AllSupporterObtainedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTEROBTAINEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_ALLSUPPORTEROBTAINEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageFeverCond = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverCond { static constexpr ::std::uintptr_t rva = 0xD61BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverCond"; using Fn = Fn_get_StageFeverCond; };
    ::RPG::Client::TextID get_StageFeverCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STAGEFEVERCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_LEVEL_FINALITYBATTLETEAMEDITVIEWMODEL_GET_STAGEFEVERCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleTeamEditViewModel) == 0x70, "FinalityBattleTeamEditViewModel size mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_StartBattle_k_u_BackingField) == 0x20, "FinalityBattleTeamEditViewModel.m_StartBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_OperatePanel_k_u_BackingField) == 0x28, "FinalityBattleTeamEditViewModel.m_OperatePanel_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_UIDispose_k_u_BackingField) == 0x30, "FinalityBattleTeamEditViewModel.m_UIDispose_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_LevelService) == 0x38, "FinalityBattleTeamEditViewModel.m_LevelService offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_LeadingRole) == 0x40, "FinalityBattleTeamEditViewModel.m_LeadingRole offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_WindowService) == 0x48, "FinalityBattleTeamEditViewModel.m_WindowService offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_Model) == 0x50, "FinalityBattleTeamEditViewModel.m_Model offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_Messenger) == 0x58, "FinalityBattleTeamEditViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_ClickClose_k_u_BackingField) == 0x60, "FinalityBattleTeamEditViewModel.m_ClickClose_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleTeamEditViewModel, m_Repository) == 0x68, "FinalityBattleTeamEditViewModel.m_Repository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Level
