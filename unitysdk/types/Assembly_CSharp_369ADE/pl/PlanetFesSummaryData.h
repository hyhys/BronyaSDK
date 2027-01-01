#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESSUMMARYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF01F4A0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF01E810)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMEAVATAR_OFFSET UNITYSDK_OFFSET(0xF01F710)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMESPEEDAVATAR_OFFSET UNITYSDK_OFFSET(0xF01F860)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTWORKTIMEAVATAR_OFFSET UNITYSDK_OFFSET(0xF01FE00)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTPAMEVENTAVATAR_OFFSET UNITYSDK_OFFSET(0xF01FF50)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTTALKCOUNTAVATAR_OFFSET UNITYSDK_OFFSET(0xF0200A0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_REFRESHPLAYERNOMINATE_OFFSET UNITYSDK_OFFSET(0xF01F560)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GETEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0xF020600)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xF0206E0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_TOTALINCOME_OFFSET UNITYSDK_OFFSET(0xF0206F0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CURINCOMESPEED_OFFSET UNITYSDK_OFFSET(0xF020700)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CURINCOMESPEED_OFFSET UNITYSDK_OFFSET(0xF020710)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_LARGEBONUSTOTALINCOME_OFFSET UNITYSDK_OFFSET(0xF020720)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_LARGEBONUSTOTALINCOME_OFFSET UNITYSDK_OFFSET(0xF020730)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARGACHATOTALCNT_OFFSET UNITYSDK_OFFSET(0xF020740)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARGACHATOTALCNT_OFFSET UNITYSDK_OFFSET(0xF020750)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CARDGACHATOTALCNT_OFFSET UNITYSDK_OFFSET(0xF020760)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CARDGACHATOTALCNT_OFFSET UNITYSDK_OFFSET(0xF020770)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_ACTIVATECARDNUMS_OFFSET UNITYSDK_OFFSET(0xF020780)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_ACTIVATECARDNUMS_OFFSET UNITYSDK_OFFSET(0xF020790)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_FINISHEDBUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF0207A0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_FINISHEDBUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF0207B0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_USESKILLPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xF0207C0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_USESKILLPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xF0207D0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_SENDCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF0207E0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_SENDCARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF0207F0)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_EVENTCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xF020800)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_EVENTCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0xF020810)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARSTATSDATAS_OFFSET UNITYSDK_OFFSET(0xF020820)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARSTATSDATAS_OFFSET UNITYSDK_OFFSET(0xF020830)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_GET_PLAYERNOMINATE_OFFSET UNITYSDK_OFFSET(0xF020840)
#define RPG_CLIENT_PLANETFESSUMMARYDATA_SET_PLAYERNOMINATE_OFFSET UNITYSDK_OFFSET(0xF020850)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSummaryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69769u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventCountType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TotalIncome_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerNominate_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarStatsDatas_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LargeBonusTotalIncome_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurIncomeSpeed_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_FinishedBusinessDay_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UseSkillPointCount_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_CardGachaTotalCnt_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_AvatarGachaTotalCnt_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_SendCardCount_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ActivateCardNums_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF01F4A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF01E810u;
    static constexpr ::std::uintptr_t kRva_GetMostIncomeAvatar = 0xF01F710u;
    static constexpr ::std::uintptr_t kRva_GetMostIncomeSpeedAvatar = 0xF01F860u;
    static constexpr ::std::uintptr_t kRva_GetMostWorkTimeAvatar = 0xF01FE00u;
    static constexpr ::std::uintptr_t kRva_GetMostPamEventAvatar = 0xF01FF50u;
    static constexpr ::std::uintptr_t kRva_GetMostTalkCountAvatar = 0xF0200A0u;
    static constexpr ::std::uintptr_t kRva_RefreshPlayerNominate = 0xF01F560u;
    static constexpr ::std::uintptr_t kRva_GetEventCount = 0xF020600u;
    static constexpr ::std::uintptr_t kRva_get_TotalIncome = 0xF0206E0u;
    static constexpr ::std::uintptr_t kRva_set_TotalIncome = 0xF0206F0u;
    static constexpr ::std::uintptr_t kRva_get_CurIncomeSpeed = 0xF020700u;
    static constexpr ::std::uintptr_t kRva_set_CurIncomeSpeed = 0xF020710u;
    static constexpr ::std::uintptr_t kRva_get_LargeBonusTotalIncome = 0xF020720u;
    static constexpr ::std::uintptr_t kRva_set_LargeBonusTotalIncome = 0xF020730u;
    static constexpr ::std::uintptr_t kRva_get_AvatarGachaTotalCnt = 0xF020740u;
    static constexpr ::std::uintptr_t kRva_set_AvatarGachaTotalCnt = 0xF020750u;
    static constexpr ::std::uintptr_t kRva_get_CardGachaTotalCnt = 0xF020760u;
    static constexpr ::std::uintptr_t kRva_set_CardGachaTotalCnt = 0xF020770u;
    static constexpr ::std::uintptr_t kRva_get_ActivateCardNums = 0xF020780u;
    static constexpr ::std::uintptr_t kRva_set_ActivateCardNums = 0xF020790u;
    static constexpr ::std::uintptr_t kRva_get_FinishedBusinessDay = 0xF0207A0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedBusinessDay = 0xF0207B0u;
    static constexpr ::std::uintptr_t kRva_get_UseSkillPointCount = 0xF0207C0u;
    static constexpr ::std::uintptr_t kRva_set_UseSkillPointCount = 0xF0207D0u;
    static constexpr ::std::uintptr_t kRva_get_SendCardCount = 0xF0207E0u;
    static constexpr ::std::uintptr_t kRva_set_SendCardCount = 0xF0207F0u;
    static constexpr ::std::uintptr_t kRva_get_EventCountType = 0xF020800u;
    static constexpr ::std::uintptr_t kRva_set_EventCountType = 0xF020810u;
    static constexpr ::std::uintptr_t kRva_get_AvatarStatsDatas = 0xF020820u;
    static constexpr ::std::uintptr_t kRva_set_AvatarStatsDatas = 0xF020830u;
    static constexpr ::std::uintptr_t kRva_get_PlayerNominate = 0xF020840u;
    static constexpr ::std::uintptr_t kRva_set_PlayerNominate = 0xF020850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSummaryData_TypeDefinitionIndex = 69769u;
