#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNAREADATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E9190)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF3E8700)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GETTOURNMODEBYAREA_OFFSET UNITYSDK_OFFSET(0xF3E9440)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF3E6B40)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_ISREACHWORLDLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xF3E94C0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_REWRITEMONSTERLEVELBYAREA_OFFSET UNITYSDK_OFFSET(0xF3E9520)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_ISNEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF3E9CA0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SETAREAUNLOCKANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xF3E9ED0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_CLEARALLPLAYEDAREAUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF3EA330)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_OFFSET UNITYSDK_OFFSET(0xF3E9260)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_CLASSIC_OFFSET UNITYSDK_OFFSET(0xF3EA450)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_DIVISION_OFFSET UNITYSDK_OFFSET(0xF3EA4C0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3EA560)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF3EA570)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF3EA580)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF3EA590)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF3EA5A0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF3EA5B0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF3EA5C0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF3EA5D0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_WORLDLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xF3EA5E0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_WORLDLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xF3EA5F0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3EA600)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF3EA610)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_LOCKEDHINT_OFFSET UNITYSDK_OFFSET(0xF3EA620)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_LOCKEDHINT_OFFSET UNITYSDK_OFFSET(0xF3EA630)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF3EA640)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF3EA650)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILTOURNEXP_OFFSET UNITYSDK_OFFSET(0xF3EA660)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILTOURNEXP_OFFSET UNITYSDK_OFFSET(0xF3EA670)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_FIRSTREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF3EA680)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_FIRSTREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF3EA690)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET UNITYSDK_OFFSET(0xF3EA6A0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_MONSTERDROPITEMS_OFFSET UNITYSDK_OFFSET(0xF3EA6B0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3EA6C0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3EA6D0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTPASSED_OFFSET UNITYSDK_OFFSET(0xF3EA6E0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTPASSED_OFFSET UNITYSDK_OFFSET(0xF3EA6F0)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF3EA700)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF3EA710)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70641u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterDropItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DifficultyIDs = 0x18u;
    static constexpr ::std::size_t kField_m_FirstRewardItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AreaGroup_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockedHint_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvailRogueScore_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_WorldLevelLimit_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AvailTournExp_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsFirstRewardTaken_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsFirstPassed_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x5Au;
    static constexpr ::std::size_t kField_m_TournMode_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E9190u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3E8700u;
    static constexpr ::std::uintptr_t kRva_GetTournModeByArea = 0xF3E9440u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3E6B40u;
    static constexpr ::std::uintptr_t kRva_IsReachWorldLevelLimit = 0xF3E94C0u;
    static constexpr ::std::uintptr_t kRva_RewriteMonsterLevelByArea = 0xF3E9520u;
    static constexpr ::std::uintptr_t kRva_IsNeedPlayUnlockAnim = 0xF3E9CA0u;
    static constexpr ::std::uintptr_t kRva_SetAreaUnlockAnimPlayed = 0xF3E9ED0u;
    static constexpr ::std::uintptr_t kRva_ClearAllPlayedAreaUnlockAnim = 0xF3EA330u;
    static constexpr ::std::uintptr_t kRva_m_GetDifficultyByAreaRow = 0xF3E9260u;
    static constexpr ::std::uintptr_t kRva_m_GetDifficultyByAreaRow_Classic = 0xF3EA450u;
    static constexpr ::std::uintptr_t kRva_m_GetDifficultyByAreaRow_Division = 0xF3EA4C0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF3EA560u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF3EA570u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF3EA580u;
    static constexpr ::std::uintptr_t kRva_set_TournMode = 0xF3EA590u;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF3EA5A0u;
    static constexpr ::std::uintptr_t kRva_set_AreaGroup = 0xF3EA5B0u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF3EA5C0u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xF3EA5D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevelLimit = 0xF3EA5E0u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevelLimit = 0xF3EA5F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3EA600u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF3EA610u;
    static constexpr ::std::uintptr_t kRva_get_LockedHint = 0xF3EA620u;
    static constexpr ::std::uintptr_t kRva_set_LockedHint = 0xF3EA630u;
    static constexpr ::std::uintptr_t kRva_get_AvailRogueScore = 0xF3EA640u;
    static constexpr ::std::uintptr_t kRva_set_AvailRogueScore = 0xF3EA650u;
    static constexpr ::std::uintptr_t kRva_get_AvailTournExp = 0xF3EA660u;
    static constexpr ::std::uintptr_t kRva_set_AvailTournExp = 0xF3EA670u;
    static constexpr ::std::uintptr_t kRva_get_FirstRewardItems = 0xF3EA680u;
    static constexpr ::std::uintptr_t kRva_set_FirstRewardItems = 0xF3EA690u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDropItems = 0xF3EA6A0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterDropItems = 0xF3EA6B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF3EA6C0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF3EA6D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPassed = 0xF3EA6E0u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstPassed = 0xF3EA6F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstRewardTaken = 0xF3EA700u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstRewardTaken = 0xF3EA710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaDataItem_TypeDefinitionIndex = 70641u;
