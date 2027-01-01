#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF036ED0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF037A80)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETCURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03C1D0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCLINEUP_OFFSET UNITYSDK_OFFSET(0xF0370E0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETAVATAR_OFFSET UNITYSDK_OFFSET(0xF03C340)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCTIERCE_OFFSET UNITYSDK_OFFSET(0xF03BE70)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF03CA10)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF03CA70)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF03CA80)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF03CA90)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xF03CAA0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xF03CAB0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPTYPE_OFFSET UNITYSDK_OFFSET(0xF03CAC0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPROW_OFFSET UNITYSDK_OFFSET(0xF03C3C0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEROW_OFFSET UNITYSDK_OFFSET(0xF03CAD0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xF03CB30)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xF03CBF0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CCB0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_TOTALPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CCC0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CCD0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD20)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD30)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD40)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTPROGRESSCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD50)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD60)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CD70)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_NORMALCHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF03CD80)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_NORMALCHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF03CD90)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_BATTLECOUNT_OFFSET UNITYSDK_OFFSET(0xF03CDA0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESCORE_OFFSET UNITYSDK_OFFSET(0xF03CE50)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESCORE_OFFSET UNITYSDK_OFFSET(0xF03CE60)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGETURN_OFFSET UNITYSDK_OFFSET(0xF03CE70)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGETURN_OFFSET UNITYSDK_OFFSET(0xF03CE80)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CE90)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03CEA0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID1_OFFSET UNITYSDK_OFFSET(0xF03CEB0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID1_OFFSET UNITYSDK_OFFSET(0xF03CEC0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID2_OFFSET UNITYSDK_OFFSET(0xF03CED0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID2_OFFSET UNITYSDK_OFFSET(0xF03CEE0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TIERCERECORD_OFFSET UNITYSDK_OFFSET(0xF03CEF0)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS1_OFFSET UNITYSDK_OFFSET(0xF03CF00)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS1_OFFSET UNITYSDK_OFFSET(0xF03CF10)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS2_OFFSET UNITYSDK_OFFSET(0xF03CF20)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS2_OFFSET UNITYSDK_OFFSET(0xF03CF30)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISNEWUPDATE_OFFSET UNITYSDK_OFFSET(0xF03CF40)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xF03D030)
#define RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISSHOWTIERCERECORD_OFFSET UNITYSDK_OFFSET(0xF03D100)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengeRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66909u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TierceRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeMembers2_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChallengeMembers1_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentStarCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_GroupType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ChallengeTurn_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_NormalChallengeTimes_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ChallengeBuffID1_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ChallengeStarCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ChallengeBuffID2_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TotalProgressCount_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurrentProgressCount_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ChallengeScore_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ChallengeProgressCount_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF036ED0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF037A80u;
    static constexpr int kSlot_Sync = 5;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentStarCount = 0xF03C1D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineup = 0xF0370E0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatar = 0xF03C340u;
    static constexpr ::std::uintptr_t kRva_m_SyncTierce = 0xF03BE70u;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF03CA10u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF03CA70u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF03CA80u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xF03CA90u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xF03CAA0u;
    static constexpr ::std::uintptr_t kRva_get_GroupType = 0xF03CAB0u;
    static constexpr ::std::uintptr_t kRva_set_GroupType = 0xF03CAC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupRow = 0xF03C3C0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeRow = 0xF03CAD0u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xF03CB30u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xF03CBF0u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgressCount = 0xF03CCB0u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgressCount = 0xF03CCC0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xF03CCD0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeProgressCount = 0xF03CD20u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeProgressCount = 0xF03CD30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgressCount = 0xF03CD40u;
    static constexpr ::std::uintptr_t kRva_set_CurrentProgressCount = 0xF03CD50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStarCount = 0xF03CD60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStarCount = 0xF03CD70u;
    static constexpr ::std::uintptr_t kRva_get_NormalChallengeTimes = 0xF03CD80u;
    static constexpr ::std::uintptr_t kRva_set_NormalChallengeTimes = 0xF03CD90u;
    static constexpr ::std::uintptr_t kRva_get_BattleCount = 0xF03CDA0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeScore = 0xF03CE50u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeScore = 0xF03CE60u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTurn = 0xF03CE70u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeTurn = 0xF03CE80u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeStarCount = 0xF03CE90u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeStarCount = 0xF03CEA0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeBuffID1 = 0xF03CEB0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeBuffID1 = 0xF03CEC0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeBuffID2 = 0xF03CED0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeBuffID2 = 0xF03CEE0u;
    static constexpr ::std::uintptr_t kRva_get_TierceRecord = 0xF03CEF0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeMembers1 = 0xF03CF00u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeMembers1 = 0xF03CF10u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeMembers2 = 0xF03CF20u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeMembers2 = 0xF03CF30u;
    static constexpr ::std::uintptr_t kRva_get_IsNewUpdate = 0xF03CF40u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xF03D030u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShowTierceRecord = 0xF03D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengeRecordData_TypeDefinitionIndex = 66909u;
