#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISTIERCE_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISTIERCE_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xF5220)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xF5230)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC201D0)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTIERCESTARSTATE_OFFSET UNITYSDK_OFFSET(0xDC20A50)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDC20E90)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVELSTARNUM_OFFSET UNITYSDK_OFFSET(0xDC21040)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTOTALCHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xDC208F0)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETTIERCESTATISTICS_OFFSET UNITYSDK_OFFSET(0xF5240)
#define RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETLINEUP_OFFSET UNITYSDK_OFFSET(0xF5250)

namespace RPG::Client {
namespace offsets {
struct ChallengeGroupStatisticsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65744u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeGroupID = 0x0u;
    static constexpr ::std::size_t kField_ChallengeTimes = 0x4u;
    static constexpr ::std::size_t kField_MaxLevel = 0x8u;
    static constexpr ::std::size_t kField_Rounds = 0xCu;
    static constexpr ::std::size_t kField_Score = 0x10u;
    static constexpr ::std::size_t kField_StarNum = 0x14u;
    static constexpr ::std::size_t kField_m_IsTierce_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSpecialTargetAchieved_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_Lineups = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_IsTierce = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_set_IsTierce = 0x30EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialTargetAchieved = 0xF5220u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecialTargetAchieved = 0xF5230u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC201D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTierceStarState = 0xDC20A50u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalModeMaxLevel = 0xDC20E90u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalModeMaxLevelStarNum = 0xDC21040u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalChallengeTimes = 0xDC208F0u;
    static constexpr ::std::uintptr_t kRva_m_SetTierceStatistics = 0xF5240u;
    static constexpr ::std::uintptr_t kRva_m_SetLineup = 0xF5250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupStatisticsData_TypeDefinitionIndex = 65744u;
#pragma pack(push, 1)
struct ChallengeGroupStatisticsData {
    using ChallengeGroupStatisticLineup = ::RPG::Client::ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup;
    ::System::UInt32 ChallengeGroupID; // 0x0
    ::System::UInt32 ChallengeTimes; // 0x4
    ::System::UInt32 MaxLevel; // 0x8
    ::System::UInt32 Rounds; // 0xC
    ::System::UInt32 Score; // 0x10
    ::System::UInt32 StarNum; // 0x14
    ::System::Boolean m_IsTierce_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSpecialTargetAchieved_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppArray<::RPG::Client::ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup>* Lineups; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsTierce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTierce { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTierce"; using Fn = Fn_get_IsTierce; };
    ::System::Boolean get_IsTierce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISTIERCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISTIERCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTierce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTierce { static constexpr ::std::uintptr_t rva = 0x30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTierce"; using Fn = Fn_set_IsTierce; };
    ::System::Void set_IsTierce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISTIERCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISTIERCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialTargetAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xF5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialTargetAchieved"; using Fn = Fn_get_IsSpecialTargetAchieved; };
    ::System::Boolean get_IsSpecialTargetAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GET_ISSPECIALTARGETACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecialTargetAchieved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xF5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecialTargetAchieved"; using Fn = Fn_set_IsSpecialTargetAchieved; };
    ::System::Void set_IsSpecialTargetAchieved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SET_ISSPECIALTARGETACHIEVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeGroupStatisticsData (*)(::MJLNHAKANHC*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC201D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeGroupStatisticsData Create(::MJLNHAKANHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupStatisticsData (*)(::MJLNHAKANHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetTierceStarState = ::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::BBBIAPEHABA*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_GetTierceStarState { static constexpr ::std::uintptr_t rva = 0xDC20A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTierceStarState"; using Fn = Fn_m_GetTierceStarState; };
    static ::System::Void m_GetTierceStarState(::RPG::Client::ChallengeGroupData* a1, ::BBBIAPEHABA* a2, ::System::Boolean* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTIERCESTARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChallengeGroupData*, ::BBBIAPEHABA*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTIERCESTARSTATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetNormalModeMaxLevel = ::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*);
    struct Hook_m_GetNormalModeMaxLevel { static constexpr ::std::uintptr_t rva = 0xDC20E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNormalModeMaxLevel"; using Fn = Fn_m_GetNormalModeMaxLevel; };
    static ::System::UInt32 m_GetNormalModeMaxLevel(::RPG::GameCore::ChallengeGroupType a1, ::MJLNHAKANHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetNormalModeMaxLevelStarNum = ::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*);
    struct Hook_m_GetNormalModeMaxLevelStarNum { static constexpr ::std::uintptr_t rva = 0xDC21040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNormalModeMaxLevelStarNum"; using Fn = Fn_m_GetNormalModeMaxLevelStarNum; };
    static ::System::UInt32 m_GetNormalModeMaxLevelStarNum(::RPG::GameCore::ChallengeGroupType a1, ::MJLNHAKANHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVELSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETNORMALMODEMAXLEVELSTARNUM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetTotalChallengeTimes = ::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*);
    struct Hook_m_GetTotalChallengeTimes { static constexpr ::std::uintptr_t rva = 0xDC208F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalChallengeTimes"; using Fn = Fn_m_GetTotalChallengeTimes; };
    static ::System::UInt32 m_GetTotalChallengeTimes(::RPG::GameCore::ChallengeGroupType a1, ::MJLNHAKANHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTOTALCHALLENGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::ChallengeGroupType, ::MJLNHAKANHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_GETTOTALCHALLENGETIMES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetTierceStatistics = ::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::BBBIAPEHABA*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetTierceStatistics { static constexpr ::std::uintptr_t rva = 0xF5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTierceStatistics"; using Fn = Fn_m_SetTierceStatistics; };
    ::System::Void m_SetTierceStatistics(::RPG::Client::ChallengeGroupData* a1, ::BBBIAPEHABA* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETTIERCESTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::BBBIAPEHABA*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETTIERCESTATISTICS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetLineup = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetLineup { static constexpr ::std::uintptr_t rva = 0xF5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLineup"; using Fn = Fn_m_SetLineup; };
    ::System::Void m_SetLineup(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEGROUPSTATISTICSDATA_SETLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupStatisticsData) == 0x28, "ChallengeGroupStatisticsData size mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, ChallengeGroupID) == 0x0, "ChallengeGroupStatisticsData.ChallengeGroupID offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, ChallengeTimes) == 0x4, "ChallengeGroupStatisticsData.ChallengeTimes offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, MaxLevel) == 0x8, "ChallengeGroupStatisticsData.MaxLevel offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, Rounds) == 0xC, "ChallengeGroupStatisticsData.Rounds offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, Score) == 0x10, "ChallengeGroupStatisticsData.Score offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, StarNum) == 0x14, "ChallengeGroupStatisticsData.StarNum offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, m_IsTierce_k_u_BackingField) == 0x18, "ChallengeGroupStatisticsData.m_IsTierce_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, m_IsSpecialTargetAchieved_k_u_BackingField) == 0x19, "ChallengeGroupStatisticsData.m_IsSpecialTargetAchieved_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData, Lineups) == 0x20, "ChallengeGroupStatisticsData.Lineups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
