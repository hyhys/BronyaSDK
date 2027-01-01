#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersLevelGameMode.h"

#define HMFFHLKHOMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17855B00)
#define HMFFHLKHOMJ_KHEFLOHLHGP_OFFSET UNITYSDK_OFFSET(0x17855120)
#define HMFFHLKHOMJ_PPACFGBCLAM_OFFSET UNITYSDK_OFFSET(0x17855180)
#define HMFFHLKHOMJ_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x178556E0)
#define HMFFHLKHOMJ_SET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x178556F0)
#define HMFFHLKHOMJ_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0x17855700)
#define HMFFHLKHOMJ_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0x17855710)
#define HMFFHLKHOMJ_GET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0x17855720)
#define HMFFHLKHOMJ_SET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0x17855730)
#define HMFFHLKHOMJ_GET_HEIGHTLINECOUNT_OFFSET UNITYSDK_OFFSET(0x17855740)
#define HMFFHLKHOMJ_SET_HEIGHTLINECOUNT_OFFSET UNITYSDK_OFFSET(0x17855750)
#define HMFFHLKHOMJ_GET_CASTSKILLINFOLIST_OFFSET UNITYSDK_OFFSET(0x17855760)
#define HMFFHLKHOMJ_SET_CASTSKILLINFOLIST_OFFSET UNITYSDK_OFFSET(0x17855770)
#define HMFFHLKHOMJ_GET_STARIDLIST_OFFSET UNITYSDK_OFFSET(0x17855780)
#define HMFFHLKHOMJ_SET_STARIDLIST_OFFSET UNITYSDK_OFFSET(0x17855790)
#define HMFFHLKHOMJ_GET_ACHIEVEMENTIDLIST_OFFSET UNITYSDK_OFFSET(0x178557A0)
#define HMFFHLKHOMJ_SET_ACHIEVEMENTIDLIST_OFFSET UNITYSDK_OFFSET(0x178557B0)
#define HMFFHLKHOMJ_GET_PLAYEROUTPUTNUM_OFFSET UNITYSDK_OFFSET(0x178557C0)
#define HMFFHLKHOMJ_SET_PLAYEROUTPUTNUM_OFFSET UNITYSDK_OFFSET(0x178557D0)
#define HMFFHLKHOMJ_GET_ALLYOUTPUTNUM_OFFSET UNITYSDK_OFFSET(0x178557E0)
#define HMFFHLKHOMJ_SET_ALLYOUTPUTNUM_OFFSET UNITYSDK_OFFSET(0x178557F0)
#define HMFFHLKHOMJ_GET_BREAKRECORD_OFFSET UNITYSDK_OFFSET(0x17855800)
#define HMFFHLKHOMJ_SET_BREAKRECORD_OFFSET UNITYSDK_OFFSET(0x17855810)
#define HMFFHLKHOMJ_GET_BREAKWAVECOUNTRECORD_OFFSET UNITYSDK_OFFSET(0x17855820)
#define HMFFHLKHOMJ_SET_BREAKWAVECOUNTRECORD_OFFSET UNITYSDK_OFFSET(0x17855830)
#define HMFFHLKHOMJ_GET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0x17855840)
#define HMFFHLKHOMJ_SET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0x17855850)
#define HMFFHLKHOMJ_GET_PREVEXTRAEXP_OFFSET UNITYSDK_OFFSET(0x17855860)
#define HMFFHLKHOMJ_SET_PREVEXTRAEXP_OFFSET UNITYSDK_OFFSET(0x17855870)
#define HMFFHLKHOMJ_GET_PREVLEVELTOTALEXP_OFFSET UNITYSDK_OFFSET(0x17855880)
#define HMFFHLKHOMJ_SET_PREVLEVELTOTALEXP_OFFSET UNITYSDK_OFFSET(0x17855890)
#define HMFFHLKHOMJ_GET_EXPOBTAINED_OFFSET UNITYSDK_OFFSET(0x178558A0)
#define HMFFHLKHOMJ_SET_EXPOBTAINED_OFFSET UNITYSDK_OFFSET(0x178558B0)
#define HMFFHLKHOMJ_GET_SILVERWOLFEXTRAEXP_OFFSET UNITYSDK_OFFSET(0x178558C0)
#define HMFFHLKHOMJ_SET_SILVERWOLFEXTRAEXP_OFFSET UNITYSDK_OFFSET(0x178558D0)
#define HMFFHLKHOMJ_GET_FIRSTPASS_OFFSET UNITYSDK_OFFSET(0x178558E0)
#define HMFFHLKHOMJ_SET_FIRSTPASS_OFFSET UNITYSDK_OFFSET(0x178558F0)
#define HMFFHLKHOMJ_GET_SETTLEEXPINFOLIST_OFFSET UNITYSDK_OFFSET(0x17855900)
#define HMFFHLKHOMJ_SET_SETTLEEXPINFOLIST_OFFSET UNITYSDK_OFFSET(0x17855910)
#define HMFFHLKHOMJ_GET_PLAYERPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x17855920)
#define HMFFHLKHOMJ_SET_PLAYERPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x17855930)
#define HMFFHLKHOMJ_GET_ALLYPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x17855940)
#define HMFFHLKHOMJ_SET_ALLYPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0x17855950)
#define HMFFHLKHOMJ_GET_ISPVPMODE_OFFSET UNITYSDK_OFFSET(0x17855960)
#define HMFFHLKHOMJ_SET_ISPVPMODE_OFFSET UNITYSDK_OFFSET(0x17855970)
#define HMFFHLKHOMJ_GET_LEVELGAMEMODE_OFFSET UNITYSDK_OFFSET(0x17855980)
#define HMFFHLKHOMJ_SET_LEVELGAMEMODE_OFFSET UNITYSDK_OFFSET(0x17855990)
#define HMFFHLKHOMJ_GET_BRICKCOUNT_OFFSET UNITYSDK_OFFSET(0x178559A0)
#define HMFFHLKHOMJ_SET_BRICKCOUNT_OFFSET UNITYSDK_OFFSET(0x178559B0)
#define HMFFHLKHOMJ_GET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0x178559C0)
#define HMFFHLKHOMJ_SET_WAVECOUNT_OFFSET UNITYSDK_OFFSET(0x178559D0)
#define HMFFHLKHOMJ_HMGOMCHPFGB_OFFSET UNITYSDK_OFFSET(0x178559E0)
#define HMFFHLKHOMJ_GEJLOLCAEAB_OFFSET UNITYSDK_OFFSET(0x17855A40)
#define HMFFHLKHOMJ_PKOJCCBDDNK_OFFSET UNITYSDK_OFFSET(0x17855AA0)