#pragma pack(push, 1)
class RogueTournAreaDataItem : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournAreaDataItem__u_u_c;
    ::Il2CppObject* m_MonsterDropItems_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_DifficultyIDs; // 0x18
    ::Il2CppObject* m_FirstRewardItems_k_u_BackingField; // 0x20
    ::RPG::Client::IRogueTournDifficulty* m_Difficulty_k_u_BackingField; // 0x28
    ::RPG::Client::RogueTournAreaGroupData* m_AreaGroup_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_LockedHint_k_u_BackingField; // 0x38
    ::System::UInt32 m_AvailRogueScore_k_u_BackingField; // 0x48
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_WorldLevelLimit_k_u_BackingField; // 0x50
    ::System::UInt32 m_AvailTournExp_k_u_BackingField; // 0x54
    ::System::Boolean m_IsFirstRewardTaken_k_u_BackingField; // 0x58
    ::System::Boolean m_IsFirstPassed_k_u_BackingField; // 0x59
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x5A
    ::std::uint8_t _pad_0x5B[0x1];
    ::RPG::GameCore::RogueTournMode m_TournMode_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournAreaDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3E8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournAreaDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTournModeByArea = ::RPG::GameCore::RogueTournMode (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTournModeByArea { static constexpr ::std::uintptr_t rva = 0xF3E9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTournModeByArea"; using Fn = Fn_GetTournModeByArea; };
    static ::RPG::GameCore::RogueTournMode GetTournModeByArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GETTOURNMODEBYAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GETTOURNMODEBYAREA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DLEKOLHCNIE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3E6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DLEKOLHCNIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLEKOLHCNIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReachWorldLevelLimit = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsReachWorldLevelLimit { static constexpr ::std::uintptr_t rva = 0xF3E94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachWorldLevelLimit"; using Fn = Fn_IsReachWorldLevelLimit; };
    ::System::Boolean IsReachWorldLevelLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_ISREACHWORLDLEVELLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_ISREACHWORLDLEVELLIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RewriteMonsterLevelByArea = ::System::Void (*)(void*, ::RPG::Client::MonsterData*, ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*, const ::MethodInfo*);
    struct Hook_RewriteMonsterLevelByArea { static constexpr ::std::uintptr_t rva = 0xF3E9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RewriteMonsterLevelByArea"; using Fn = Fn_RewriteMonsterLevelByArea; };
    ::System::Void RewriteMonsterLevelByArea(::RPG::Client::MonsterData* a1, ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_REWRITEMONSTERLEVELBYAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterData*, ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_REWRITEMONSTERLEVELBYAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNeedPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF3E9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedPlayUnlockAnim"; using Fn = Fn_IsNeedPlayUnlockAnim; };
    ::System::Boolean IsNeedPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_ISNEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_ISNEEDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAreaUnlockAnimPlayed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAreaUnlockAnimPlayed { static constexpr ::std::uintptr_t rva = 0xF3E9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAreaUnlockAnimPlayed"; using Fn = Fn_SetAreaUnlockAnimPlayed; };
    ::System::Void SetAreaUnlockAnimPlayed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SETAREAUNLOCKANIMPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SETAREAUNLOCKANIMPLAYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAllPlayedAreaUnlockAnim = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAllPlayedAreaUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF3EA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllPlayedAreaUnlockAnim"; using Fn = Fn_ClearAllPlayedAreaUnlockAnim; };
    static ::System::Void ClearAllPlayedAreaUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_CLEARALLPLAYEDAREAUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_CLEARALLPLAYEDAREAUNLOCKANIM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetDifficultyByAreaRow = ::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*);
    struct Hook_m_GetDifficultyByAreaRow { static constexpr ::std::uintptr_t rva = 0xF3E9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDifficultyByAreaRow"; using Fn = Fn_m_GetDifficultyByAreaRow; };
    static ::RPG::Client::IRogueTournDifficulty* m_GetDifficultyByAreaRow(::MMBHKJKLPDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetDifficultyByAreaRow_Classic = ::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*);
    struct Hook_m_GetDifficultyByAreaRow_Classic { static constexpr ::std::uintptr_t rva = 0xF3EA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDifficultyByAreaRow_Classic"; using Fn = Fn_m_GetDifficultyByAreaRow_Classic; };
    static ::RPG::Client::IRogueTournDifficulty* m_GetDifficultyByAreaRow_Classic(::MMBHKJKLPDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_CLASSIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_CLASSIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetDifficultyByAreaRow_Division = ::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*);
    struct Hook_m_GetDifficultyByAreaRow_Division { static constexpr ::std::uintptr_t rva = 0xF3EA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDifficultyByAreaRow_Division"; using Fn = Fn_m_GetDifficultyByAreaRow_Division; };
    static ::RPG::Client::IRogueTournDifficulty* m_GetDifficultyByAreaRow_Division(::MMBHKJKLPDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(::MMBHKJKLPDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GETDIFFICULTYBYAREAROW_DIVISION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF3EA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF3EA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF3EA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TournMode = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_set_TournMode { static constexpr ::std::uintptr_t rva = 0xF3EA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournMode"; using Fn = Fn_set_TournMode; };
    ::System::Void set_TournMode(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_TOURNMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_TOURNMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaGroup = ::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF3EA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::Client::RogueTournAreaGroupData* get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaGroup = ::System::Void (*)(void*, ::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*);
    struct Hook_set_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF3EA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaGroup"; using Fn = Fn_set_AreaGroup; };
    ::System::Void set_AreaGroup(::RPG::Client::RogueTournAreaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournAreaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AREAGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Difficulty = ::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF3EA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::Client::IRogueTournDifficulty* get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_DIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xF3EA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevelLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevelLimit { static constexpr ::std::uintptr_t rva = 0xF3EA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevelLimit"; using Fn = Fn_get_WorldLevelLimit; };
    ::System::UInt32 get_WorldLevelLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_WORLDLEVELLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_WORLDLEVELLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevelLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevelLimit { static constexpr ::std::uintptr_t rva = 0xF3EA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevelLimit"; using Fn = Fn_set_WorldLevelLimit; };
    ::System::Void set_WorldLevelLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_WORLDLEVELLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_WORLDLEVELLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3EA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF3EA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockedHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedHint { static constexpr ::std::uintptr_t rva = 0xF3EA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedHint"; using Fn = Fn_get_LockedHint; };
    ::RPG::Client::TextID get_LockedHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_LOCKEDHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_LOCKEDHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockedHint = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LockedHint { static constexpr ::std::uintptr_t rva = 0xF3EA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockedHint"; using Fn = Fn_set_LockedHint; };
    ::System::Void set_LockedHint(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_LOCKEDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_LOCKEDHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailRogueScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailRogueScore { static constexpr ::std::uintptr_t rva = 0xF3EA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailRogueScore"; using Fn = Fn_get_AvailRogueScore; };
    ::System::UInt32 get_AvailRogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILROGUESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailRogueScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailRogueScore { static constexpr ::std::uintptr_t rva = 0xF3EA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailRogueScore"; using Fn = Fn_set_AvailRogueScore; };
    ::System::Void set_AvailRogueScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailTournExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailTournExp { static constexpr ::std::uintptr_t rva = 0xF3EA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailTournExp"; using Fn = Fn_get_AvailTournExp; };
    ::System::UInt32 get_AvailTournExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILTOURNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_AVAILTOURNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailTournExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailTournExp { static constexpr ::std::uintptr_t rva = 0xF3EA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailTournExp"; using Fn = Fn_set_AvailTournExp; };
    ::System::Void set_AvailTournExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILTOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_AVAILTOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstRewardItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRewardItems { static constexpr ::std::uintptr_t rva = 0xF3EA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRewardItems"; using Fn = Fn_get_FirstRewardItems; };
    ::Il2CppObject* get_FirstRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_FIRSTREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_FIRSTREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstRewardItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FirstRewardItems { static constexpr ::std::uintptr_t rva = 0xF3EA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstRewardItems"; using Fn = Fn_set_FirstRewardItems; };
    ::System::Void set_FirstRewardItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_FIRSTREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_FIRSTREWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterDropItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDropItems { static constexpr ::std::uintptr_t rva = 0xF3EA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDropItems"; using Fn = Fn_get_MonsterDropItems; };
    ::Il2CppObject* get_MonsterDropItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_MONSTERDROPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterDropItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MonsterDropItems { static constexpr ::std::uintptr_t rva = 0xF3EA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterDropItems"; using Fn = Fn_set_MonsterDropItems; };
    ::System::Void set_MonsterDropItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_MONSTERDROPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_MONSTERDROPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3EA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3EA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPassed { static constexpr ::std::uintptr_t rva = 0xF3EA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPassed"; using Fn = Fn_get_IsFirstPassed; };
    ::System::Boolean get_IsFirstPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstPassed { static constexpr ::std::uintptr_t rva = 0xF3EA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstPassed"; using Fn = Fn_set_IsFirstPassed; };
    ::System::Void set_IsFirstPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xF3EA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstRewardTaken"; using Fn = Fn_get_IsFirstRewardTaken; };
    ::System::Boolean get_IsFirstRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_GET_ISFIRSTREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstRewardTaken { static constexpr ::std::uintptr_t rva = 0xF3EA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstRewardTaken"; using Fn = Fn_set_IsFirstRewardTaken; };
    ::System::Void set_IsFirstRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_SET_ISFIRSTREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaDataItem) == 0x70, "RogueTournAreaDataItem size mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_MonsterDropItems_k_u_BackingField) == 0x10, "RogueTournAreaDataItem.m_MonsterDropItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_DifficultyIDs) == 0x18, "RogueTournAreaDataItem.m_DifficultyIDs offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_FirstRewardItems_k_u_BackingField) == 0x20, "RogueTournAreaDataItem.m_FirstRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_Difficulty_k_u_BackingField) == 0x28, "RogueTournAreaDataItem.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_AreaGroup_k_u_BackingField) == 0x30, "RogueTournAreaDataItem.m_AreaGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_LockedHint_k_u_BackingField) == 0x38, "RogueTournAreaDataItem.m_LockedHint_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_AvailRogueScore_k_u_BackingField) == 0x48, "RogueTournAreaDataItem.m_AvailRogueScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_AreaID_k_u_BackingField) == 0x4C, "RogueTournAreaDataItem.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_WorldLevelLimit_k_u_BackingField) == 0x50, "RogueTournAreaDataItem.m_WorldLevelLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_AvailTournExp_k_u_BackingField) == 0x54, "RogueTournAreaDataItem.m_AvailTournExp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_IsFirstRewardTaken_k_u_BackingField) == 0x58, "RogueTournAreaDataItem.m_IsFirstRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_IsFirstPassed_k_u_BackingField) == 0x59, "RogueTournAreaDataItem.m_IsFirstPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_IsUnlocked_k_u_BackingField) == 0x5A, "RogueTournAreaDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_TournMode_k_u_BackingField) == 0x5C, "RogueTournAreaDataItem.m_TournMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaDataItem, m_Name_k_u_BackingField) == 0x60, "RogueTournAreaDataItem.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
