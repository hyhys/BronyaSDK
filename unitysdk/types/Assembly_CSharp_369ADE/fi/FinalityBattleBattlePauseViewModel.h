#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD6117D0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xD611860)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ONSWITCHSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611A00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_SWITCHSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611A80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_SWITCHSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611A90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ADD_ONREFRESHSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611AA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_REMOVE_ONREFRESHSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611B00)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEVELGROUPNAME_OFFSET UNITYSDK_OFFSET(0xD611B60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_DIFFICULTYTITLE_OFFSET UNITYSDK_OFFSET(0xD611BC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_BATTLETARGETS_OFFSET UNITYSDK_OFFSET(0xD611C80)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_BATTLETARGETS_OFFSET UNITYSDK_OFFSET(0xD611C90)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611CA0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_ISSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xD611CB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_STAGEFEVERDESC_OFFSET UNITYSDK_OFFSET(0xD611CC0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARFEVERDESC_OFFSET UNITYSDK_OFFSET(0xD611D10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xD611D60)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARTITLE_OFFSET UNITYSDK_OFFSET(0xD611DB0)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xD611F10)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEADERAVATAR_OFFSET UNITYSDK_OFFSET(0xD611F50)
#define RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_LEADERAVATAR_OFFSET UNITYSDK_OFFSET(0xD611F60)

