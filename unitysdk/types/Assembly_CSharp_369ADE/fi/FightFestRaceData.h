#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/og/OGOJLBNJKCN.h"

#define RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FD540)
#define RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE30C6F0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE2FB770)
#define RPG_CLIENT_FIGHTFESTRACEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE30CEC0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDMAINRACE_OFFSET UNITYSDK_OFFSET(0xE2FD5B0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDSCORERACE_OFFSET UNITYSDK_OFFSET(0xE30C720)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACETYPE_OFFSET UNITYSDK_OFFSET(0xE30C770)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACETYPE_OFFSET UNITYSDK_OFFSET(0xE30C780)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDMAINRACE_OFFSET UNITYSDK_OFFSET(0xE30C790)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDMAINRACE_OFFSET UNITYSDK_OFFSET(0xE30C7A0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDSCORERACE_OFFSET UNITYSDK_OFFSET(0xE30C7B0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDSCORERACE_OFFSET UNITYSDK_OFFSET(0xE30C7C0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACEID_OFFSET UNITYSDK_OFFSET(0xE30C7D0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACEID_OFFSET UNITYSDK_OFFSET(0xE30C7E0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_STAGEINFODATA_OFFSET UNITYSDK_OFFSET(0xE30C7F0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_SET_STAGEINFODATA_OFFSET UNITYSDK_OFFSET(0xE30C800)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE301760)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xE30C810)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFNAME_OFFSET UNITYSDK_OFFSET(0xE30C950)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFDES_OFFSET UNITYSDK_OFFSET(0xE30CA90)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_PREVIEWMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE30CBD0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_RECOMMENDNATURE_OFFSET UNITYSDK_OFFSET(0xE30CCB0)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_SPECIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE30CD90)
#define RPG_CLIENT_FIGHTFESTRACEDATA_GET_UIENTERBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xE3010E0)

