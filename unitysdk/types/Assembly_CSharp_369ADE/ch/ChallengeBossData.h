#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEBOSSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC11970)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GET_NODECOUNT_OFFSET UNITYSDK_OFFSET(0xDC11900)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GET_BOSSEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC11950)
#define RPG_CLIENT_CHALLENGEBOSSDATA_SET_BOSSEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC11960)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDC120E0)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTIONPARAMS_OFFSET UNITYSDK_OFFSET(0xDC12180)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETCOVERBOSSMONSTERID_OFFSET UNITYSDK_OFFSET(0xDC11F30)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xDC12200)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xDBF4B00)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETCHALLENGEBOSSSINGLENODEINFO_OFFSET UNITYSDK_OFFSET(0xDC122B0)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC12330)
#define RPG_CLIENT_CHALLENGEBOSSDATA_SYNCARCHIVEEXTINFO_OFFSET UNITYSDK_OFFSET(0xDC126A0)
#define RPG_CLIENT_CHALLENGEBOSSDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDC12A50)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETUPGRADEAVAILABLEAVATAR_OFFSET UNITYSDK_OFFSET(0xDC12AB0)
#define RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESCORE_OFFSET UNITYSDK_OFFSET(0xDC12C10)
#define RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESINGLENODEINFO_OFFSET UNITYSDK_OFFSET(0xDC12D00)
#define RPG_CLIENT_CHALLENGEBOSSDATA_HASEVERREACHEDEND_OFFSET UNITYSDK_OFFSET(0xDC12F20)
#define RPG_CLIENT_CHALLENGEBOSSDATA_EVERENTERED_OFFSET UNITYSDK_OFFSET(0xDC12F70)
#define RPG_CLIENT_CHALLENGEBOSSDATA_GETCURRENTTEAMMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDC13000)
#define RPG_CLIENT_CHALLENGEBOSSDATA_ISADDTOSHOWMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC13090)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65697u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossExtraInfoRow_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MonsterGuides = 0x70u;
    static constexpr ::std::size_t kField_m_NodeInfos = 0x78u;
    static constexpr ::std::size_t kField_EverReachEnd = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC11970u;
    static constexpr ::std::uintptr_t kRva_get_NodeCount = 0xDC11900u;
    static constexpr ::std::uintptr_t kRva_get_BossExtraInfoRow = 0xDC11950u;
    static constexpr ::std::uintptr_t kRva_set_BossExtraInfoRow = 0xDC11960u;
    static constexpr ::std::uintptr_t kRva_GetDescription = 0xDC120E0u;
    static constexpr int kSlot_GetDescription = 7;
    static constexpr ::std::uintptr_t kRva_GetDescriptionParams = 0xDC12180u;
    static constexpr int kSlot_GetDescriptionParams = 8;
    static constexpr ::std::uintptr_t kRva_GetCoverBossMonsterID = 0xDC11F30u;
    static constexpr ::std::uintptr_t kRva_GetMonsterData = 0xDC12200u;
    static constexpr ::std::uintptr_t kRva_GetMonsterGuideData = 0xDBF4B00u;
    static constexpr ::std::uintptr_t kRva_GetChallengeBossSingleNodeInfo = 0xDC122B0u;
    static constexpr ::std::uintptr_t kRva_GetVoracityInvasionLevel = 0xDC12330u;
    static constexpr int kSlot_GetVoracityInvasionLevel = 6;
    static constexpr ::std::uintptr_t kRva_SyncArchiveExtInfo = 0xDC126A0u;
    static constexpr int kSlot_SyncArchiveExtInfo = 9;
    static constexpr ::std::uintptr_t kRva_SaveExtInfoWhenEnterChallenge = 0xDC12A50u;
    static constexpr int kSlot_SaveExtInfoWhenEnterChallenge = 10;
    static constexpr ::std::uintptr_t kRva_GetUpgradeAvailableAvatar = 0xDC12AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateScore = 0xDC12C10u;
    static constexpr ::std::uintptr_t kRva_UpdateSingleNodeInfo = 0xDC12D00u;
    static constexpr ::std::uintptr_t kRva_HasEverReachedEnd = 0xDC12F20u;
    static constexpr ::std::uintptr_t kRva_EverEntered = 0xDC12F70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTeamMaxScore = 0xDC13000u;
    static constexpr ::std::uintptr_t kRva_IsAddToShowMaxLevel = 0xDC13090u;
    static constexpr int kSlot_IsAddToShowMaxLevel = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossData_TypeDefinitionIndex = 65697u;
