#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJGOMNMKCDJ.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7956A0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD7953A0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD7953B0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERMYRIAD_OFFSET UNITYSDK_OFFSET(0xD7954D0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERCENTSTR_OFFSET UNITYSDK_OFFSET(0xD7954E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xD795580)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERMYRIAD_OFFSET UNITYSDK_OFFSET(0xD795590)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERCENTSTR_OFFSET UNITYSDK_OFFSET(0xD7955A0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSSCORE_OFFSET UNITYSDK_OFFSET(0xD795640)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD795650)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_HISTORYHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD795660)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ENDSTATUS_OFFSET UNITYSDK_OFFSET(0xD795670)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD795680)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD795690)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeBattleResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64496u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftTurnsPermyriad_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DamageScore_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HistoryHighScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DamagePermyriad_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StageId_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_LeftTurnsScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EndStatus_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7956A0u;
    static constexpr ::std::uintptr_t kRva_get_StageId = 0xD7953A0u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xD7953B0u;
    static constexpr ::std::uintptr_t kRva_get_DamagePermyriad = 0xD7954D0u;
    static constexpr ::std::uintptr_t kRva_get_DamagePercentStr = 0xD7954E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageScore = 0xD795580u;
    static constexpr ::std::uintptr_t kRva_get_LeftTurnsPermyriad = 0xD795590u;
    static constexpr ::std::uintptr_t kRva_get_LeftTurnsPercentStr = 0xD7955A0u;
    static constexpr ::std::uintptr_t kRva_get_LeftTurnsScore = 0xD795640u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xD795650u;
    static constexpr ::std::uintptr_t kRva_get_HistoryHighScore = 0xD795660u;
    static constexpr ::std::uintptr_t kRva_get_EndStatus = 0xD795670u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xD795680u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xD795690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeBattleResultData_TypeDefinitionIndex = 64496u;
#pragma pack(push, 1)
class ActivityStrongChallengeBattleResultData : public ::Il2CppObject {
public:
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_LeftTurnsPermyriad_k_u_BackingField; // 0x14
    ::System::UInt32 m_DamageScore_k_u_BackingField; // 0x18
    ::System::UInt32 m_HistoryHighScore_k_u_BackingField; // 0x1C
    ::System::UInt32 m_DamagePermyriad_k_u_BackingField; // 0x20
    ::System::UInt32 m_StageId_k_u_BackingField; // 0x24
    ::System::UInt32 m_LeftTurnsScore_k_u_BackingField; // 0x28
    ::IJGOMNMKCDJ m_EndStatus_k_u_BackingField; // 0x2C
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CBFOJHEPNHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CBFOJHEPNHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBFOJHEPNHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageId { static constexpr ::std::uintptr_t rva = 0xD7953A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageId"; using Fn = Fn_get_StageId; };
    ::System::UInt32 get_StageId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::ActivityStrongChallengeStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xD7953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::ActivityStrongChallengeStageData* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStrongChallengeStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePermyriad = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePermyriad { static constexpr ::std::uintptr_t rva = 0xD7954D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePermyriad"; using Fn = Fn_get_DamagePermyriad; };
    ::System::UInt32 get_DamagePermyriad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERMYRIAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERMYRIAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePercentStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePercentStr { static constexpr ::std::uintptr_t rva = 0xD7954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePercentStr"; using Fn = Fn_get_DamagePercentStr; };
    ::System::String* get_DamagePercentStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERCENTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGEPERCENTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageScore { static constexpr ::std::uintptr_t rva = 0xD795580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageScore"; using Fn = Fn_get_DamageScore; };
    ::System::UInt32 get_DamageScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_DAMAGESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftTurnsPermyriad = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftTurnsPermyriad { static constexpr ::std::uintptr_t rva = 0xD795590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftTurnsPermyriad"; using Fn = Fn_get_LeftTurnsPermyriad; };
    ::System::UInt32 get_LeftTurnsPermyriad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERMYRIAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERMYRIAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftTurnsPercentStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftTurnsPercentStr { static constexpr ::std::uintptr_t rva = 0xD7955A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftTurnsPercentStr"; using Fn = Fn_get_LeftTurnsPercentStr; };
    ::System::String* get_LeftTurnsPercentStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERCENTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSPERCENTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftTurnsScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftTurnsScore { static constexpr ::std::uintptr_t rva = 0xD795640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftTurnsScore"; using Fn = Fn_get_LeftTurnsScore; };
    ::System::UInt32 get_LeftTurnsScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_LEFTTURNSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xD795650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryHighScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryHighScore { static constexpr ::std::uintptr_t rva = 0xD795660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryHighScore"; using Fn = Fn_get_HistoryHighScore; };
    ::System::UInt32 get_HistoryHighScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_HISTORYHIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_HISTORYHIGHSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndStatus = ::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndStatus { static constexpr ::std::uintptr_t rva = 0xD795670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndStatus"; using Fn = Fn_get_EndStatus; };
    ::IJGOMNMKCDJ get_EndStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ENDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ENDSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xD795680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xD795690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBATTLERESULTDATA_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeBattleResultData) == 0x38, "ActivityStrongChallengeBattleResultData size mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_IsNewRecord_k_u_BackingField) == 0x10, "ActivityStrongChallengeBattleResultData.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_LeftTurnsPermyriad_k_u_BackingField) == 0x14, "ActivityStrongChallengeBattleResultData.m_LeftTurnsPermyriad_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_DamageScore_k_u_BackingField) == 0x18, "ActivityStrongChallengeBattleResultData.m_DamageScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_HistoryHighScore_k_u_BackingField) == 0x1C, "ActivityStrongChallengeBattleResultData.m_HistoryHighScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_DamagePermyriad_k_u_BackingField) == 0x20, "ActivityStrongChallengeBattleResultData.m_DamagePermyriad_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_StageId_k_u_BackingField) == 0x24, "ActivityStrongChallengeBattleResultData.m_StageId_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_LeftTurnsScore_k_u_BackingField) == 0x28, "ActivityStrongChallengeBattleResultData.m_LeftTurnsScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_EndStatus_k_u_BackingField) == 0x2C, "ActivityStrongChallengeBattleResultData.m_EndStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBattleResultData, m_TotalScore_k_u_BackingField) == 0x30, "ActivityStrongChallengeBattleResultData.m_TotalScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
