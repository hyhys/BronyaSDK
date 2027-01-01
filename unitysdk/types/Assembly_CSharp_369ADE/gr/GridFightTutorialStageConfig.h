#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE698C60)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE698F00)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE698BF0)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_TRYTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE699180)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CANAUTOOPENSHOP_OFFSET UNITYSDK_OFFSET(0xE699380)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xE6994F0)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_REWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE699500)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONNAME_OFFSET UNITYSDK_OFFSET(0xE699510)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASMONSTERREVEAL_OFFSET UNITYSDK_OFFSET(0xE699520)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASPORTAL_OFFSET UNITYSDK_OFFSET(0xE699530)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASINITIALSUPPLY_OFFSET UNITYSDK_OFFSET(0xE699540)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASROUTESHOW_OFFSET UNITYSDK_OFFSET(0xE699550)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASEQUIPRECOMMENDSHOW_OFFSET UNITYSDK_OFFSET(0xE699560)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASBOSSTOASTSHOW_OFFSET UNITYSDK_OFFSET(0xE699570)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_USETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xE699580)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENBATTLEFAILCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE699590)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENSELLROLEDICT_OFFSET UNITYSDK_OFFSET(0xE6995A0)
#define RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENAUTOOPENSHOPNODELIST_OFFSET UNITYSDK_OFFSET(0xE6995B0)

