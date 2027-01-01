#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceCombatV2BattleResultInfo.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDF136B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_LOCALPLAYERTITLEDATA_OFFSET UNITYSDK_OFFSET(0xDF13610)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_LOCALPLAYERTITLEDATA_OFFSET UNITYSDK_OFFSET(0xDF13620)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATETITLEDATA_OFFSET UNITYSDK_OFFSET(0xDF13630)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATETITLEDATA_OFFSET UNITYSDK_OFFSET(0xDF13640)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_SCOREDATAS_OFFSET UNITYSDK_OFFSET(0xDF13650)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_SCOREDATAS_OFFSET UNITYSDK_OFFSET(0xDF13660)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDF13670)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDF13680)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATEPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDF13690)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATEPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xDF136A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDF13070)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2PvPBattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79718u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScoreDatas_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LocalPlayerTitleData_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TeamMateTitleData_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_TeamMatePlatformInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF136B0u;
    static constexpr ::std::uintptr_t kRva_get_LocalPlayerTitleData = 0xDF13610u;
    static constexpr ::std::uintptr_t kRva_set_LocalPlayerTitleData = 0xDF13620u;
    static constexpr ::std::uintptr_t kRva_get_TeamMateTitleData = 0xDF13630u;
    static constexpr ::std::uintptr_t kRva_set_TeamMateTitleData = 0xDF13640u;
    static constexpr ::std::uintptr_t kRva_get_ScoreDatas = 0xDF13650u;
    static constexpr ::std::uintptr_t kRva_set_ScoreDatas = 0xDF13660u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xDF13670u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xDF13680u;
    static constexpr ::std::uintptr_t kRva_get_TeamMatePlatformInfo = 0xDF13690u;
    static constexpr ::std::uintptr_t kRva_set_TeamMatePlatformInfo = 0xDF136A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF13070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2PvPBattleResultInfo_TypeDefinitionIndex = 79718u;
#pragma pack(push, 1)
class DiceCombatV2PvPBattleResultInfo : public ::RPG::Client::DiceCombat::DiceCombatV2BattleResultInfo {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatV2PvPBattleResultInfo__u_u_O;
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>* m_ScoreDatas_k_u_BackingField; // 0x48
    ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* m_LocalPlayerTitleData_k_u_BackingField; // 0x50
    ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* m_TeamMateTitleData_k_u_BackingField; // 0x58
    ::RPG::Client::PlayerPlatformInfo* m_TeamMatePlatformInfo_k_u_BackingField; // 0x60
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF136B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalPlayerTitleData = ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPlayerTitleData { static constexpr ::std::uintptr_t rva = 0xDF13610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPlayerTitleData"; using Fn = Fn_get_LocalPlayerTitleData; };
    ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* get_LocalPlayerTitleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_LOCALPLAYERTITLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_LOCALPLAYERTITLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalPlayerTitleData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*);
    struct Hook_set_LocalPlayerTitleData { static constexpr ::std::uintptr_t rva = 0xDF13620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalPlayerTitleData"; using Fn = Fn_set_LocalPlayerTitleData; };
    ::System::Void set_LocalPlayerTitleData(::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_LOCALPLAYERTITLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_LOCALPLAYERTITLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMateTitleData = ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMateTitleData { static constexpr ::std::uintptr_t rva = 0xDF13630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMateTitleData"; using Fn = Fn_get_TeamMateTitleData; };
    ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* get_TeamMateTitleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATETITLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATETITLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMateTitleData = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*);
    struct Hook_set_TeamMateTitleData { static constexpr ::std::uintptr_t rva = 0xDF13640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMateTitleData"; using Fn = Fn_set_TeamMateTitleData; };
    ::System::Void set_TeamMateTitleData(::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATETITLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2PvPTitleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATETITLEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreDatas = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreDatas { static constexpr ::std::uintptr_t rva = 0xDF13650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreDatas"; using Fn = Fn_get_ScoreDatas; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>* get_ScoreDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_SCOREDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_SCOREDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>*, const ::MethodInfo*);
    struct Hook_set_ScoreDatas { static constexpr ::std::uintptr_t rva = 0xDF13660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreDatas"; using Fn = Fn_set_ScoreDatas; };
    ::System::Void set_ScoreDatas(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_SCOREDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2PvPScoreData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_SCOREDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xDF13670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xDF13680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMatePlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMatePlatformInfo { static constexpr ::std::uintptr_t rva = 0xDF13690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMatePlatformInfo"; using Fn = Fn_get_TeamMatePlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_TeamMatePlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATEPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_GET_TEAMMATEPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMatePlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_TeamMatePlatformInfo { static constexpr ::std::uintptr_t rva = 0xDF136A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMatePlatformInfo"; using Fn = Fn_set_TeamMatePlatformInfo; };
    ::System::Void set_TeamMatePlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATEPLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_SET_TEAMMATEPLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2PvPBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::DDKNIMHHNPA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF13070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2PvPBattleResultInfo* Create(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo* a1, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo* a2, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo* a3, ::DDKNIMHHNPA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2PvPBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattlePlayerInfo*, ::DDKNIMHHNPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2PVPBATTLERESULTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2PvPBattleResultInfo) == 0x70, "DiceCombatV2PvPBattleResultInfo size mismatch");
static_assert(offsetof(DiceCombatV2PvPBattleResultInfo, m_ScoreDatas_k_u_BackingField) == 0x48, "DiceCombatV2PvPBattleResultInfo.m_ScoreDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPBattleResultInfo, m_LocalPlayerTitleData_k_u_BackingField) == 0x50, "DiceCombatV2PvPBattleResultInfo.m_LocalPlayerTitleData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPBattleResultInfo, m_TeamMateTitleData_k_u_BackingField) == 0x58, "DiceCombatV2PvPBattleResultInfo.m_TeamMateTitleData_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPBattleResultInfo, m_TeamMatePlatformInfo_k_u_BackingField) == 0x60, "DiceCombatV2PvPBattleResultInfo.m_TeamMatePlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2PvPBattleResultInfo, m_TotalScore_k_u_BackingField) == 0x68, "DiceCombatV2PvPBattleResultInfo.m_TotalScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
