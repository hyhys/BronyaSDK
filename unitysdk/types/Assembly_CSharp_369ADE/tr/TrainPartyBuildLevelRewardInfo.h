#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF73A550)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GETDISPLAYITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF73A560)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_TRYTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xF73A6D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_ITEMSORT_OFFSET UNITYSDK_OFFSET(0xF73A9A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF73AA70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_CANTAKEREWARD_OFFSET UNITYSDK_OFFSET(0xF73AB70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF73A900)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVELTITLE_OFFSET UNITYSDK_OFFSET(0xF73AC30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF73AB20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISRARE_OFFSET UNITYSDK_OFFSET(0xF73ACA0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildLevelRewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77704u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardRow = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayItemDataList = 0x18u;
    static constexpr ::std::size_t kField_m_Owner = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF73A550u;
    static constexpr ::std::uintptr_t kRva_GetDisplayItemDataList = 0xF73A560u;
    static constexpr ::std::uintptr_t kRva_TryTakeReward = 0xF73A6D0u;
    static constexpr ::std::uintptr_t kRva_m_ItemSort = 0xF73A9A0u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo = 0xF73AA70u;
    static constexpr int kSlot_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_CanTakeReward = 0xF73AB70u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xF73A900u;
    static constexpr ::std::uintptr_t kRva_get_LevelTitle = 0xF73AC30u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF73AB20u;
    static constexpr ::std::uintptr_t kRva_get_IsRare = 0xF73ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildLevelRewardInfo_TypeDefinitionIndex = 77704u;
#pragma pack(push, 1)
class TrainPartyBuildLevelRewardInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::TrainPartyRewardConfigRow* m_RewardRow; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_DisplayItemDataList; // 0x18
    ::RPG::Client::TrainParty::TrainPartyBuildManager* m_Owner; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TrainPartyRewardConfigRow*, ::RPG::Client::TrainParty::TrainPartyBuildManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF73A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TrainPartyRewardConfigRow* a1, ::RPG::Client::TrainParty::TrainPartyBuildManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrainPartyRewardConfigRow*, ::RPG::Client::TrainParty::TrainPartyBuildManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayItemDataList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayItemDataList { static constexpr ::std::uintptr_t rva = 0xF73A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayItemDataList"; using Fn = Fn_GetDisplayItemDataList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetDisplayItemDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GETDISPLAYITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GETDISPLAYITEMDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTakeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTakeReward { static constexpr ::std::uintptr_t rva = 0xF73A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTakeReward"; using Fn = Fn_TryTakeReward; };
    ::System::Void TryTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_TRYTAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_TRYTAKEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ItemSort = ::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_ItemSort { static constexpr ::std::uintptr_t rva = 0xF73A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ItemSort"; using Fn = Fn_m_ItemSort; };
    ::System::Int32 m_ItemSort(::RPG::Client::ItemDisplayData* a1, ::RPG::Client::ItemDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_ITEMSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ItemDisplayData*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_ITEMSORT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildLevelRewardInfo*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xF73AA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.TrainParty.TrainPartyBuildLevelRewardInfo>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildLevelRewardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildLevelRewardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildLevelRewardInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildLevelRewardInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_CanTakeReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeReward { static constexpr ::std::uintptr_t rva = 0xF73AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeReward"; using Fn = Fn_get_CanTakeReward; };
    ::System::Boolean get_CanTakeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_CANTAKEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_CANTAKEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xF73A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelTitle { static constexpr ::std::uintptr_t rva = 0xF73AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelTitle"; using Fn = Fn_get_LevelTitle; };
    ::RPG::Client::TextID get_LevelTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVELTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVELTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF73AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRare = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRare { static constexpr ::std::uintptr_t rva = 0xF73ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRare"; using Fn = Fn_get_IsRare; };
    ::System::Boolean get_IsRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISRARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDLEVELREWARDINFO_GET_ISRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildLevelRewardInfo) == 0x28, "TrainPartyBuildLevelRewardInfo size mismatch");
static_assert(offsetof(TrainPartyBuildLevelRewardInfo, m_RewardRow) == 0x10, "TrainPartyBuildLevelRewardInfo.m_RewardRow offset mismatch");
static_assert(offsetof(TrainPartyBuildLevelRewardInfo, m_DisplayItemDataList) == 0x18, "TrainPartyBuildLevelRewardInfo.m_DisplayItemDataList offset mismatch");
static_assert(offsetof(TrainPartyBuildLevelRewardInfo, m_Owner) == 0x20, "TrainPartyBuildLevelRewardInfo.m_Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