namespace RPG::Client {
namespace offsets {
struct FightFestRaceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66813u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedMainRace_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageInfoData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RelatedScoreRace_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RaceType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RaceID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_m_TEACH_RACE_ID = 0x14FE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FD540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE30C6F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE2FB770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE30CEC0u;
    static constexpr ::std::uintptr_t kRva_SetRelatedMainRace = 0xE2FD5B0u;
    static constexpr ::std::uintptr_t kRva_SetRelatedScoreRace = 0xE30C720u;
    static constexpr ::std::uintptr_t kRva_get_RaceType = 0xE30C770u;
    static constexpr ::std::uintptr_t kRva_set_RaceType = 0xE30C780u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMainRace = 0xE30C790u;
    static constexpr ::std::uintptr_t kRva_set_RelatedMainRace = 0xE30C7A0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedScoreRace = 0xE30C7B0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedScoreRace = 0xE30C7C0u;
    static constexpr ::std::uintptr_t kRva_get_RaceID = 0xE30C7D0u;
    static constexpr ::std::uintptr_t kRva_set_RaceID = 0xE30C7E0u;
    static constexpr ::std::uintptr_t kRva_get_StageInfoData = 0xE30C7F0u;
    static constexpr ::std::uintptr_t kRva_set_StageInfoData = 0xE30C800u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE301760u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xE30C810u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffName = 0xE30C950u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffDes = 0xE30CA90u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMonsterList = 0xE30CBD0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendNature = 0xE30CCB0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarList = 0xE30CD90u;
    static constexpr ::std::uintptr_t kRva_get_UIEnterBattleAreaID = 0xE3010E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestRaceData_TypeDefinitionIndex = 66813u;
#pragma pack(push, 1)
class FightFestRaceData : public ::Il2CppObject {
public:
    ::RPG::Client::FightFestMainRace* m_RelatedMainRace_k_u_BackingField; // 0x10
    ::RPG::Client::FightFestStageInfoData* m_StageInfoData_k_u_BackingField; // 0x18
    ::RPG::Client::FightFestScoreRace* m_RelatedScoreRace_k_u_BackingField; // 0x20
    ::OGOJLBNJKCN m_RaceType_k_u_BackingField; // 0x28
    ::System::UInt32 m_RaceID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_TEACH_RACE_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FightFestRaceData_TypeDefinitionIndex, 0x14FE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestMainRaceRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestMainRaceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestMainRaceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::FightFestScoreRaceRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE30C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::FightFestScoreRaceRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestScoreRaceRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::FightFestChallengeRow*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE2FB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::FightFestChallengeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestChallengeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE30CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRelatedMainRace = ::System::Void (*)(void*, ::RPG::Client::FightFestMainRace*, const ::MethodInfo*);
    struct Hook_SetRelatedMainRace { static constexpr ::std::uintptr_t rva = 0xE2FD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelatedMainRace"; using Fn = Fn_SetRelatedMainRace; };
    ::System::Void SetRelatedMainRace(::RPG::Client::FightFestMainRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDMAINRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestMainRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDMAINRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRelatedScoreRace = ::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*);
    struct Hook_SetRelatedScoreRace { static constexpr ::std::uintptr_t rva = 0xE30C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRelatedScoreRace"; using Fn = Fn_SetRelatedScoreRace; };
    ::System::Void SetRelatedScoreRace(::RPG::Client::FightFestScoreRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDSCORERACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SETRELATEDSCORERACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceType = ::OGOJLBNJKCN (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceType { static constexpr ::std::uintptr_t rva = 0xE30C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceType"; using Fn = Fn_get_RaceType; };
    ::OGOJLBNJKCN get_RaceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OGOJLBNJKCN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceType = ::System::Void (*)(void*, ::OGOJLBNJKCN, const ::MethodInfo*);
    struct Hook_set_RaceType { static constexpr ::std::uintptr_t rva = 0xE30C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceType"; using Fn = Fn_set_RaceType; };
    ::System::Void set_RaceType(::OGOJLBNJKCN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGOJLBNJKCN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMainRace = ::RPG::Client::FightFestMainRace* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMainRace { static constexpr ::std::uintptr_t rva = 0xE30C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMainRace"; using Fn = Fn_get_RelatedMainRace; };
    ::RPG::Client::FightFestMainRace* get_RelatedMainRace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDMAINRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestMainRace* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDMAINRACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedMainRace = ::System::Void (*)(void*, ::RPG::Client::FightFestMainRace*, const ::MethodInfo*);
    struct Hook_set_RelatedMainRace { static constexpr ::std::uintptr_t rva = 0xE30C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedMainRace"; using Fn = Fn_set_RelatedMainRace; };
    ::System::Void set_RelatedMainRace(::RPG::Client::FightFestMainRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDMAINRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestMainRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDMAINRACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedScoreRace = ::RPG::Client::FightFestScoreRace* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedScoreRace { static constexpr ::std::uintptr_t rva = 0xE30C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedScoreRace"; using Fn = Fn_get_RelatedScoreRace; };
    ::RPG::Client::FightFestScoreRace* get_RelatedScoreRace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDSCORERACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestScoreRace* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_RELATEDSCORERACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedScoreRace = ::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*);
    struct Hook_set_RelatedScoreRace { static constexpr ::std::uintptr_t rva = 0xE30C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedScoreRace"; using Fn = Fn_set_RelatedScoreRace; };
    ::System::Void set_RelatedScoreRace(::RPG::Client::FightFestScoreRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDSCORERACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SET_RELATEDSCORERACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceID { static constexpr ::std::uintptr_t rva = 0xE30C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceID"; using Fn = Fn_get_RaceID; };
    ::System::UInt32 get_RaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_RACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaceID { static constexpr ::std::uintptr_t rva = 0xE30C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaceID"; using Fn = Fn_set_RaceID; };
    ::System::Void set_RaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SET_RACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfoData = ::RPG::Client::FightFestStageInfoData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfoData { static constexpr ::std::uintptr_t rva = 0xE30C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfoData"; using Fn = Fn_get_StageInfoData; };
    ::RPG::Client::FightFestStageInfoData* get_StageInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_STAGEINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestStageInfoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_STAGEINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfoData = ::System::Void (*)(void*, ::RPG::Client::FightFestStageInfoData*, const ::MethodInfo*);
    struct Hook_set_StageInfoData { static constexpr ::std::uintptr_t rva = 0xE30C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfoData"; using Fn = Fn_set_StageInfoData; };
    ::System::Void set_StageInfoData(::RPG::Client::FightFestStageInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_SET_STAGEINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestStageInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_SET_STAGEINFODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE301760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xE30C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffName { static constexpr ::std::uintptr_t rva = 0xE30C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffName"; using Fn = Fn_get_EnvironmentBuffName; };
    ::RPG::Client::TextID get_EnvironmentBuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffDes { static constexpr ::std::uintptr_t rva = 0xE30CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffDes"; using Fn = Fn_get_EnvironmentBuffDes; };
    ::RPG::Client::TextID get_EnvironmentBuffDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_ENVIRONMENTBUFFDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewMonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMonsterList { static constexpr ::std::uintptr_t rva = 0xE30CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMonsterList"; using Fn = Fn_get_PreviewMonsterList; };
    ::Il2CppArray<::System::UInt32>* get_PreviewMonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_PREVIEWMONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_PREVIEWMONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendNature = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendNature { static constexpr ::std::uintptr_t rva = 0xE30CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendNature"; using Fn = Fn_get_RecommendNature; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendNature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_RECOMMENDNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_RECOMMENDNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarList { static constexpr ::std::uintptr_t rva = 0xE30CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarList"; using Fn = Fn_get_SpecialAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_SpecialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_SPECIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_SPECIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIEnterBattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIEnterBattleAreaID { static constexpr ::std::uintptr_t rva = 0xE3010E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIEnterBattleAreaID"; using Fn = Fn_get_UIEnterBattleAreaID; };
    ::System::UInt32 get_UIEnterBattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTRACEDATA_GET_UIENTERBATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTRACEDATA_GET_UIENTERBATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestRaceData) == 0x30, "FightFestRaceData size mismatch");
static_assert(offsetof(FightFestRaceData, m_RelatedMainRace_k_u_BackingField) == 0x10, "FightFestRaceData.m_RelatedMainRace_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestRaceData, m_StageInfoData_k_u_BackingField) == 0x18, "FightFestRaceData.m_StageInfoData_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestRaceData, m_RelatedScoreRace_k_u_BackingField) == 0x20, "FightFestRaceData.m_RelatedScoreRace_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestRaceData, m_RaceType_k_u_BackingField) == 0x28, "FightFestRaceData.m_RaceType_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestRaceData, m_RaceID_k_u_BackingField) == 0x2C, "FightFestRaceData.m_RaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