namespace offsets {
struct HMFFHLKHOMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83720u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchievementIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerPlatformInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CastSkillInfoList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StarIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SettleExpInfoList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AllyPlatformInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DeadCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_HeightLineCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ExpObtained_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_PrevLevelTotalExp_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SilverWolfExtraExp_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_BrickCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LevelGameMode_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_BreakRecord_k_u_BackingField = 0x5Du;
    static constexpr ::std::size_t kField_m_FirstPass_k_u_BackingField = 0x5Eu;
    static constexpr ::std::size_t kField_m_BreakWaveCountRecord_k_u_BackingField = 0x5Fu;
    static constexpr ::std::size_t kField_m_PlayerOutputNum_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PrevExtraExp_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_PrevLevel_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AllyOutputNum_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_WaveCount_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsPvpMode_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_Success_k_u_BackingField = 0x75u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17855B00u;
    static constexpr ::std::uintptr_t kRva_KHEFLOHLHGP = 0x17855120u;
    static constexpr ::std::uintptr_t kRva_PPACFGBCLAM = 0x17855180u;
    static constexpr ::std::uintptr_t kRva_get_Success = 0x178556E0u;
    static constexpr ::std::uintptr_t kRva_set_Success = 0x178556F0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0x17855700u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0x17855710u;
    static constexpr ::std::uintptr_t kRva_get_DeadCount = 0x17855720u;
    static constexpr ::std::uintptr_t kRva_set_DeadCount = 0x17855730u;
    static constexpr ::std::uintptr_t kRva_get_HeightLineCount = 0x17855740u;
    static constexpr ::std::uintptr_t kRva_set_HeightLineCount = 0x17855750u;
    static constexpr ::std::uintptr_t kRva_get_CastSkillInfoList = 0x17855760u;
    static constexpr ::std::uintptr_t kRva_set_CastSkillInfoList = 0x17855770u;
    static constexpr ::std::uintptr_t kRva_get_StarIDList = 0x17855780u;
    static constexpr ::std::uintptr_t kRva_set_StarIDList = 0x17855790u;
    static constexpr ::std::uintptr_t kRva_get_AchievementIDList = 0x178557A0u;
    static constexpr ::std::uintptr_t kRva_set_AchievementIDList = 0x178557B0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerOutputNum = 0x178557C0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerOutputNum = 0x178557D0u;
    static constexpr ::std::uintptr_t kRva_get_AllyOutputNum = 0x178557E0u;
    static constexpr ::std::uintptr_t kRva_set_AllyOutputNum = 0x178557F0u;
    static constexpr ::std::uintptr_t kRva_get_BreakRecord = 0x17855800u;
    static constexpr ::std::uintptr_t kRva_set_BreakRecord = 0x17855810u;
    static constexpr ::std::uintptr_t kRva_get_BreakWaveCountRecord = 0x17855820u;
    static constexpr ::std::uintptr_t kRva_set_BreakWaveCountRecord = 0x17855830u;
    static constexpr ::std::uintptr_t kRva_get_PrevLevel = 0x17855840u;
    static constexpr ::std::uintptr_t kRva_set_PrevLevel = 0x17855850u;
    static constexpr ::std::uintptr_t kRva_get_PrevExtraExp = 0x17855860u;
    static constexpr ::std::uintptr_t kRva_set_PrevExtraExp = 0x17855870u;
    static constexpr ::std::uintptr_t kRva_get_PrevLevelTotalExp = 0x17855880u;
    static constexpr ::std::uintptr_t kRva_set_PrevLevelTotalExp = 0x17855890u;
    static constexpr ::std::uintptr_t kRva_get_ExpObtained = 0x178558A0u;
    static constexpr ::std::uintptr_t kRva_set_ExpObtained = 0x178558B0u;
    static constexpr ::std::uintptr_t kRva_get_SilverWolfExtraExp = 0x178558C0u;
    static constexpr ::std::uintptr_t kRva_set_SilverWolfExtraExp = 0x178558D0u;
    static constexpr ::std::uintptr_t kRva_get_FirstPass = 0x178558E0u;
    static constexpr ::std::uintptr_t kRva_set_FirstPass = 0x178558F0u;
    static constexpr ::std::uintptr_t kRva_get_SettleExpInfoList = 0x17855900u;
    static constexpr ::std::uintptr_t kRva_set_SettleExpInfoList = 0x17855910u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPlatformInfo = 0x17855920u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPlatformInfo = 0x17855930u;
    static constexpr ::std::uintptr_t kRva_get_AllyPlatformInfo = 0x17855940u;
    static constexpr ::std::uintptr_t kRva_set_AllyPlatformInfo = 0x17855950u;
    static constexpr ::std::uintptr_t kRva_get_IsPvpMode = 0x17855960u;
    static constexpr ::std::uintptr_t kRva_set_IsPvpMode = 0x17855970u;
    static constexpr ::std::uintptr_t kRva_get_LevelGameMode = 0x17855980u;
    static constexpr ::std::uintptr_t kRva_set_LevelGameMode = 0x17855990u;
    static constexpr ::std::uintptr_t kRva_get_BrickCount = 0x178559A0u;
    static constexpr ::std::uintptr_t kRva_set_BrickCount = 0x178559B0u;
    static constexpr ::std::uintptr_t kRva_get_WaveCount = 0x178559C0u;
    static constexpr ::std::uintptr_t kRva_set_WaveCount = 0x178559D0u;
    static constexpr ::std::uintptr_t kRva_HMGOMCHPFGB = 0x178559E0u;
    static constexpr ::std::uintptr_t kRva_GEJLOLCAEAB = 0x17855A40u;
    static constexpr ::std::uintptr_t kRva_PKOJCCBDDNK = 0x17855AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMFFHLKHOMJ_TypeDefinitionIndex = 83720u;
#pragma pack(push, 1)
class HMFFHLKHOMJ : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_AchievementIDList_k_u_BackingField; // 0x10
    ::RPG::Client::PlayerPlatformInfo* m_PlayerPlatformInfo_k_u_BackingField; // 0x18
    ::Il2CppList<::HDLCAPDIKJI*>* m_CastSkillInfoList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_StarIDList_k_u_BackingField; // 0x28
    ::Il2CppList<::DCIAAMADOGH*>* m_SettleExpInfoList_k_u_BackingField; // 0x30
    ::RPG::Client::PlayerPlatformInfo* m_AllyPlatformInfo_k_u_BackingField; // 0x38
    ::System::UInt32 m_DeadCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_HeightLineCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_ExpObtained_k_u_BackingField; // 0x48
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_PrevLevelTotalExp_k_u_BackingField; // 0x50
    ::System::UInt32 m_SilverWolfExtraExp_k_u_BackingField; // 0x54
    ::System::UInt32 m_BrickCount_k_u_BackingField; // 0x58
    ::RPG::GameCore::TeamTowersLevelGameMode m_LevelGameMode_k_u_BackingField; // 0x5C
    ::System::Boolean m_BreakRecord_k_u_BackingField; // 0x5D
    ::System::Boolean m_FirstPass_k_u_BackingField; // 0x5E
    ::System::Boolean m_BreakWaveCountRecord_k_u_BackingField; // 0x5F
    ::System::UInt32 m_PlayerOutputNum_k_u_BackingField; // 0x60
    ::System::UInt32 m_PrevExtraExp_k_u_BackingField; // 0x64
    ::System::UInt32 m_PrevLevel_k_u_BackingField; // 0x68
    ::System::UInt32 m_AllyOutputNum_k_u_BackingField; // 0x6C
    ::System::UInt32 m_WaveCount_k_u_BackingField; // 0x70
    ::System::Boolean m_IsPvpMode_k_u_BackingField; // 0x74
    ::System::Boolean m_Success_k_u_BackingField; // 0x75
    ::std::uint8_t _tail_pad_0x76[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17855B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHEFLOHLHGP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHEFLOHLHGP { static constexpr ::std::uintptr_t rva = 0x17855120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEFLOHLHGP"; using Fn = Fn_KHEFLOHLHGP; };
    ::System::Void KHEFLOHLHGP(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_KHEFLOHLHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_KHEFLOHLHGP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PPACFGBCLAM = ::Il2CppObject* (*)(void*, ::CLCOAJDPMJN*, const ::MethodInfo*);
    struct Hook_PPACFGBCLAM { static constexpr ::std::uintptr_t rva = 0x17855180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPACFGBCLAM"; using Fn = Fn_PPACFGBCLAM; };
    ::Il2CppObject* PPACFGBCLAM(::CLCOAJDPMJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_PPACFGBCLAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CLCOAJDPMJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_PPACFGBCLAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Success = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Success { static constexpr ::std::uintptr_t rva = 0x178556E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Success"; using Fn = Fn_get_Success; };
    ::System::Boolean get_Success(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_SUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_SUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Success = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Success { static constexpr ::std::uintptr_t rva = 0x178556F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Success"; using Fn = Fn_set_Success; };
    ::System::Void set_Success(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_SUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_SUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0x17855700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0x17855710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadCount { static constexpr ::std::uintptr_t rva = 0x17855720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadCount"; using Fn = Fn_get_DeadCount; };
    ::System::UInt32 get_DeadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_DEADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_DEADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeadCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeadCount { static constexpr ::std::uintptr_t rva = 0x17855730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeadCount"; using Fn = Fn_set_DeadCount; };
    ::System::Void set_DeadCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_DEADCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_DEADCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeightLineCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeightLineCount { static constexpr ::std::uintptr_t rva = 0x17855740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeightLineCount"; using Fn = Fn_get_HeightLineCount; };
    ::System::UInt32 get_HeightLineCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_HEIGHTLINECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_HEIGHTLINECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeightLineCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HeightLineCount { static constexpr ::std::uintptr_t rva = 0x17855750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeightLineCount"; using Fn = Fn_set_HeightLineCount; };
    ::System::Void set_HeightLineCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_HEIGHTLINECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_HEIGHTLINECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastSkillInfoList = ::Il2CppList<::HDLCAPDIKJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastSkillInfoList { static constexpr ::std::uintptr_t rva = 0x17855760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastSkillInfoList"; using Fn = Fn_get_CastSkillInfoList; };
    ::Il2CppList<::HDLCAPDIKJI*>* get_CastSkillInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_CASTSKILLINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HDLCAPDIKJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_CASTSKILLINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CastSkillInfoList = ::System::Void (*)(void*, ::Il2CppList<::HDLCAPDIKJI*>*, const ::MethodInfo*);
    struct Hook_set_CastSkillInfoList { static constexpr ::std::uintptr_t rva = 0x17855770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CastSkillInfoList"; using Fn = Fn_set_CastSkillInfoList; };
    ::System::Void set_CastSkillInfoList(::Il2CppList<::HDLCAPDIKJI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_CASTSKILLINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HDLCAPDIKJI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_CASTSKILLINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarIDList { static constexpr ::std::uintptr_t rva = 0x17855780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarIDList"; using Fn = Fn_get_StarIDList; };
    ::Il2CppList<::System::UInt32>* get_StarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_STARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_STARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StarIDList { static constexpr ::std::uintptr_t rva = 0x17855790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarIDList"; using Fn = Fn_set_StarIDList; };
    ::System::Void set_StarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_STARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_STARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievementIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementIDList { static constexpr ::std::uintptr_t rva = 0x178557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementIDList"; using Fn = Fn_get_AchievementIDList; };
    ::Il2CppList<::System::UInt32>* get_AchievementIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_ACHIEVEMENTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_ACHIEVEMENTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievementIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AchievementIDList { static constexpr ::std::uintptr_t rva = 0x178557B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievementIDList"; using Fn = Fn_set_AchievementIDList; };
    ::System::Void set_AchievementIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_ACHIEVEMENTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_ACHIEVEMENTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerOutputNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerOutputNum { static constexpr ::std::uintptr_t rva = 0x178557C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerOutputNum"; using Fn = Fn_get_PlayerOutputNum; };
    ::System::UInt32 get_PlayerOutputNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_PLAYEROUTPUTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_PLAYEROUTPUTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerOutputNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerOutputNum { static constexpr ::std::uintptr_t rva = 0x178557D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerOutputNum"; using Fn = Fn_set_PlayerOutputNum; };
    ::System::Void set_PlayerOutputNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_PLAYEROUTPUTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_PLAYEROUTPUTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyOutputNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyOutputNum { static constexpr ::std::uintptr_t rva = 0x178557E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyOutputNum"; using Fn = Fn_get_AllyOutputNum; };
    ::System::UInt32 get_AllyOutputNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_ALLYOUTPUTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_ALLYOUTPUTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyOutputNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AllyOutputNum { static constexpr ::std::uintptr_t rva = 0x178557F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyOutputNum"; using Fn = Fn_set_AllyOutputNum; };
    ::System::Void set_AllyOutputNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_ALLYOUTPUTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_ALLYOUTPUTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreakRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakRecord { static constexpr ::std::uintptr_t rva = 0x17855800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakRecord"; using Fn = Fn_get_BreakRecord; };
    ::System::Boolean get_BreakRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_BREAKRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_BREAKRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreakRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BreakRecord { static constexpr ::std::uintptr_t rva = 0x17855810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreakRecord"; using Fn = Fn_set_BreakRecord; };
    ::System::Void set_BreakRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_BREAKRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_BREAKRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BreakWaveCountRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakWaveCountRecord { static constexpr ::std::uintptr_t rva = 0x17855820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakWaveCountRecord"; using Fn = Fn_get_BreakWaveCountRecord; };
    ::System::Boolean get_BreakWaveCountRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_BREAKWAVECOUNTRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_BREAKWAVECOUNTRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BreakWaveCountRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BreakWaveCountRecord { static constexpr ::std::uintptr_t rva = 0x17855830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BreakWaveCountRecord"; using Fn = Fn_set_BreakWaveCountRecord; };
    ::System::Void set_BreakWaveCountRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_BREAKWAVECOUNTRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_BREAKWAVECOUNTRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevLevel { static constexpr ::std::uintptr_t rva = 0x17855840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevLevel"; using Fn = Fn_get_PrevLevel; };
    ::System::UInt32 get_PrevLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_PREVLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_PREVLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevLevel { static constexpr ::std::uintptr_t rva = 0x17855850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevLevel"; using Fn = Fn_set_PrevLevel; };
    ::System::Void set_PrevLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_PREVLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_PREVLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevExtraExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevExtraExp { static constexpr ::std::uintptr_t rva = 0x17855860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevExtraExp"; using Fn = Fn_get_PrevExtraExp; };
    ::System::UInt32 get_PrevExtraExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_PREVEXTRAEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_PREVEXTRAEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevExtraExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevExtraExp { static constexpr ::std::uintptr_t rva = 0x17855870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevExtraExp"; using Fn = Fn_set_PrevExtraExp; };
    ::System::Void set_PrevExtraExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_PREVEXTRAEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_PREVEXTRAEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevLevelTotalExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevLevelTotalExp { static constexpr ::std::uintptr_t rva = 0x17855880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevLevelTotalExp"; using Fn = Fn_get_PrevLevelTotalExp; };
    ::System::UInt32 get_PrevLevelTotalExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_PREVLEVELTOTALEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_PREVLEVELTOTALEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevLevelTotalExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevLevelTotalExp { static constexpr ::std::uintptr_t rva = 0x17855890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevLevelTotalExp"; using Fn = Fn_set_PrevLevelTotalExp; };
    ::System::Void set_PrevLevelTotalExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_PREVLEVELTOTALEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_PREVLEVELTOTALEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpObtained = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpObtained { static constexpr ::std::uintptr_t rva = 0x178558A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpObtained"; using Fn = Fn_get_ExpObtained; };
    ::System::UInt32 get_ExpObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_EXPOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_EXPOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpObtained = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExpObtained { static constexpr ::std::uintptr_t rva = 0x178558B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpObtained"; using Fn = Fn_set_ExpObtained; };
    ::System::Void set_ExpObtained(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_EXPOBTAINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_EXPOBTAINED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SilverWolfExtraExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SilverWolfExtraExp { static constexpr ::std::uintptr_t rva = 0x178558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SilverWolfExtraExp"; using Fn = Fn_get_SilverWolfExtraExp; };
    ::System::UInt32 get_SilverWolfExtraExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_SILVERWOLFEXTRAEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_SILVERWOLFEXTRAEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SilverWolfExtraExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SilverWolfExtraExp { static constexpr ::std::uintptr_t rva = 0x178558D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SilverWolfExtraExp"; using Fn = Fn_set_SilverWolfExtraExp; };
    ::System::Void set_SilverWolfExtraExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_SILVERWOLFEXTRAEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_SILVERWOLFEXTRAEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPass { static constexpr ::std::uintptr_t rva = 0x178558E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPass"; using Fn = Fn_get_FirstPass; };
    ::System::Boolean get_FirstPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_FIRSTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_FIRSTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FirstPass { static constexpr ::std::uintptr_t rva = 0x178558F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstPass"; using Fn = Fn_set_FirstPass; };
    ::System::Void set_FirstPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_FIRSTPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_FIRSTPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleExpInfoList = ::Il2CppList<::DCIAAMADOGH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleExpInfoList { static constexpr ::std::uintptr_t rva = 0x17855900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleExpInfoList"; using Fn = Fn_get_SettleExpInfoList; };
    ::Il2CppList<::DCIAAMADOGH*>* get_SettleExpInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_SETTLEEXPINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DCIAAMADOGH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_SETTLEEXPINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleExpInfoList = ::System::Void (*)(void*, ::Il2CppList<::DCIAAMADOGH*>*, const ::MethodInfo*);
    struct Hook_set_SettleExpInfoList { static constexpr ::std::uintptr_t rva = 0x17855910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleExpInfoList"; using Fn = Fn_set_SettleExpInfoList; };
    ::System::Void set_SettleExpInfoList(::Il2CppList<::DCIAAMADOGH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_SETTLEEXPINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DCIAAMADOGH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_SETTLEEXPINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPlatformInfo { static constexpr ::std::uintptr_t rva = 0x17855920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPlatformInfo"; using Fn = Fn_get_PlayerPlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlayerPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_PLAYERPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_PLAYERPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlayerPlatformInfo { static constexpr ::std::uintptr_t rva = 0x17855930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPlatformInfo"; using Fn = Fn_set_PlayerPlatformInfo; };
    ::System::Void set_PlayerPlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_PLAYERPLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_PLAYERPLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyPlatformInfo { static constexpr ::std::uintptr_t rva = 0x17855940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyPlatformInfo"; using Fn = Fn_get_AllyPlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_AllyPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_ALLYPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_ALLYPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyPlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_AllyPlatformInfo { static constexpr ::std::uintptr_t rva = 0x17855950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyPlatformInfo"; using Fn = Fn_set_AllyPlatformInfo; };
    ::System::Void set_AllyPlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_ALLYPLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_ALLYPLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPvpMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvpMode { static constexpr ::std::uintptr_t rva = 0x17855960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvpMode"; using Fn = Fn_get_IsPvpMode; };
    ::System::Boolean get_IsPvpMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_ISPVPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_ISPVPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPvpMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPvpMode { static constexpr ::std::uintptr_t rva = 0x17855970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPvpMode"; using Fn = Fn_set_IsPvpMode; };
    ::System::Void set_IsPvpMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_ISPVPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_ISPVPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelGameMode = ::RPG::GameCore::TeamTowersLevelGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGameMode { static constexpr ::std::uintptr_t rva = 0x17855980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGameMode"; using Fn = Fn_get_LevelGameMode; };
    ::RPG::GameCore::TeamTowersLevelGameMode get_LevelGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_LEVELGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTowersLevelGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_LEVELGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelGameMode = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersLevelGameMode, const ::MethodInfo*);
    struct Hook_set_LevelGameMode { static constexpr ::std::uintptr_t rva = 0x17855990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelGameMode"; using Fn = Fn_set_LevelGameMode; };
    ::System::Void set_LevelGameMode(::RPG::GameCore::TeamTowersLevelGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_LEVELGAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersLevelGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_LEVELGAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BrickCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickCount { static constexpr ::std::uintptr_t rva = 0x178559A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickCount"; using Fn = Fn_get_BrickCount; };
    ::System::UInt32 get_BrickCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_BRICKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_BRICKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BrickCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BrickCount { static constexpr ::std::uintptr_t rva = 0x178559B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrickCount"; using Fn = Fn_set_BrickCount; };
    ::System::Void set_BrickCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_BRICKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_BRICKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveCount { static constexpr ::std::uintptr_t rva = 0x178559C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveCount"; using Fn = Fn_get_WaveCount; };
    ::System::UInt32 get_WaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GET_WAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GET_WAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WaveCount { static constexpr ::std::uintptr_t rva = 0x178559D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveCount"; using Fn = Fn_set_WaveCount; };
    ::System::Void set_WaveCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_SET_WAVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_SET_WAVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGOMCHPFGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMGOMCHPFGB { static constexpr ::std::uintptr_t rva = 0x178559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGOMCHPFGB"; using Fn = Fn_HMGOMCHPFGB; };
    ::System::Boolean HMGOMCHPFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_HMGOMCHPFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_HMGOMCHPFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEJLOLCAEAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GEJLOLCAEAB { static constexpr ::std::uintptr_t rva = 0x17855A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJLOLCAEAB"; using Fn = Fn_GEJLOLCAEAB; };
    ::System::Boolean GEJLOLCAEAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_GEJLOLCAEAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_GEJLOLCAEAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKOJCCBDDNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKOJCCBDDNK { static constexpr ::std::uintptr_t rva = 0x17855AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOJCCBDDNK"; using Fn = Fn_PKOJCCBDDNK; };
    ::System::Boolean PKOJCCBDDNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFFHLKHOMJ_PKOJCCBDDNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFFHLKHOMJ_PKOJCCBDDNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMFFHLKHOMJ) == 0x78, "HMFFHLKHOMJ size mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_AchievementIDList_k_u_BackingField) == 0x10, "HMFFHLKHOMJ.m_AchievementIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_PlayerPlatformInfo_k_u_BackingField) == 0x18, "HMFFHLKHOMJ.m_PlayerPlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_CastSkillInfoList_k_u_BackingField) == 0x20, "HMFFHLKHOMJ.m_CastSkillInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_StarIDList_k_u_BackingField) == 0x28, "HMFFHLKHOMJ.m_StarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_SettleExpInfoList_k_u_BackingField) == 0x30, "HMFFHLKHOMJ.m_SettleExpInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_AllyPlatformInfo_k_u_BackingField) == 0x38, "HMFFHLKHOMJ.m_AllyPlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_DeadCount_k_u_BackingField) == 0x40, "HMFFHLKHOMJ.m_DeadCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_HeightLineCount_k_u_BackingField) == 0x44, "HMFFHLKHOMJ.m_HeightLineCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_ExpObtained_k_u_BackingField) == 0x48, "HMFFHLKHOMJ.m_ExpObtained_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_StageID_k_u_BackingField) == 0x4C, "HMFFHLKHOMJ.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_PrevLevelTotalExp_k_u_BackingField) == 0x50, "HMFFHLKHOMJ.m_PrevLevelTotalExp_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_SilverWolfExtraExp_k_u_BackingField) == 0x54, "HMFFHLKHOMJ.m_SilverWolfExtraExp_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_BrickCount_k_u_BackingField) == 0x58, "HMFFHLKHOMJ.m_BrickCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_LevelGameMode_k_u_BackingField) == 0x5C, "HMFFHLKHOMJ.m_LevelGameMode_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_BreakRecord_k_u_BackingField) == 0x5D, "HMFFHLKHOMJ.m_BreakRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_FirstPass_k_u_BackingField) == 0x5E, "HMFFHLKHOMJ.m_FirstPass_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_BreakWaveCountRecord_k_u_BackingField) == 0x5F, "HMFFHLKHOMJ.m_BreakWaveCountRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_PlayerOutputNum_k_u_BackingField) == 0x60, "HMFFHLKHOMJ.m_PlayerOutputNum_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_PrevExtraExp_k_u_BackingField) == 0x64, "HMFFHLKHOMJ.m_PrevExtraExp_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_PrevLevel_k_u_BackingField) == 0x68, "HMFFHLKHOMJ.m_PrevLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_AllyOutputNum_k_u_BackingField) == 0x6C, "HMFFHLKHOMJ.m_AllyOutputNum_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_WaveCount_k_u_BackingField) == 0x70, "HMFFHLKHOMJ.m_WaveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_IsPvpMode_k_u_BackingField) == 0x74, "HMFFHLKHOMJ.m_IsPvpMode_k_u_BackingField offset mismatch");
static_assert(offsetof(HMFFHLKHOMJ, m_Success_k_u_BackingField) == 0x75, "HMFFHLKHOMJ.m_Success_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