namespace RPG::Client {
namespace offsets {
struct GridFightTutorialStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68622u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForbiddenSellRoleDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ForbiddenAutoOpenShopNodeList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UseTrialAvatar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasMonsterReveal_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_HasEquipRecommendShow_k_u_BackingField = 0x22u;
    static constexpr ::std::size_t kField_m_RewardQuest_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DivisionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasRouteShow_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_HasPortal_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_HasBossToastShow_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_HasInitialSupply_k_u_BackingField = 0x2Fu;
    static constexpr ::std::size_t kField_ForbiddenSellRoleBeforeSectionId = 0x30u;
    static constexpr ::std::size_t kField_m_DivisionName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ForbiddenBattleFailChapterID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_ForbiddenSellRoleBeforeChapterId = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF8F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE698C60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE698F00u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE698BF0u;
    static constexpr ::std::uintptr_t kRva_TryTakeReward = 0xE699180u;
    static constexpr ::std::uintptr_t kRva_CanAutoOpenShop = 0xE699380u;
    static constexpr ::std::uintptr_t kRva_get_DivisionID = 0xE6994F0u;
    static constexpr ::std::uintptr_t kRva_get_RewardQuest = 0xE699500u;
    static constexpr ::std::uintptr_t kRva_get_DivisionName = 0xE699510u;
    static constexpr ::std::uintptr_t kRva_get_HasMonsterReveal = 0xE699520u;
    static constexpr ::std::uintptr_t kRva_get_HasPortal = 0xE699530u;
    static constexpr ::std::uintptr_t kRva_get_HasInitialSupply = 0xE699540u;
    static constexpr ::std::uintptr_t kRva_get_HasRouteShow = 0xE699550u;
    static constexpr ::std::uintptr_t kRva_get_HasEquipRecommendShow = 0xE699560u;
    static constexpr ::std::uintptr_t kRva_get_HasBossToastShow = 0xE699570u;
    static constexpr ::std::uintptr_t kRva_get_UseTrialAvatar = 0xE699580u;
    static constexpr ::std::uintptr_t kRva_get_ForbiddenBattleFailChapterID = 0xE699590u;
    static constexpr ::std::uintptr_t kRva_get_ForbiddenSellRoleDict = 0xE6995A0u;
    static constexpr ::std::uintptr_t kRva_get_ForbiddenAutoOpenShopNodeList = 0xE6995B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTutorialStageConfig_TypeDefinitionIndex = 68622u;
#pragma pack(push, 1)
class GridFightTutorialStageConfig : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightTutorialStageConfig__u_u_c_u_DisplayClass5_0;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ForbiddenSellRoleDict_k_u_BackingField; // 0x10
    ::Il2CppList<::AOBAIBBHDEL*>* m_ForbiddenAutoOpenShopNodeList_k_u_BackingField; // 0x18
    ::System::Boolean m_UseTrialAvatar_k_u_BackingField; // 0x20
    ::System::Boolean m_HasMonsterReveal_k_u_BackingField; // 0x21
    ::System::Boolean m_HasEquipRecommendShow_k_u_BackingField; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::UInt32 m_RewardQuest_k_u_BackingField; // 0x24
    ::System::UInt32 m_DivisionID_k_u_BackingField; // 0x28
    ::System::Boolean m_HasRouteShow_k_u_BackingField; // 0x2C
    ::System::Boolean m_HasPortal_k_u_BackingField; // 0x2D
    ::System::Boolean m_HasBossToastShow_k_u_BackingField; // 0x2E
    ::System::Boolean m_HasInitialSupply_k_u_BackingField; // 0x2F
    ::System::UInt32 ForbiddenSellRoleBeforeSectionId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_DivisionName_k_u_BackingField; // 0x38
    ::System::UInt32 m_ForbiddenBattleFailChapterID_k_u_BackingField; // 0x48
    ::System::UInt32 ForbiddenSellRoleBeforeChapterId; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTutorialStageConfig_TypeDefinitionIndex, 0xF8F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE698C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTutorialStageConfigRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE698F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GridFightTutorialStageConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTutorialStageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightTutorialStageConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE698BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightTutorialStageConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTutorialStageConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryTakeReward { static constexpr ::std::uintptr_t rva = 0xE699180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeReward"; using Fn = Fn_TryTakeReward; };
    ::System::Boolean TryTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_TRYTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_TRYTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanAutoOpenShop = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanAutoOpenShop { static constexpr ::std::uintptr_t rva = 0xE699380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAutoOpenShop"; using Fn = Fn_CanAutoOpenShop; };
    ::System::Boolean CanAutoOpenShop(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CANAUTOOPENSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_CANAUTOOPENSHOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionID { static constexpr ::std::uintptr_t rva = 0xE6994F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionID"; using Fn = Fn_get_DivisionID; };
    ::System::UInt32 get_DivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardQuest { static constexpr ::std::uintptr_t rva = 0xE699500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardQuest"; using Fn = Fn_get_RewardQuest; };
    ::System::UInt32 get_RewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_REWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_REWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionName { static constexpr ::std::uintptr_t rva = 0xE699510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionName"; using Fn = Fn_get_DivisionName; };
    ::RPG::Client::TextID get_DivisionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_DIVISIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasMonsterReveal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMonsterReveal { static constexpr ::std::uintptr_t rva = 0xE699520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMonsterReveal"; using Fn = Fn_get_HasMonsterReveal; };
    ::System::Boolean get_HasMonsterReveal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASMONSTERREVEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASMONSTERREVEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPortal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPortal { static constexpr ::std::uintptr_t rva = 0xE699530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPortal"; using Fn = Fn_get_HasPortal; };
    ::System::Boolean get_HasPortal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASPORTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASPORTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInitialSupply = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInitialSupply { static constexpr ::std::uintptr_t rva = 0xE699540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInitialSupply"; using Fn = Fn_get_HasInitialSupply; };
    ::System::Boolean get_HasInitialSupply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASINITIALSUPPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASINITIALSUPPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRouteShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRouteShow { static constexpr ::std::uintptr_t rva = 0xE699550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRouteShow"; using Fn = Fn_get_HasRouteShow; };
    ::System::Boolean get_HasRouteShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASROUTESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASROUTESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEquipRecommendShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEquipRecommendShow { static constexpr ::std::uintptr_t rva = 0xE699560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEquipRecommendShow"; using Fn = Fn_get_HasEquipRecommendShow; };
    ::System::Boolean get_HasEquipRecommendShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASEQUIPRECOMMENDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASEQUIPRECOMMENDSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBossToastShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBossToastShow { static constexpr ::std::uintptr_t rva = 0xE699570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBossToastShow"; using Fn = Fn_get_HasBossToastShow; };
    ::System::Boolean get_HasBossToastShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASBOSSTOASTSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_HASBOSSTOASTSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseTrialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTrialAvatar { static constexpr ::std::uintptr_t rva = 0xE699580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTrialAvatar"; using Fn = Fn_get_UseTrialAvatar; };
    ::System::Boolean get_UseTrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_USETRIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_USETRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbiddenBattleFailChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbiddenBattleFailChapterID { static constexpr ::std::uintptr_t rva = 0xE699590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbiddenBattleFailChapterID"; using Fn = Fn_get_ForbiddenBattleFailChapterID; };
    ::System::UInt32 get_ForbiddenBattleFailChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENBATTLEFAILCHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENBATTLEFAILCHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbiddenSellRoleDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbiddenSellRoleDict { static constexpr ::std::uintptr_t rva = 0xE6995A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbiddenSellRoleDict"; using Fn = Fn_get_ForbiddenSellRoleDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ForbiddenSellRoleDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENSELLROLEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENSELLROLEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbiddenAutoOpenShopNodeList = ::Il2CppList<::AOBAIBBHDEL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbiddenAutoOpenShopNodeList { static constexpr ::std::uintptr_t rva = 0xE6995B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbiddenAutoOpenShopNodeList"; using Fn = Fn_get_ForbiddenAutoOpenShopNodeList; };
    ::Il2CppList<::AOBAIBBHDEL*>* get_ForbiddenAutoOpenShopNodeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENAUTOOPENSHOPNODELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOBAIBBHDEL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTUTORIALSTAGECONFIG_GET_FORBIDDENAUTOOPENSHOPNODELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTutorialStageConfig) == 0x50, "GridFightTutorialStageConfig size mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_ForbiddenSellRoleDict_k_u_BackingField) == 0x10, "GridFightTutorialStageConfig.m_ForbiddenSellRoleDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_ForbiddenAutoOpenShopNodeList_k_u_BackingField) == 0x18, "GridFightTutorialStageConfig.m_ForbiddenAutoOpenShopNodeList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_UseTrialAvatar_k_u_BackingField) == 0x20, "GridFightTutorialStageConfig.m_UseTrialAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasMonsterReveal_k_u_BackingField) == 0x21, "GridFightTutorialStageConfig.m_HasMonsterReveal_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasEquipRecommendShow_k_u_BackingField) == 0x22, "GridFightTutorialStageConfig.m_HasEquipRecommendShow_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_RewardQuest_k_u_BackingField) == 0x24, "GridFightTutorialStageConfig.m_RewardQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_DivisionID_k_u_BackingField) == 0x28, "GridFightTutorialStageConfig.m_DivisionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasRouteShow_k_u_BackingField) == 0x2C, "GridFightTutorialStageConfig.m_HasRouteShow_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasPortal_k_u_BackingField) == 0x2D, "GridFightTutorialStageConfig.m_HasPortal_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasBossToastShow_k_u_BackingField) == 0x2E, "GridFightTutorialStageConfig.m_HasBossToastShow_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_HasInitialSupply_k_u_BackingField) == 0x2F, "GridFightTutorialStageConfig.m_HasInitialSupply_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, ForbiddenSellRoleBeforeSectionId) == 0x30, "GridFightTutorialStageConfig.ForbiddenSellRoleBeforeSectionId offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_DivisionName_k_u_BackingField) == 0x38, "GridFightTutorialStageConfig.m_DivisionName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, m_ForbiddenBattleFailChapterID_k_u_BackingField) == 0x48, "GridFightTutorialStageConfig.m_ForbiddenBattleFailChapterID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTutorialStageConfig, ForbiddenSellRoleBeforeChapterId) == 0x4C, "GridFightTutorialStageConfig.ForbiddenSellRoleBeforeChapterId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