#pragma pack(push, 1)
class PlayerChallengeRecordData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlayerChallengeRecordData__u_u_c;
    ::RPG::Client::PlayerChallengeTierceRecord* m_TierceRecord_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ChallengeMembers2_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ChallengeMembers1_k_u_BackingField; // 0x20
    ::System::Int32 m_CurrentStarCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x2C
    ::RPG::GameCore::ChallengeGroupType m_GroupType_k_u_BackingField; // 0x30
    ::System::UInt32 m_ChallengeTurn_k_u_BackingField; // 0x34
    ::System::UInt32 m_NormalChallengeTimes_k_u_BackingField; // 0x38
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ChallengeBuffID1_k_u_BackingField; // 0x40
    ::System::UInt32 m_ChallengeStarCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_ChallengeBuffID2_k_u_BackingField; // 0x48
    ::System::Int32 m_TotalProgressCount_k_u_BackingField; // 0x4C
    ::System::Int32 m_CurrentProgressCount_k_u_BackingField; // 0x50
    ::System::UInt32 m_ChallengeScore_k_u_BackingField; // 0x54
    ::System::Int32 m_ChallengeProgressCount_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF036ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF037A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BPLFICOBKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BPLFICOBKKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_GetCurrentStarCount = ::System::Int32 (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*);
    struct Hook_m_GetCurrentStarCount { static constexpr ::std::uintptr_t rva = 0xF03C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentStarCount"; using Fn = Fn_m_GetCurrentStarCount; };
    ::System::Int32 m_GetCurrentStarCount(::BPLFICOBKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETCURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETCURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLineup { static constexpr ::std::uintptr_t rva = 0xF0370E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineup"; using Fn = Fn_m_SyncLineup; };
    ::System::Void m_SyncLineup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::OIHFMECAJBH*, const ::MethodInfo*);
    struct Hook_m_GetAvatar { static constexpr ::std::uintptr_t rva = 0xF03C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatar"; using Fn = Fn_m_GetAvatar; };
    ::RPG::AvatarSystem::IAvatar* m_GetAvatar(::OIHFMECAJBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::OIHFMECAJBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GETAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTierce = ::System::Void (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*);
    struct Hook_m_SyncTierce { static constexpr ::std::uintptr_t rva = 0xF03BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTierce"; using Fn = Fn_m_SyncTierce; };
    ::System::Void m_SyncTierce(::BPLFICOBKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCTIERCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPLFICOBKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SYNCTIERCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF03CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF03CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF03CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xF03CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xF03CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupType = ::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupType { static constexpr ::std::uintptr_t rva = 0xF03CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupType"; using Fn = Fn_get_GroupType; };
    ::RPG::GameCore::ChallengeGroupType get_GroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupType = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook_set_GroupType { static constexpr ::std::uintptr_t rva = 0xF03CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupType"; using Fn = Fn_set_GroupType; };
    ::System::Void set_GroupType(::RPG::GameCore::ChallengeGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_GROUPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupRow = ::RPG::GameCore::ChallengeGroupConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupRow { static constexpr ::std::uintptr_t rva = 0xF03C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupRow"; using Fn = Fn_get_GroupRow; };
    ::RPG::GameCore::ChallengeGroupConfigRow* get_GroupRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeGroupConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeRow = ::RPG::GameCore::ChallengeMazeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeRow { static constexpr ::std::uintptr_t rva = 0xF03CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeRow"; using Fn = Fn_get_ChallengeRow; };
    ::RPG::GameCore::ChallengeMazeConfigRow* get_ChallengeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeMazeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xF03CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xF03CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProgressCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgressCount"; using Fn = Fn_get_TotalProgressCount; };
    ::System::Int32 get_TotalProgressCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALPROGRESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALPROGRESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgressCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgressCount"; using Fn = Fn_set_TotalProgressCount; };
    ::System::Void set_TotalProgressCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_TOTALPROGRESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_TOTALPROGRESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xF03CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeProgressCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeProgressCount"; using Fn = Fn_get_ChallengeProgressCount; };
    ::System::Int32 get_ChallengeProgressCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEPROGRESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEPROGRESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeProgressCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChallengeProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeProgressCount"; using Fn = Fn_set_ChallengeProgressCount; };
    ::System::Void set_ChallengeProgressCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEPROGRESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEPROGRESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentProgressCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgressCount"; using Fn = Fn_get_CurrentProgressCount; };
    ::System::Int32 get_CurrentProgressCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTPROGRESSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTPROGRESSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentProgressCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentProgressCount { static constexpr ::std::uintptr_t rva = 0xF03CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentProgressCount"; using Fn = Fn_set_CurrentProgressCount; };
    ::System::Void set_CurrentProgressCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTPROGRESSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTPROGRESSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStarCount { static constexpr ::std::uintptr_t rva = 0xF03CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStarCount"; using Fn = Fn_get_CurrentStarCount; };
    ::System::Int32 get_CurrentStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStarCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentStarCount { static constexpr ::std::uintptr_t rva = 0xF03CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStarCount"; using Fn = Fn_set_CurrentStarCount; };
    ::System::Void set_CurrentStarCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTSTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CURRENTSTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalChallengeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF03CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalChallengeTimes"; using Fn = Fn_get_NormalChallengeTimes; };
    ::System::UInt32 get_NormalChallengeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_NORMALCHALLENGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_NORMALCHALLENGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalChallengeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NormalChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF03CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalChallengeTimes"; using Fn = Fn_set_NormalChallengeTimes; };
    ::System::Void set_NormalChallengeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_NORMALCHALLENGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_NORMALCHALLENGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleCount { static constexpr ::std::uintptr_t rva = 0xF03CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleCount"; using Fn = Fn_get_BattleCount; };
    ::System::UInt32 get_BattleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_BATTLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_BATTLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeScore { static constexpr ::std::uintptr_t rva = 0xF03CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeScore"; using Fn = Fn_get_ChallengeScore; };
    ::System::UInt32 get_ChallengeScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeScore { static constexpr ::std::uintptr_t rva = 0xF03CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeScore"; using Fn = Fn_set_ChallengeScore; };
    ::System::Void set_ChallengeScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTurn { static constexpr ::std::uintptr_t rva = 0xF03CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTurn"; using Fn = Fn_get_ChallengeTurn; };
    ::System::UInt32 get_ChallengeTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeTurn { static constexpr ::std::uintptr_t rva = 0xF03CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeTurn"; using Fn = Fn_set_ChallengeTurn; };
    ::System::Void set_ChallengeTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeStarCount { static constexpr ::std::uintptr_t rva = 0xF03CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeStarCount"; using Fn = Fn_get_ChallengeStarCount; };
    ::System::UInt32 get_ChallengeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeStarCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeStarCount { static constexpr ::std::uintptr_t rva = 0xF03CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeStarCount"; using Fn = Fn_set_ChallengeStarCount; };
    ::System::Void set_ChallengeStarCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESTARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGESTARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeBuffID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeBuffID1 { static constexpr ::std::uintptr_t rva = 0xF03CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeBuffID1"; using Fn = Fn_get_ChallengeBuffID1; };
    ::System::UInt32 get_ChallengeBuffID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeBuffID1 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeBuffID1 { static constexpr ::std::uintptr_t rva = 0xF03CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeBuffID1"; using Fn = Fn_set_ChallengeBuffID1; };
    ::System::Void set_ChallengeBuffID1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeBuffID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeBuffID2 { static constexpr ::std::uintptr_t rva = 0xF03CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeBuffID2"; using Fn = Fn_get_ChallengeBuffID2; };
    ::System::UInt32 get_ChallengeBuffID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEBUFFID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeBuffID2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeBuffID2 { static constexpr ::std::uintptr_t rva = 0xF03CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeBuffID2"; using Fn = Fn_set_ChallengeBuffID2; };
    ::System::Void set_ChallengeBuffID2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEBUFFID2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TierceRecord = ::RPG::Client::PlayerChallengeTierceRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceRecord { static constexpr ::std::uintptr_t rva = 0xF03CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceRecord"; using Fn = Fn_get_TierceRecord; };
    ::RPG::Client::PlayerChallengeTierceRecord* get_TierceRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TIERCERECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeTierceRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_TIERCERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeMembers1 = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeMembers1 { static constexpr ::std::uintptr_t rva = 0xF03CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeMembers1"; using Fn = Fn_get_ChallengeMembers1; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_ChallengeMembers1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeMembers1 = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeMembers1 { static constexpr ::std::uintptr_t rva = 0xF03CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeMembers1"; using Fn = Fn_set_ChallengeMembers1; };
    ::System::Void set_ChallengeMembers1(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeMembers2 = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeMembers2 { static constexpr ::std::uintptr_t rva = 0xF03CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeMembers2"; using Fn = Fn_get_ChallengeMembers2; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_ChallengeMembers2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_CHALLENGEMEMBERS2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeMembers2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeMembers2 { static constexpr ::std::uintptr_t rva = 0xF03CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeMembers2"; using Fn = Fn_set_ChallengeMembers2; };
    ::System::Void set_ChallengeMembers2(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_SET_CHALLENGEMEMBERS2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewUpdate { static constexpr ::std::uintptr_t rva = 0xF03CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewUpdate"; using Fn = Fn_get_IsNewUpdate; };
    ::System::Boolean get_IsNewUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISNEWUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISNEWUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xF03D030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShowTierceRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTierceRecord { static constexpr ::std::uintptr_t rva = 0xF03D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTierceRecord"; using Fn = Fn_get_IsShowTierceRecord; };
    ::System::Boolean get_IsShowTierceRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISSHOWTIERCERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGERECORDDATA_GET_ISSHOWTIERCERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengeRecordData) == 0x60, "PlayerChallengeRecordData size mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_TierceRecord_k_u_BackingField) == 0x10, "PlayerChallengeRecordData.m_TierceRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeMembers2_k_u_BackingField) == 0x18, "PlayerChallengeRecordData.m_ChallengeMembers2_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeMembers1_k_u_BackingField) == 0x20, "PlayerChallengeRecordData.m_ChallengeMembers1_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_CurrentStarCount_k_u_BackingField) == 0x28, "PlayerChallengeRecordData.m_CurrentStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_GroupID_k_u_BackingField) == 0x2C, "PlayerChallengeRecordData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_GroupType_k_u_BackingField) == 0x30, "PlayerChallengeRecordData.m_GroupType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeTurn_k_u_BackingField) == 0x34, "PlayerChallengeRecordData.m_ChallengeTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_NormalChallengeTimes_k_u_BackingField) == 0x38, "PlayerChallengeRecordData.m_NormalChallengeTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeID_k_u_BackingField) == 0x3C, "PlayerChallengeRecordData.m_ChallengeID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeBuffID1_k_u_BackingField) == 0x40, "PlayerChallengeRecordData.m_ChallengeBuffID1_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeStarCount_k_u_BackingField) == 0x44, "PlayerChallengeRecordData.m_ChallengeStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeBuffID2_k_u_BackingField) == 0x48, "PlayerChallengeRecordData.m_ChallengeBuffID2_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_TotalProgressCount_k_u_BackingField) == 0x4C, "PlayerChallengeRecordData.m_TotalProgressCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_CurrentProgressCount_k_u_BackingField) == 0x50, "PlayerChallengeRecordData.m_CurrentProgressCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeScore_k_u_BackingField) == 0x54, "PlayerChallengeRecordData.m_ChallengeScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeRecordData, m_ChallengeProgressCount_k_u_BackingField) == 0x58, "PlayerChallengeRecordData.m_ChallengeProgressCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
