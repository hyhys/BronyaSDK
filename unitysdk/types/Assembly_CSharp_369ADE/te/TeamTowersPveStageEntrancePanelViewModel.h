#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69EDC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET UNITYSDK_OFFSET(0xF6A28F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STAGEGROUPID_OFFSET UNITYSDK_OFFSET(0xF6A2A90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6A2AE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASPASSED_OFFSET UNITYSDK_OFFSET(0xF6A2B30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISBOSSSTAGEGROUP_OFFSET UNITYSDK_OFFSET(0xF6A2B80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_SET_ISBOSSSTAGEGROUP_OFFSET UNITYSDK_OFFSET(0xF6A2B90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6A2BA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SATISFYPLAYUNLOCKANIMCONDITION_OFFSET UNITYSDK_OFFSET(0xF6A2C00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6A2E00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET UNITYSDK_OFFSET(0xF6A2E50)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASNOTPLAYEDUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF6A2CE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET UNITYSDK_OFFSET(0xF6A2EA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SIMPLESTAGEDATA_OFFSET UNITYSDK_OFFSET(0xF6A2F00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HARDSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xF6A2F10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STARSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF6A2F20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xF6A2F30)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPveStageEntrancePanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83752u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageService = 0x10u;
    static constexpr ::std::size_t kField_m_StageGroupData = 0x18u;
    static constexpr ::std::size_t kField_m_SimpleStageData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StarsViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HardStageData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsBossStageGroup_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69EDC0u;
    static constexpr ::std::uintptr_t kRva_MarkUnlockAnimAsSeen = 0xF6A28F0u;
    static constexpr ::std::uintptr_t kRva_get_StageGroupID = 0xF6A2A90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF6A2AE0u;
    static constexpr ::std::uintptr_t kRva_get_HasPassed = 0xF6A2B30u;
    static constexpr ::std::uintptr_t kRva_get_IsBossStageGroup = 0xF6A2B80u;
    static constexpr ::std::uintptr_t kRva_set_IsBossStageGroup = 0xF6A2B90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6A2BA0u;
    static constexpr ::std::uintptr_t kRva_get_SatisfyPlayUnlockAnimCondition = 0xF6A2C00u;
    static constexpr ::std::uintptr_t kRva_get_UnlockModelTexturePath = 0xF6A2E00u;
    static constexpr ::std::uintptr_t kRva_get_LockedModelTexturePath = 0xF6A2E50u;
    static constexpr ::std::uintptr_t kRva_get_HasNotPlayedUnlockAnim = 0xF6A2CE0u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowNew = 0xF6A2EA0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleStageData = 0xF6A2F00u;
    static constexpr ::std::uintptr_t kRva_get_HardStageData = 0xF6A2F10u;
    static constexpr ::std::uintptr_t kRva_get_StarsViewModel = 0xF6A2F20u;
    static constexpr ::std::uintptr_t kRva_get_UiState = 0xF6A2F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPveStageEntrancePanelViewModel_TypeDefinitionIndex = 83752u;
