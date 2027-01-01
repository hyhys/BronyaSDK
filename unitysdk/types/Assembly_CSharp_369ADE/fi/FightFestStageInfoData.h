#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE30D5A0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE30C670)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE30D5B0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xE30D5C0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ISLOCKAVATARSKILL_OFFSET UNITYSDK_OFFSET(0xE30D5D0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xE30C8D0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFID_OFFSET UNITYSDK_OFFSET(0xE30D710)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFNAME_OFFSET UNITYSDK_OFFSET(0xE30CA10)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFDES_OFFSET UNITYSDK_OFFSET(0xE30CB50)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_HIGHLIGHTDESC_OFFSET UNITYSDK_OFFSET(0xE30D760)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_PREVIEWMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xE30CC50)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDNATURE_OFFSET UNITYSDK_OFFSET(0xE30CD30)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_SPECIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE30CE10)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDCOACHID_OFFSET UNITYSDK_OFFSET(0xE30D7E0)
#define RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_UIENTERBATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xE30CE70)

namespace RPG::Client {
namespace offsets {
struct FightFestStageInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_EventID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30D5A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE30C670u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xE30D5B0u;
    static constexpr ::std::uintptr_t kRva_set_EventID = 0xE30D5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsLockAvatarSkill = 0xE30D5D0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xE30C8D0u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffID = 0xE30D710u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffName = 0xE30CA10u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentBuffDes = 0xE30CB50u;
    static constexpr ::std::uintptr_t kRva_get_HighLightDesc = 0xE30D760u;
    static constexpr ::std::uintptr_t kRva_get_PreviewMonsterList = 0xE30CC50u;
    static constexpr ::std::uintptr_t kRva_get_RecommendNature = 0xE30CD30u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarList = 0xE30CE10u;
    static constexpr ::std::uintptr_t kRva_get_RecommendCoachID = 0xE30D7E0u;
    static constexpr ::std::uintptr_t kRva_get_UIEnterBattleAreaID = 0xE30CE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestStageInfoData_TypeDefinitionIndex = 66817u;
#pragma pack(push, 1)
class FightFestStageInfoData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestStageInfoRow* m_Row; // 0x10
    ::System::UInt32 m_EventID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FightFestStageInfoData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE30C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FightFestStageInfoData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestStageInfoData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xE30D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventID { static constexpr ::std::uintptr_t rva = 0xE30D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventID"; using Fn = Fn_set_EventID; };
    ::System::Void set_EventID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLockAvatarSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockAvatarSkill { static constexpr ::std::uintptr_t rva = 0xE30D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockAvatarSkill"; using Fn = Fn_get_IsLockAvatarSkill; };
    ::System::Boolean get_IsLockAvatarSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ISLOCKAVATARSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ISLOCKAVATARSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xE30C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffID { static constexpr ::std::uintptr_t rva = 0xE30D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffID"; using Fn = Fn_get_EnvironmentBuffID; };
    ::System::UInt32 get_EnvironmentBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffName { static constexpr ::std::uintptr_t rva = 0xE30CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffName"; using Fn = Fn_get_EnvironmentBuffName; };
    ::RPG::Client::TextID get_EnvironmentBuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentBuffDes = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentBuffDes { static constexpr ::std::uintptr_t rva = 0xE30CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentBuffDes"; using Fn = Fn_get_EnvironmentBuffDes; };
    ::RPG::Client::TextID get_EnvironmentBuffDes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_ENVIRONMENTBUFFDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HighLightDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighLightDesc { static constexpr ::std::uintptr_t rva = 0xE30D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighLightDesc"; using Fn = Fn_get_HighLightDesc; };
    ::RPG::Client::TextID get_HighLightDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_HIGHLIGHTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_HIGHLIGHTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewMonsterList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewMonsterList { static constexpr ::std::uintptr_t rva = 0xE30CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewMonsterList"; using Fn = Fn_get_PreviewMonsterList; };
    ::Il2CppArray<::System::UInt32>* get_PreviewMonsterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_PREVIEWMONSTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_PREVIEWMONSTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendNature = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendNature { static constexpr ::std::uintptr_t rva = 0xE30CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendNature"; using Fn = Fn_get_RecommendNature; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendNature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarList { static constexpr ::std::uintptr_t rva = 0xE30CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarList"; using Fn = Fn_get_SpecialAvatarList; };
    ::Il2CppArray<::System::UInt32>* get_SpecialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_SPECIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_SPECIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendCoachID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendCoachID { static constexpr ::std::uintptr_t rva = 0xE30D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendCoachID"; using Fn = Fn_get_RecommendCoachID; };
    ::Il2CppArray<::System::UInt32>* get_RecommendCoachID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDCOACHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_RECOMMENDCOACHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIEnterBattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIEnterBattleAreaID { static constexpr ::std::uintptr_t rva = 0xE30CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIEnterBattleAreaID"; using Fn = Fn_get_UIEnterBattleAreaID; };
    ::System::UInt32 get_UIEnterBattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_UIENTERBATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSTAGEINFODATA_GET_UIENTERBATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestStageInfoData) == 0x20, "FightFestStageInfoData size mismatch");
static_assert(offsetof(FightFestStageInfoData, m_Row) == 0x10, "FightFestStageInfoData.m_Row offset mismatch");
static_assert(offsetof(FightFestStageInfoData, m_EventID_k_u_BackingField) == 0x18, "FightFestStageInfoData.m_EventID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