#pragma pack(push, 1)
class PlanetFesSummaryData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlanetFesSummaryData__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>* m_EventCountType_k_u_BackingField; // 0x10
    ::System::Numerics::BigInteger m_TotalIncome_k_u_BackingField; // 0x18
    ::RPG::Client::PlanetFesSummaryPlayerNominate* m_PlayerNominate_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>* m_AvatarStatsDatas_k_u_BackingField; // 0x30
    ::System::Numerics::BigInteger m_LargeBonusTotalIncome_k_u_BackingField; // 0x38
    ::System::Numerics::BigInteger m_CurIncomeSpeed_k_u_BackingField; // 0x48
    ::System::UInt32 m_FinishedBusinessDay_k_u_BackingField; // 0x58
    ::System::UInt32 m_UseSkillPointCount_k_u_BackingField; // 0x5C
    ::System::UInt32 m_CardGachaTotalCnt_k_u_BackingField; // 0x60
    ::System::UInt32 m_AvatarGachaTotalCnt_k_u_BackingField; // 0x64
    ::System::UInt32 m_SendCardCount_k_u_BackingField; // 0x68
    ::System::UInt32 m_ActivateCardNums_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF01F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesSummaryData* (*)(::FLCJMPNDMMH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF01E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesSummaryData* Create(::FLCJMPNDMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSummaryData* (*)(::FLCJMPNDMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMostIncomeAvatar = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostIncomeAvatar { static constexpr ::std::uintptr_t rva = 0xF01F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostIncomeAvatar"; using Fn = Fn_GetMostIncomeAvatar; };
    ::RPG::Client::PlanetFesAvatarStatsData* GetMostIncomeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMostIncomeSpeedAvatar = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostIncomeSpeedAvatar { static constexpr ::std::uintptr_t rva = 0xF01F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostIncomeSpeedAvatar"; using Fn = Fn_GetMostIncomeSpeedAvatar; };
    ::RPG::Client::PlanetFesAvatarStatsData* GetMostIncomeSpeedAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMESPEEDAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTINCOMESPEEDAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMostWorkTimeAvatar = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostWorkTimeAvatar { static constexpr ::std::uintptr_t rva = 0xF01FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostWorkTimeAvatar"; using Fn = Fn_GetMostWorkTimeAvatar; };
    ::RPG::Client::PlanetFesAvatarStatsData* GetMostWorkTimeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTWORKTIMEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTWORKTIMEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMostPamEventAvatar = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostPamEventAvatar { static constexpr ::std::uintptr_t rva = 0xF01FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostPamEventAvatar"; using Fn = Fn_GetMostPamEventAvatar; };
    ::RPG::Client::PlanetFesAvatarStatsData* GetMostPamEventAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTPAMEVENTAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTPAMEVENTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMostTalkCountAvatar = ::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMostTalkCountAvatar { static constexpr ::std::uintptr_t rva = 0xF0200A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMostTalkCountAvatar"; using Fn = Fn_GetMostTalkCountAvatar; };
    ::RPG::Client::PlanetFesAvatarStatsData* GetMostTalkCountAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTTALKCOUNTAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETMOSTTALKCOUNTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPlayerNominate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPlayerNominate { static constexpr ::std::uintptr_t rva = 0xF01F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPlayerNominate"; using Fn = Fn_RefreshPlayerNominate; };
    ::System::Void RefreshPlayerNominate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_REFRESHPLAYERNOMINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_REFRESHPLAYERNOMINATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEventCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_GetEventCount { static constexpr ::std::uintptr_t rva = 0xF020600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventCount"; using Fn = Fn_GetEventCount; };
    ::System::UInt32 GetEventCount(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GETEVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GETEVENTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalIncome { static constexpr ::std::uintptr_t rva = 0xF0206E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalIncome"; using Fn = Fn_get_TotalIncome; };
    ::System::Numerics::BigInteger get_TotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_TOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_TOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalIncome = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_TotalIncome { static constexpr ::std::uintptr_t rva = 0xF0206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalIncome"; using Fn = Fn_set_TotalIncome; };
    ::System::Void set_TotalIncome(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_TOTALINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_TOTALINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurIncomeSpeed = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurIncomeSpeed { static constexpr ::std::uintptr_t rva = 0xF020700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurIncomeSpeed"; using Fn = Fn_get_CurIncomeSpeed; };
    ::System::Numerics::BigInteger get_CurIncomeSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CURINCOMESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CURINCOMESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurIncomeSpeed = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_CurIncomeSpeed { static constexpr ::std::uintptr_t rva = 0xF020710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurIncomeSpeed"; using Fn = Fn_set_CurIncomeSpeed; };
    ::System::Void set_CurIncomeSpeed(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CURINCOMESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CURINCOMESPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LargeBonusTotalIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeBonusTotalIncome { static constexpr ::std::uintptr_t rva = 0xF020720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeBonusTotalIncome"; using Fn = Fn_get_LargeBonusTotalIncome; };
    ::System::Numerics::BigInteger get_LargeBonusTotalIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_LARGEBONUSTOTALINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_LARGEBONUSTOTALINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LargeBonusTotalIncome = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_LargeBonusTotalIncome { static constexpr ::std::uintptr_t rva = 0xF020730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LargeBonusTotalIncome"; using Fn = Fn_set_LargeBonusTotalIncome; };
    ::System::Void set_LargeBonusTotalIncome(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_LARGEBONUSTOTALINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_LARGEBONUSTOTALINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarGachaTotalCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarGachaTotalCnt { static constexpr ::std::uintptr_t rva = 0xF020740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarGachaTotalCnt"; using Fn = Fn_get_AvatarGachaTotalCnt; };
    ::System::UInt32 get_AvatarGachaTotalCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARGACHATOTALCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARGACHATOTALCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarGachaTotalCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarGachaTotalCnt { static constexpr ::std::uintptr_t rva = 0xF020750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarGachaTotalCnt"; using Fn = Fn_set_AvatarGachaTotalCnt; };
    ::System::Void set_AvatarGachaTotalCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARGACHATOTALCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARGACHATOTALCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardGachaTotalCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardGachaTotalCnt { static constexpr ::std::uintptr_t rva = 0xF020760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardGachaTotalCnt"; using Fn = Fn_get_CardGachaTotalCnt; };
    ::System::UInt32 get_CardGachaTotalCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CARDGACHATOTALCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_CARDGACHATOTALCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardGachaTotalCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CardGachaTotalCnt { static constexpr ::std::uintptr_t rva = 0xF020770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardGachaTotalCnt"; using Fn = Fn_set_CardGachaTotalCnt; };
    ::System::Void set_CardGachaTotalCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CARDGACHATOTALCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_CARDGACHATOTALCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivateCardNums = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivateCardNums { static constexpr ::std::uintptr_t rva = 0xF020780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivateCardNums"; using Fn = Fn_get_ActivateCardNums; };
    ::System::UInt32 get_ActivateCardNums(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_ACTIVATECARDNUMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_ACTIVATECARDNUMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivateCardNums = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivateCardNums { static constexpr ::std::uintptr_t rva = 0xF020790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivateCardNums"; using Fn = Fn_set_ActivateCardNums; };
    ::System::Void set_ActivateCardNums(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_ACTIVATECARDNUMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_ACTIVATECARDNUMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedBusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedBusinessDay { static constexpr ::std::uintptr_t rva = 0xF0207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedBusinessDay"; using Fn = Fn_get_FinishedBusinessDay; };
    ::System::UInt32 get_FinishedBusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_FINISHEDBUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_FINISHEDBUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedBusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedBusinessDay { static constexpr ::std::uintptr_t rva = 0xF0207B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedBusinessDay"; using Fn = Fn_set_FinishedBusinessDay; };
    ::System::Void set_FinishedBusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_FINISHEDBUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_FINISHEDBUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseSkillPointCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseSkillPointCount { static constexpr ::std::uintptr_t rva = 0xF0207C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSkillPointCount"; using Fn = Fn_get_UseSkillPointCount; };
    ::System::UInt32 get_UseSkillPointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_USESKILLPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_USESKILLPOINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseSkillPointCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseSkillPointCount { static constexpr ::std::uintptr_t rva = 0xF0207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseSkillPointCount"; using Fn = Fn_set_UseSkillPointCount; };
    ::System::Void set_UseSkillPointCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_USESKILLPOINTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_USESKILLPOINTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendCardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendCardCount { static constexpr ::std::uintptr_t rva = 0xF0207E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendCardCount"; using Fn = Fn_get_SendCardCount; };
    ::System::UInt32 get_SendCardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_SENDCARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_SENDCARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendCardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SendCardCount { static constexpr ::std::uintptr_t rva = 0xF0207F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendCardCount"; using Fn = Fn_set_SendCardCount; };
    ::System::Void set_SendCardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_SENDCARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_SENDCARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventCountType = ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventCountType { static constexpr ::std::uintptr_t rva = 0xF020800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventCountType"; using Fn = Fn_get_EventCountType; };
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>* get_EventCountType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_EVENTCOUNTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_EVENTCOUNTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventCountType = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EventCountType { static constexpr ::std::uintptr_t rva = 0xF020810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventCountType"; using Fn = Fn_set_EventCountType; };
    ::System::Void set_EventCountType(::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_EVENTCOUNTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_EVENTCOUNTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarStatsDatas = ::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarStatsDatas { static constexpr ::std::uintptr_t rva = 0xF020820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarStatsDatas"; using Fn = Fn_get_AvatarStatsDatas; };
    ::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>* get_AvatarStatsDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARSTATSDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_AVATARSTATSDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarStatsDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>*, const ::MethodInfo*);
    struct Hook_set_AvatarStatsDatas { static constexpr ::std::uintptr_t rva = 0xF020830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarStatsDatas"; using Fn = Fn_set_AvatarStatsDatas; };
    ::System::Void set_AvatarStatsDatas(::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARSTATSDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesAvatarStatsData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_AVATARSTATSDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerNominate = ::RPG::Client::PlanetFesSummaryPlayerNominate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerNominate { static constexpr ::std::uintptr_t rva = 0xF020840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerNominate"; using Fn = Fn_get_PlayerNominate; };
    ::RPG::Client::PlanetFesSummaryPlayerNominate* get_PlayerNominate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_GET_PLAYERNOMINATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSummaryPlayerNominate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_GET_PLAYERNOMINATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerNominate = ::System::Void (*)(void*, ::RPG::Client::PlanetFesSummaryPlayerNominate*, const ::MethodInfo*);
    struct Hook_set_PlayerNominate { static constexpr ::std::uintptr_t rva = 0xF020850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerNominate"; using Fn = Fn_set_PlayerNominate; };
    ::System::Void set_PlayerNominate(::RPG::Client::PlanetFesSummaryPlayerNominate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSUMMARYDATA_SET_PLAYERNOMINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesSummaryPlayerNominate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSUMMARYDATA_SET_PLAYERNOMINATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSummaryData) == 0x70, "PlanetFesSummaryData size mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_EventCountType_k_u_BackingField) == 0x10, "PlanetFesSummaryData.m_EventCountType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_TotalIncome_k_u_BackingField) == 0x18, "PlanetFesSummaryData.m_TotalIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_PlayerNominate_k_u_BackingField) == 0x28, "PlanetFesSummaryData.m_PlayerNominate_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_AvatarStatsDatas_k_u_BackingField) == 0x30, "PlanetFesSummaryData.m_AvatarStatsDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_LargeBonusTotalIncome_k_u_BackingField) == 0x38, "PlanetFesSummaryData.m_LargeBonusTotalIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_CurIncomeSpeed_k_u_BackingField) == 0x48, "PlanetFesSummaryData.m_CurIncomeSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_FinishedBusinessDay_k_u_BackingField) == 0x58, "PlanetFesSummaryData.m_FinishedBusinessDay_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_UseSkillPointCount_k_u_BackingField) == 0x5C, "PlanetFesSummaryData.m_UseSkillPointCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_CardGachaTotalCnt_k_u_BackingField) == 0x60, "PlanetFesSummaryData.m_CardGachaTotalCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_AvatarGachaTotalCnt_k_u_BackingField) == 0x64, "PlanetFesSummaryData.m_AvatarGachaTotalCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_SendCardCount_k_u_BackingField) == 0x68, "PlanetFesSummaryData.m_SendCardCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSummaryData, m_ActivateCardNums_k_u_BackingField) == 0x6C, "PlanetFesSummaryData.m_ActivateCardNums_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