#pragma pack(push, 1)
class TeamTowersPveStageEntrancePanelViewModel : public ::Il2CppObject {
public:
    ::HCOGFOGPKHI* m_StageService; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersStageGroupData* m_StageGroupData; // 0x18
    ::RPG::Client::TeamTowers::TeamTowersStageData* m_SimpleStageData_k_u_BackingField; // 0x20
    ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* m_StarsViewModel_k_u_BackingField; // 0x28
    ::RPG::Client::TeamTowers::TeamTowersStageData* m_HardStageData_k_u_BackingField; // 0x30
    ::System::Boolean m_IsBossStageGroup_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGGELBFHJIM* a1, ::HCOGFOGPKHI* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGGELBFHJIM*, ::HCOGFOGPKHI*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MarkUnlockAnimAsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkUnlockAnimAsSeen { static constexpr ::std::uintptr_t rva = 0xF6A28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkUnlockAnimAsSeen"; using Fn = Fn_MarkUnlockAnimAsSeen; };
    ::System::Void MarkUnlockAnimAsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_MARKUNLOCKANIMASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageGroupID { static constexpr ::std::uintptr_t rva = 0xF6A2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageGroupID"; using Fn = Fn_get_StageGroupID; };
    ::System::UInt32 get_StageGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STAGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STAGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6A2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassed { static constexpr ::std::uintptr_t rva = 0xF6A2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassed"; using Fn = Fn_get_HasPassed; };
    ::System::Boolean get_HasPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBossStageGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossStageGroup { static constexpr ::std::uintptr_t rva = 0xF6A2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossStageGroup"; using Fn = Fn_get_IsBossStageGroup; };
    ::System::Boolean get_IsBossStageGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISBOSSSTAGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_ISBOSSSTAGEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBossStageGroup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBossStageGroup { static constexpr ::std::uintptr_t rva = 0xF6A2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBossStageGroup"; using Fn = Fn_set_IsBossStageGroup; };
    ::System::Void set_IsBossStageGroup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_SET_ISBOSSSTAGEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_SET_ISBOSSSTAGEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6A2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SatisfyPlayUnlockAnimCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SatisfyPlayUnlockAnimCondition { static constexpr ::std::uintptr_t rva = 0xF6A2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SatisfyPlayUnlockAnimCondition"; using Fn = Fn_get_SatisfyPlayUnlockAnimCondition; };
    ::System::Boolean get_SatisfyPlayUnlockAnimCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SATISFYPLAYUNLOCKANIMCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SATISFYPLAYUNLOCKANIMCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6A2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockModelTexturePath"; using Fn = Fn_get_UnlockModelTexturePath; };
    ::System::String* get_UnlockModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UNLOCKMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedModelTexturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedModelTexturePath { static constexpr ::std::uintptr_t rva = 0xF6A2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedModelTexturePath"; using Fn = Fn_get_LockedModelTexturePath; };
    ::System::String* get_LockedModelTexturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_LOCKEDMODELTEXTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNotPlayedUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNotPlayedUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF6A2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNotPlayedUnlockAnim"; using Fn = Fn_get_HasNotPlayedUnlockAnim; };
    ::System::Boolean get_HasNotPlayedUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASNOTPLAYEDUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HASNOTPLAYEDUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowNew { static constexpr ::std::uintptr_t rva = 0xF6A2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowNew"; using Fn = Fn_get_NeedShowNew; };
    ::System::Boolean get_NeedShowNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_NEEDSHOWNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleStageData = ::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleStageData { static constexpr ::std::uintptr_t rva = 0xF6A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleStageData"; using Fn = Fn_get_SimpleStageData; };
    ::RPG::Client::TeamTowers::TeamTowersStageData* get_SimpleStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SIMPLESTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_SIMPLESTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HardStageData = ::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardStageData { static constexpr ::std::uintptr_t rva = 0xF6A2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardStageData"; using Fn = Fn_get_HardStageData; };
    ::RPG::Client::TeamTowers::TeamTowersStageData* get_HardStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HARDSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_HARDSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarsViewModel = ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarsViewModel { static constexpr ::std::uintptr_t rva = 0xF6A2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarsViewModel"; using Fn = Fn_get_StarsViewModel; };
    ::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* get_StarsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STARSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageDetailStarsViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_STARSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UiState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UiState { static constexpr ::std::uintptr_t rva = 0xF6A2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UiState"; using Fn = Fn_get_UiState; };
    ::System::String* get_UiState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPVESTAGEENTRANCEPANELVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPveStageEntrancePanelViewModel) == 0x40, "TeamTowersPveStageEntrancePanelViewModel size mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_StageService) == 0x10, "TeamTowersPveStageEntrancePanelViewModel.m_StageService offset mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_StageGroupData) == 0x18, "TeamTowersPveStageEntrancePanelViewModel.m_StageGroupData offset mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_SimpleStageData_k_u_BackingField) == 0x20, "TeamTowersPveStageEntrancePanelViewModel.m_SimpleStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_StarsViewModel_k_u_BackingField) == 0x28, "TeamTowersPveStageEntrancePanelViewModel.m_StarsViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_HardStageData_k_u_BackingField) == 0x30, "TeamTowersPveStageEntrancePanelViewModel.m_HardStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersPveStageEntrancePanelViewModel, m_IsBossStageGroup_k_u_BackingField) == 0x38, "TeamTowersPveStageEntrancePanelViewModel.m_IsBossStageGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