#pragma pack(push, 1)
class ChallengeBossData : public ::RPG::Client::ChallengeData {
public:
    using u_u_c = ::RPG::Client::ChallengeBossData__u_u_c;
    ::RPG::GameCore::ChallengeBossMazeExtraConfigRow* m_BossExtraInfoRow_k_u_BackingField; // 0x68
    ::Il2CppList<::RPG::Client::MonsterGuideData*>* m_MonsterGuides; // 0x70
    ::Il2CppArray<::RPG::Client::ChallengeBossSingleNodeInfo*>* m_NodeInfos; // 0x78
    ::System::Boolean EverReachEnd; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC11970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCount { static constexpr ::std::uintptr_t rva = 0xDC11900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeCount"; using Fn = Fn_get_NodeCount; };
    ::System::Int32 get_NodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GET_NODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GET_NODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossExtraInfoRow = ::RPG::GameCore::ChallengeBossMazeExtraConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC11950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossExtraInfoRow"; using Fn = Fn_get_BossExtraInfoRow; };
    ::RPG::GameCore::ChallengeBossMazeExtraConfigRow* get_BossExtraInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GET_BOSSEXTRAINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeBossMazeExtraConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GET_BOSSEXTRAINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossExtraInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeBossMazeExtraConfigRow*, const ::MethodInfo*);
    struct Hook_set_BossExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC11960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossExtraInfoRow"; using Fn = Fn_set_BossExtraInfoRow; };
    ::System::Void set_BossExtraInfoRow(::RPG::GameCore::ChallengeBossMazeExtraConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_SET_BOSSEXTRAINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeBossMazeExtraConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_SET_BOSSEXTRAINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescription { static constexpr ::std::uintptr_t rva = 0xDC120E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDescription"; using Fn = Fn_GetDescription; };
    ::RPG::Client::TextID GetDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDescriptionParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescriptionParams { static constexpr ::std::uintptr_t rva = 0xDC12180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDescriptionParams"; using Fn = Fn_GetDescriptionParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetDescriptionParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETDESCRIPTIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_GetDescriptionParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCoverBossMonsterID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCoverBossMonsterID { static constexpr ::std::uintptr_t rva = 0xDC11F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoverBossMonsterID"; using Fn = Fn_GetCoverBossMonsterID; };
    ::System::UInt32 GetCoverBossMonsterID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETCOVERBOSSMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETCOVERBOSSMONSTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterData = ::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterData { static constexpr ::std::uintptr_t rva = 0xDC12200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterData"; using Fn = Fn_GetMonsterData; };
    ::RPG::Client::MonsterData* GetMonsterData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMonsterGuideData = ::RPG::Client::MonsterGuideData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterGuideData { static constexpr ::std::uintptr_t rva = 0xDBF4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterGuideData"; using Fn = Fn_GetMonsterGuideData; };
    ::RPG::Client::MonsterGuideData* GetMonsterGuideData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterGuideData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETMONSTERGUIDEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeBossSingleNodeInfo = ::RPG::Client::ChallengeBossSingleNodeInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChallengeBossSingleNodeInfo { static constexpr ::std::uintptr_t rva = 0xDC122B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeBossSingleNodeInfo"; using Fn = Fn_GetChallengeBossSingleNodeInfo; };
    ::RPG::Client::ChallengeBossSingleNodeInfo* GetChallengeBossSingleNodeInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETCHALLENGEBOSSSINGLENODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossSingleNodeInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETCHALLENGEBOSSSINGLENODEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVoracityInvasionLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC12330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetVoracityInvasionLevel"; using Fn = Fn_GetVoracityInvasionLevel; };
    ::System::Int32 GetVoracityInvasionLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETVORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETVORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetVoracityInvasionLevel(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SyncArchiveExtInfo = ::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*);
    struct Hook_SyncArchiveExtInfo { static constexpr ::std::uintptr_t rva = 0xDC126A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SyncArchiveExtInfo"; using Fn = Fn_SyncArchiveExtInfo; };
    ::System::Void SyncArchiveExtInfo(::ALIOECIFDKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_SYNCARCHIVEEXTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIOECIFDKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_SYNCARCHIVEEXTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncArchiveExtInfo(::ALIOECIFDKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SaveExtInfoWhenEnterChallenge = ::System::Void (*)(void*, ::IPALENCIHFB*, const ::MethodInfo*);
    struct Hook_SaveExtInfoWhenEnterChallenge { static constexpr ::std::uintptr_t rva = 0xDC12A50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SaveExtInfoWhenEnterChallenge"; using Fn = Fn_SaveExtInfoWhenEnterChallenge; };
    ::System::Void SaveExtInfoWhenEnterChallenge(::IPALENCIHFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPALENCIHFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_SAVEEXTINFOWHENENTERCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SaveExtInfoWhenEnterChallenge(::IPALENCIHFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetUpgradeAvailableAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUpgradeAvailableAvatar { static constexpr ::std::uintptr_t rva = 0xDC12AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeAvailableAvatar"; using Fn = Fn_GetUpgradeAvailableAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetUpgradeAvailableAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETUPGRADEAVAILABLEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETUPGRADEAVAILABLEAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateScore = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateScore { static constexpr ::std::uintptr_t rva = 0xDC12C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScore"; using Fn = Fn_UpdateScore; };
    ::System::Void UpdateScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateSingleNodeInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSingleNodeInfo { static constexpr ::std::uintptr_t rva = 0xDC12D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSingleNodeInfo"; using Fn = Fn_UpdateSingleNodeInfo; };
    ::System::Void UpdateSingleNodeInfo(::System::Int32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESINGLENODEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_UPDATESINGLENODEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasEverReachedEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasEverReachedEnd { static constexpr ::std::uintptr_t rva = 0xDC12F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEverReachedEnd"; using Fn = Fn_HasEverReachedEnd; };
    ::System::Boolean HasEverReachedEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_HASEVERREACHEDEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_HASEVERREACHEDEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EverEntered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EverEntered { static constexpr ::std::uintptr_t rva = 0xDC12F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EverEntered"; using Fn = Fn_EverEntered; };
    ::System::Boolean EverEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_EVERENTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_EVERENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentTeamMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTeamMaxScore { static constexpr ::std::uintptr_t rva = 0xDC13000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTeamMaxScore"; using Fn = Fn_GetCurrentTeamMaxScore; };
    ::System::UInt32 GetCurrentTeamMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_GETCURRENTTEAMMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_GETCURRENTTEAMMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAddToShowMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAddToShowMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC13090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsAddToShowMaxLevel"; using Fn = Fn_IsAddToShowMaxLevel; };
    ::System::Boolean IsAddToShowMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSDATA_ISADDTOSHOWMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSDATA_ISADDTOSHOWMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAddToShowMaxLevel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossData) == 0x88, "ChallengeBossData size mismatch");
static_assert(offsetof(ChallengeBossData, m_BossExtraInfoRow_k_u_BackingField) == 0x68, "ChallengeBossData.m_BossExtraInfoRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossData, m_MonsterGuides) == 0x70, "ChallengeBossData.m_MonsterGuides offset mismatch");
static_assert(offsetof(ChallengeBossData, m_NodeInfos) == 0x78, "ChallengeBossData.m_NodeInfos offset mismatch");
static_assert(offsetof(ChallengeBossData, EverReachEnd) == 0x80, "ChallengeBossData.EverReachEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