namespace RPG::Client::ActivityFinalityBattle::Battle {
namespace offsets {
struct FinalityBattleBattlePauseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87650u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InBattleService = 0x10u;
    static constexpr ::std::size_t kField_m_LevelGroupModel = 0x18u;
    static constexpr ::std::size_t kField_m_LevelRepository = 0x20u;
    static constexpr ::std::size_t kField_u_u_LeaderAvatar_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SwitchSimpleDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LeadingRole = 0x38u;
    static constexpr ::std::size_t kField_m_BattleTargets_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_OnRefreshSimpleDesc = 0x48u;
    static constexpr ::std::size_t kField_m_IsHard = 0x50u;
    static constexpr ::std::size_t kField_m_IsSimpleDesc_k_u_BackingField = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6117D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD611860u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchSimpleDesc = 0xD611A00u;
    static constexpr ::std::uintptr_t kRva_get_SwitchSimpleDesc = 0xD611A80u;
    static constexpr ::std::uintptr_t kRva_set_SwitchSimpleDesc = 0xD611A90u;
    static constexpr ::std::uintptr_t kRva_add_OnRefreshSimpleDesc = 0xD611AA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefreshSimpleDesc = 0xD611B00u;
    static constexpr ::std::uintptr_t kRva_get_LevelGroupName = 0xD611B60u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyTitle = 0xD611BC0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargets = 0xD611C80u;
    static constexpr ::std::uintptr_t kRva_set_BattleTargets = 0xD611C90u;
    static constexpr ::std::uintptr_t kRva_get_IsSimpleDesc = 0xD611CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsSimpleDesc = 0xD611CB0u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverDesc = 0xD611CC0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarFeverDesc = 0xD611D10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xD611D60u;
    static constexpr ::std::uintptr_t kRva_get_AvatarTitle = 0xD611DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xD611F10u;
    static constexpr ::std::uintptr_t kRva_get_u_LeaderAvatar = 0xD611F50u;
    static constexpr ::std::uintptr_t kRva_set_u_LeaderAvatar = 0xD611F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinalityBattleBattlePauseViewModel_TypeDefinitionIndex = 87650u;
#pragma pack(push, 1)
class FinalityBattleBattlePauseViewModel : public ::Il2CppObject {
public:
    ::CNLEKPEHMGG* m_InBattleService; // 0x10
    ::CPKHHHPKFBN* m_LevelGroupModel; // 0x18
    ::COPMGEHDGNP* m_LevelRepository; // 0x20
    ::RPG::AvatarSystem::IAvatar* u_u_LeaderAvatar_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_SwitchSimpleDesc_k_u_BackingField; // 0x30
    ::BPJGFDAOCKG* m_LeadingRole; // 0x38
    ::Il2CppObject* m_BattleTargets_k_u_BackingField; // 0x40
    ::System::Action* OnRefreshSimpleDesc; // 0x48
    ::System::Boolean m_IsHard; // 0x50
    ::System::Boolean m_IsSimpleDesc_k_u_BackingField; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD611860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSwitchSimpleDesc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSwitchSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchSimpleDesc"; using Fn = Fn_m_OnSwitchSimpleDesc; };
    ::System::Void m_OnSwitchSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ONSWITCHSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ONSWITCHSIMPLEDESC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchSimpleDesc = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchSimpleDesc"; using Fn = Fn_get_SwitchSimpleDesc; };
    ::Sofa::Core::SimpleCommand* get_SwitchSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_SWITCHSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_SWITCHSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwitchSimpleDesc = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_SwitchSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwitchSimpleDesc"; using Fn = Fn_set_SwitchSimpleDesc; };
    ::System::Void set_SwitchSimpleDesc(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_SWITCHSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_SWITCHSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefreshSimpleDesc = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnRefreshSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefreshSimpleDesc"; using Fn = Fn_add_OnRefreshSimpleDesc; };
    ::System::Void add_OnRefreshSimpleDesc(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ADD_ONREFRESHSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_ADD_ONREFRESHSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefreshSimpleDesc = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnRefreshSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefreshSimpleDesc"; using Fn = Fn_remove_OnRefreshSimpleDesc; };
    ::System::Void remove_OnRefreshSimpleDesc(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_REMOVE_ONREFRESHSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_REMOVE_ONREFRESHSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelGroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGroupName { static constexpr ::std::uintptr_t rva = 0xD611B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGroupName"; using Fn = Fn_get_LevelGroupName; };
    ::RPG::Client::TextID get_LevelGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEVELGROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEVELGROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DifficultyTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyTitle { static constexpr ::std::uintptr_t rva = 0xD611BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyTitle"; using Fn = Fn_get_DifficultyTitle; };
    ::RPG::Client::TextID get_DifficultyTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_DIFFICULTYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_DIFFICULTYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleTargets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargets { static constexpr ::std::uintptr_t rva = 0xD611C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargets"; using Fn = Fn_get_BattleTargets; };
    ::Il2CppObject* get_BattleTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_BATTLETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_BATTLETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTargets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BattleTargets { static constexpr ::std::uintptr_t rva = 0xD611C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTargets"; using Fn = Fn_set_BattleTargets; };
    ::System::Void set_BattleTargets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_BATTLETARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_BATTLETARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSimpleDesc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSimpleDesc"; using Fn = Fn_get_IsSimpleDesc; };
    ::System::Boolean get_IsSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSimpleDesc = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSimpleDesc { static constexpr ::std::uintptr_t rva = 0xD611CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSimpleDesc"; using Fn = Fn_set_IsSimpleDesc; };
    ::System::Void set_IsSimpleDesc(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_ISSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_ISSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageFeverDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverDesc { static constexpr ::std::uintptr_t rva = 0xD611CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverDesc"; using Fn = Fn_get_StageFeverDesc; };
    ::System::String* get_StageFeverDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_STAGEFEVERDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_STAGEFEVERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarFeverDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarFeverDesc { static constexpr ::std::uintptr_t rva = 0xD611D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarFeverDesc"; using Fn = Fn_get_AvatarFeverDesc; };
    ::System::String* get_AvatarFeverDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARFEVERDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARFEVERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xD611D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarTitle { static constexpr ::std::uintptr_t rva = 0xD611DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarTitle"; using Fn = Fn_get_AvatarTitle; };
    ::System::String* get_AvatarTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_AVATARTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xD611F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LeaderAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LeaderAvatar { static constexpr ::std::uintptr_t rva = 0xD611F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LeaderAvatar"; using Fn = Fn_get_u_LeaderAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_u_LeaderAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEADERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_GET_LEADERAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_LeaderAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_u_LeaderAvatar { static constexpr ::std::uintptr_t rva = 0xD611F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__LeaderAvatar"; using Fn = Fn_set_u_LeaderAvatar; };
    ::System::Void set_u_LeaderAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_LEADERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFINALITYBATTLE_BATTLE_FINALITYBATTLEBATTLEPAUSEVIEWMODEL_SET_LEADERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinalityBattleBattlePauseViewModel) == 0x58, "FinalityBattleBattlePauseViewModel size mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_InBattleService) == 0x10, "FinalityBattleBattlePauseViewModel.m_InBattleService offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_LevelGroupModel) == 0x18, "FinalityBattleBattlePauseViewModel.m_LevelGroupModel offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_LevelRepository) == 0x20, "FinalityBattleBattlePauseViewModel.m_LevelRepository offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, u_u_LeaderAvatar_k_u_BackingField) == 0x28, "FinalityBattleBattlePauseViewModel.u_u_LeaderAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_SwitchSimpleDesc_k_u_BackingField) == 0x30, "FinalityBattleBattlePauseViewModel.m_SwitchSimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_LeadingRole) == 0x38, "FinalityBattleBattlePauseViewModel.m_LeadingRole offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_BattleTargets_k_u_BackingField) == 0x40, "FinalityBattleBattlePauseViewModel.m_BattleTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, OnRefreshSimpleDesc) == 0x48, "FinalityBattleBattlePauseViewModel.OnRefreshSimpleDesc offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_IsHard) == 0x50, "FinalityBattleBattlePauseViewModel.m_IsHard offset mismatch");
static_assert(offsetof(FinalityBattleBattlePauseViewModel, m_IsSimpleDesc_k_u_BackingField) == 0x51, "FinalityBattleBattlePauseViewModel.m_IsSimpleDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityFinalityBattle::Battle
