#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD879300)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATETRIALDATA_OFFSET UNITYSDK_OFFSET(0xD8737A0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD8791E0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATEDISPLAYAVATAR_OFFSET UNITYSDK_OFFSET(0xD8796B0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCAETHERMONSTERAVATARDATA_OFFSET UNITYSDK_OFFSET(0xD877FA0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SETNEW_OFFSET UNITYSDK_OFFSET(0xD879B20)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SETISNEW_OFFSET UNITYSDK_OFFSET(0xD879D50)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CLEARPROMOTIONUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD879DC0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYUIDATA_OFFSET UNITYSDK_OFFSET(0xD879E10)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETHPMAX_OFFSET UNITYSDK_OFFSET(0xD87A260)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSPMAX_OFFSET UNITYSDK_OFFSET(0xD87AB60)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYBYTYPE_OFFSET UNITYSDK_OFFSET(0xD87ABE0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBYTYPE_OFFSET UNITYSDK_OFFSET(0xD87A1E0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBASEVALUE_OFFSET UNITYSDK_OFFSET(0xD87A030)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATADDVALUE_OFFSET UNITYSDK_OFFSET(0xD87A0B0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETCURRENTEXPPERCENT_OFFSET UNITYSDK_OFFSET(0xD87B5C0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEEDEXPTOPROMOTION_OFFSET UNITYSDK_OFFSET(0xD87B710)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROMOTIONMAXEXP_OFFSET UNITYSDK_OFFSET(0xD87B810)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEWPROMOTIONBYADDEXP_OFFSET UNITYSDK_OFFSET(0xD87B8E0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SETINITIALDATA_OFFSET UNITYSDK_OFFSET(0xD87BAB0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SETULTIMATEDATA_OFFSET UNITYSDK_OFFSET(0xD87BB00)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_UPDATESKILLCOREBELONGSTATUS_OFFSET UNITYSDK_OFFSET(0xD878170)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSLOTINDEXBYSKILLCOREDATAID_OFFSET UNITYSDK_OFFSET(0xD87BB80)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISCANPROMOTE_OFFSET UNITYSDK_OFFSET(0xD87BDE0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISMATENOUGH_OFFSET UNITYSDK_OFFSET(0xD87BE90)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISBADGEENOUGH_OFFSET UNITYSDK_OFFSET(0xD87BFA0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_REFRESHBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD879A00)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_RECORDDATA_OFFSET UNITYSDK_OFFSET(0xD87C0C0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_EQUIPSKILLCORE_OFFSET UNITYSDK_OFFSET(0xD879840)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD879930)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD87CE40)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD87CE50)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD879310)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD87CE60)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITTYPE_OFFSET UNITYSDK_OFFSET(0xD87CED0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD87CF30)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITDESC_OFFSET UNITYSDK_OFFSET(0xD87CF90)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD87D000)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD87D010)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET UNITYSDK_OFFSET(0xD87D020)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET UNITYSDK_OFFSET(0xD87D030)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARJSONPATH_OFFSET UNITYSDK_OFFSET(0xD87D040)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARMODELPATH_OFFSET UNITYSDK_OFFSET(0xD87D0A0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTION_OFFSET UNITYSDK_OFFSET(0xD87D100)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTION_OFFSET UNITYSDK_OFFSET(0xD87D110)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xD87D120)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0xD87D130)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXPROMOTION_OFFSET UNITYSDK_OFFSET(0xD87B6B0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_EXPITEMID_OFFSET UNITYSDK_OFFSET(0xD87D140)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GYMLOCATION_OFFSET UNITYSDK_OFFSET(0xD87D1A0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0xD87D200)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0xD87D210)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISTRAIL_OFFSET UNITYSDK_OFFSET(0xD87D220)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISTRAIL_OFFSET UNITYSDK_OFFSET(0xD87D230)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GROWUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD87D240)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_GROWUPBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD87D250)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTIONBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD87D260)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTIONBEFOREDATA_OFFSET UNITYSDK_OFFSET(0xD87D270)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0xD87D280)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0xD87D290)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_HASSKILLITEMCORE_OFFSET UNITYSDK_OFFSET(0xD87D2A0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD87D2F0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD87D300)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISFIRSTUNLOCK_OFFSET UNITYSDK_OFFSET(0xD87D310)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISFIRSTUNLOCK_OFFSET UNITYSDK_OFFSET(0xD87D320)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISELITE_OFFSET UNITYSDK_OFFSET(0xD87D330)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURSP_OFFSET UNITYSDK_OFFSET(0xD87D3C0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURSP_OFFSET UNITYSDK_OFFSET(0xD87D3D0)
#define RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0xD87D3E0)

namespace RPG::Client {
namespace offsets {
struct AetherMonsterAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64813u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarSkillData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarPropertyData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PromotionBeforeData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Row = 0x28u;
    static constexpr ::std::size_t kField_m_GrowUpBeforeData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AetherMonsterAvatarSkillSlotData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentExp_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurSP_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Promotion_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsFirstUnlock_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsDisplayOnly_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_IsTrail_k_u_BackingField = 0x52u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD879300u;
    static constexpr ::std::uintptr_t kRva_CreateTrialData = 0xD8737A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8791E0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayAvatar = 0xD8796B0u;
    static constexpr ::std::uintptr_t kRva_SyncAetherMonsterAvatarData = 0xD877FA0u;
    static constexpr ::std::uintptr_t kRva_SetNew = 0xD879B20u;
    static constexpr ::std::uintptr_t kRva_SetIsNew = 0xD879D50u;
    static constexpr ::std::uintptr_t kRva_ClearPromotionUpBeforeData = 0xD879DC0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyUIData = 0xD879E10u;
    static constexpr ::std::uintptr_t kRva_GetHPMax = 0xD87A260u;
    static constexpr ::std::uintptr_t kRva_GetSPMax = 0xD87AB60u;
    static constexpr ::std::uintptr_t kRva_GetPropertyByType = 0xD87ABE0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayFormatPropertyByType = 0xD87A1E0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayFormatPropertyBaseValue = 0xD87A030u;
    static constexpr ::std::uintptr_t kRva_GetDisplayFormatAddValue = 0xD87A0B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentExpPercent = 0xD87B5C0u;
    static constexpr ::std::uintptr_t kRva_GetNeedExpToPromotion = 0xD87B710u;
    static constexpr ::std::uintptr_t kRva_GetPromotionMaxExp = 0xD87B810u;
    static constexpr ::std::uintptr_t kRva_GetNewPromotionByAddExp = 0xD87B8E0u;
    static constexpr ::std::uintptr_t kRva_SetInitialData = 0xD87BAB0u;
    static constexpr ::std::uintptr_t kRva_SetUltimateData = 0xD87BB00u;
    static constexpr ::std::uintptr_t kRva_UpdateSkillCoreBelongStatus = 0xD878170u;
    static constexpr ::std::uintptr_t kRva_GetSlotIndexBySkillCoreDataID = 0xD87BB80u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanPromote = 0xD87BDE0u;
    static constexpr ::std::uintptr_t kRva_CheckIsMatEnough = 0xD87BE90u;
    static constexpr ::std::uintptr_t kRva_CheckIsBadgeEnough = 0xD87BFA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBeforeData = 0xD879A00u;
    static constexpr ::std::uintptr_t kRva_m_RecordData = 0xD87C0C0u;
    static constexpr ::std::uintptr_t kRva_m_EquipSkillCore = 0xD879840u;
    static constexpr ::std::uintptr_t kRva_m_SyncSkillData = 0xD879930u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD87CE40u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD87CE50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD879310u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD87CE60u;
    static constexpr ::std::uintptr_t kRva_get_SpiritType = 0xD87CED0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD87CF30u;
    static constexpr ::std::uintptr_t kRva_get_SpiritDesc = 0xD87CF90u;
    static constexpr ::std::uintptr_t kRva_get_AetherMonsterAvatarSkillData = 0xD87D000u;
    static constexpr ::std::uintptr_t kRva_set_AetherMonsterAvatarSkillData = 0xD87D010u;
    static constexpr ::std::uintptr_t kRva_get_AetherMonsterAvatarSkillSlotData = 0xD87D020u;
    static constexpr ::std::uintptr_t kRva_set_AetherMonsterAvatarSkillSlotData = 0xD87D030u;
    static constexpr ::std::uintptr_t kRva_get_ManikinMonsterAvatarJsonPath = 0xD87D040u;
    static constexpr ::std::uintptr_t kRva_get_ManikinMonsterAvatarModelPath = 0xD87D0A0u;
    static constexpr ::std::uintptr_t kRva_get_Promotion = 0xD87D100u;
    static constexpr ::std::uintptr_t kRva_set_Promotion = 0xD87D110u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExp = 0xD87D120u;
    static constexpr ::std::uintptr_t kRva_set_CurrentExp = 0xD87D130u;
    static constexpr ::std::uintptr_t kRva_get_MaxPromotion = 0xD87B6B0u;
    static constexpr ::std::uintptr_t kRva_get_ExpItemID = 0xD87D140u;
    static constexpr ::std::uintptr_t kRva_get_GymLocation = 0xD87D1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayOnly = 0xD87D200u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplayOnly = 0xD87D210u;
    static constexpr ::std::uintptr_t kRva_get_IsTrail = 0xD87D220u;
    static constexpr ::std::uintptr_t kRva_set_IsTrail = 0xD87D230u;
    static constexpr ::std::uintptr_t kRva_get_GrowUpBeforeData = 0xD87D240u;
    static constexpr ::std::uintptr_t kRva_set_GrowUpBeforeData = 0xD87D250u;
    static constexpr ::std::uintptr_t kRva_get_PromotionBeforeData = 0xD87D260u;
    static constexpr ::std::uintptr_t kRva_set_PromotionBeforeData = 0xD87D270u;
    static constexpr ::std::uintptr_t kRva_get_AetherMonsterAvatarPropertyData = 0xD87D280u;
    static constexpr ::std::uintptr_t kRva_set_AetherMonsterAvatarPropertyData = 0xD87D290u;
    static constexpr ::std::uintptr_t kRva_get_HasSkillItemCore = 0xD87D2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xD87D2F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xD87D300u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstUnlock = 0xD87D310u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstUnlock = 0xD87D320u;
    static constexpr ::std::uintptr_t kRva_get_IsElite = 0xD87D330u;
    static constexpr ::std::uintptr_t kRva_get_CurSP = 0xD87D3C0u;
    static constexpr ::std::uintptr_t kRva_set_CurSP = 0xD87D3D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSP = 0xD87D3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherMonsterAvatarData_TypeDefinitionIndex = 64813u;
#pragma pack(push, 1)
class AetherMonsterAvatarData : public ::Il2CppObject {
public:
    ::RPG::Client::AetherMonsterAvatarSkillData* m_AetherMonsterAvatarSkillData_k_u_BackingField; // 0x10
    ::RPG::Client::AetherMonsterAvatarPropertyData* m_AetherMonsterAvatarPropertyData_k_u_BackingField; // 0x18
    ::RPG::Client::MonsterAvatarGrowUpBeforeData* m_PromotionBeforeData_k_u_BackingField; // 0x20
    ::RPG::GameCore::AetherDivideSpiritRow* m_Row; // 0x28
    ::RPG::Client::MonsterAvatarGrowUpBeforeData* m_GrowUpBeforeData_k_u_BackingField; // 0x30
    ::RPG::Client::AetherMonsterAvatarSkillSlotData* m_AetherMonsterAvatarSkillSlotData_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurrentExp_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurSP_k_u_BackingField; // 0x44
    ::System::UInt32 m_Promotion_k_u_BackingField; // 0x48
    ::System::UInt32 m_ID_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsFirstUnlock_k_u_BackingField; // 0x50
    ::System::Boolean m_IsDisplayOnly_k_u_BackingField; // 0x51
    ::System::Boolean m_IsTrail_k_u_BackingField; // 0x52
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD879300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateTrialData = ::RPG::Client::AetherMonsterAvatarData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateTrialData { static constexpr ::std::uintptr_t rva = 0xD8737A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrialData"; using Fn = Fn_CreateTrialData; };
    static ::RPG::Client::AetherMonsterAvatarData* CreateTrialData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATETRIALDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATETRIALDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AetherMonsterAvatarData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8791E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AetherMonsterAvatarData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplayAvatar = ::RPG::Client::AetherMonsterAvatarData* (*)(::GHBICGMEFPL*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateDisplayAvatar { static constexpr ::std::uintptr_t rva = 0xD8796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayAvatar"; using Fn = Fn_CreateDisplayAvatar; };
    static ::RPG::Client::AetherMonsterAvatarData* CreateDisplayAvatar(::GHBICGMEFPL* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATEDISPLAYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(::GHBICGMEFPL*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CREATEDISPLAYAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncAetherMonsterAvatarData = ::System::Void (*)(void*, ::GHBICGMEFPL*, const ::MethodInfo*);
    struct Hook_SyncAetherMonsterAvatarData { static constexpr ::std::uintptr_t rva = 0xD877FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAetherMonsterAvatarData"; using Fn = Fn_SyncAetherMonsterAvatarData; };
    ::System::Void SyncAetherMonsterAvatarData(::GHBICGMEFPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCAETHERMONSTERAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHBICGMEFPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCAETHERMONSTERAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNew = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNew { static constexpr ::std::uintptr_t rva = 0xD879B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNew"; using Fn = Fn_SetNew; };
    ::System::Void SetNew(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SETNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SETNEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsNew { static constexpr ::std::uintptr_t rva = 0xD879D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsNew"; using Fn = Fn_SetIsNew; };
    ::System::Void SetIsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SETISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SETISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPromotionUpBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPromotionUpBeforeData { static constexpr ::std::uintptr_t rva = 0xD879DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPromotionUpBeforeData"; using Fn = Fn_ClearPromotionUpBeforeData; };
    ::System::Void ClearPromotionUpBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CLEARPROMOTIONUPBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CLEARPROMOTIONUPBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertyUIData = ::RPG::Client::MonsterAvatarPropertyUIData* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPropertyUIData { static constexpr ::std::uintptr_t rva = 0xD879E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyUIData"; using Fn = Fn_GetPropertyUIData; };
    ::RPG::Client::MonsterAvatarPropertyUIData* GetPropertyUIData(::RPG::GameCore::AvatarPropertyType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterAvatarPropertyUIData* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYUIDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHPMax = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHPMax { static constexpr ::std::uintptr_t rva = 0xD87A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPMax"; using Fn = Fn_GetHPMax; };
    ::RPG::GameCore::FixPoint GetHPMax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETHPMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETHPMAX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSPMax = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSPMax { static constexpr ::std::uintptr_t rva = 0xD87AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPMax"; using Fn = Fn_GetSPMax; };
    ::RPG::GameCore::FixPoint GetSPMax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSPMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSPMAX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyByType = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropertyByType { static constexpr ::std::uintptr_t rva = 0xD87ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyByType"; using Fn = Fn_GetPropertyByType; };
    ::RPG::GameCore::FixPoint GetPropertyByType(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROPERTYBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayFormatPropertyByType = ::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayFormatPropertyByType { static constexpr ::std::uintptr_t rva = 0xD87A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayFormatPropertyByType"; using Fn = Fn_GetDisplayFormatPropertyByType; };
    ::System::String* GetDisplayFormatPropertyByType(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayFormatPropertyBaseValue = ::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayFormatPropertyBaseValue { static constexpr ::std::uintptr_t rva = 0xD87A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayFormatPropertyBaseValue"; using Fn = Fn_GetDisplayFormatPropertyBaseValue; };
    ::System::String* GetDisplayFormatPropertyBaseValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBASEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATPROPERTYBASEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayFormatAddValue = ::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDisplayFormatAddValue { static constexpr ::std::uintptr_t rva = 0xD87A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayFormatAddValue"; using Fn = Fn_GetDisplayFormatAddValue; };
    ::System::String* GetDisplayFormatAddValue(::RPG::GameCore::AvatarPropertyType a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATADDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETDISPLAYFORMATADDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCurrentExpPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentExpPercent { static constexpr ::std::uintptr_t rva = 0xD87B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentExpPercent"; using Fn = Fn_GetCurrentExpPercent; };
    ::System::Single GetCurrentExpPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETCURRENTEXPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETCURRENTEXPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNeedExpToPromotion = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNeedExpToPromotion { static constexpr ::std::uintptr_t rva = 0xD87B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeedExpToPromotion"; using Fn = Fn_GetNeedExpToPromotion; };
    ::System::UInt32 GetNeedExpToPromotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEEDEXPTOPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEEDEXPTOPROMOTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPromotionMaxExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPromotionMaxExp { static constexpr ::std::uintptr_t rva = 0xD87B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPromotionMaxExp"; using Fn = Fn_GetPromotionMaxExp; };
    ::System::UInt32 GetPromotionMaxExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROMOTIONMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETPROMOTIONMAXEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewPromotionByAddExp = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNewPromotionByAddExp { static constexpr ::std::uintptr_t rva = 0xD87B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPromotionByAddExp"; using Fn = Fn_GetNewPromotionByAddExp; };
    ::System::UInt32 GetNewPromotionByAddExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEWPROMOTIONBYADDEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETNEWPROMOTIONBYADDEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInitialData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetInitialData { static constexpr ::std::uintptr_t rva = 0xD87BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInitialData"; using Fn = Fn_SetInitialData; };
    ::System::Void SetInitialData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SETINITIALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SETINITIALDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUltimateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUltimateData { static constexpr ::std::uintptr_t rva = 0xD87BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUltimateData"; using Fn = Fn_SetUltimateData; };
    ::System::Void SetUltimateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SETULTIMATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SETULTIMATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkillCoreBelongStatus = ::System::Void (*)(void*, ::DMGDLEHEDFB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSkillCoreBelongStatus { static constexpr ::std::uintptr_t rva = 0xD878170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkillCoreBelongStatus"; using Fn = Fn_UpdateSkillCoreBelongStatus; };
    ::System::Void UpdateSkillCoreBelongStatus(::DMGDLEHEDFB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_UPDATESKILLCOREBELONGSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMGDLEHEDFB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_UPDATESKILLCOREBELONGSTATUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSlotIndexBySkillCoreDataID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotIndexBySkillCoreDataID { static constexpr ::std::uintptr_t rva = 0xD87BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotIndexBySkillCoreDataID"; using Fn = Fn_GetSlotIndexBySkillCoreDataID; };
    ::System::UInt32 GetSlotIndexBySkillCoreDataID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSLOTINDEXBYSKILLCOREDATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GETSLOTINDEXBYSKILLCOREDATAID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsCanPromote = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanPromote { static constexpr ::std::uintptr_t rva = 0xD87BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanPromote"; using Fn = Fn_CheckIsCanPromote; };
    ::System::Boolean CheckIsCanPromote(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISCANPROMOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISCANPROMOTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsMatEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsMatEnough { static constexpr ::std::uintptr_t rva = 0xD87BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsMatEnough"; using Fn = Fn_CheckIsMatEnough; };
    ::System::Boolean CheckIsMatEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISMATENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISMATENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsBadgeEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsBadgeEnough { static constexpr ::std::uintptr_t rva = 0xD87BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsBadgeEnough"; using Fn = Fn_CheckIsBadgeEnough; };
    ::System::Boolean CheckIsBadgeEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISBADGEENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_CHECKISBADGEENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBeforeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBeforeData { static constexpr ::std::uintptr_t rva = 0xD879A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBeforeData"; using Fn = Fn_m_RefreshBeforeData; };
    ::System::Void m_RefreshBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_REFRESHBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_REFRESHBEFOREDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordData = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_m_RecordData { static constexpr ::std::uintptr_t rva = 0xD87C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordData"; using Fn = Fn_m_RecordData; };
    ::System::Void m_RecordData(::RPG::Client::MonsterAvatarGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_RECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_RECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EquipSkillCore = ::System::Void (*)(void*, ::GHBICGMEFPL*, const ::MethodInfo*);
    struct Hook_m_EquipSkillCore { static constexpr ::std::uintptr_t rva = 0xD879840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EquipSkillCore"; using Fn = Fn_m_EquipSkillCore; };
    ::System::Void m_EquipSkillCore(::GHBICGMEFPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_EQUIPSKILLCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHBICGMEFPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_EQUIPSKILLCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSkillData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncSkillData { static constexpr ::std::uintptr_t rva = 0xD879930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSkillData"; using Fn = Fn_m_SyncSkillData; };
    ::System::Void m_SyncSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SYNCSKILLDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD87CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD87CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AetherDivideSpiritRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD879310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AetherDivideSpiritRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideSpiritRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD87CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpiritType = ::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpiritType { static constexpr ::std::uintptr_t rva = 0xD87CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpiritType"; using Fn = Fn_get_SpiritType; };
    ::RPG::GameCore::AetherSpiritType get_SpiritType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::AetherRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD87CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::AetherRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpiritDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpiritDesc { static constexpr ::std::uintptr_t rva = 0xD87CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpiritDesc"; using Fn = Fn_get_SpiritDesc; };
    ::RPG::Client::TextID get_SpiritDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_SPIRITDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AetherMonsterAvatarSkillData = ::RPG::Client::AetherMonsterAvatarSkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherMonsterAvatarSkillData { static constexpr ::std::uintptr_t rva = 0xD87D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherMonsterAvatarSkillData"; using Fn = Fn_get_AetherMonsterAvatarSkillData; };
    ::RPG::Client::AetherMonsterAvatarSkillData* get_AetherMonsterAvatarSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarSkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherMonsterAvatarSkillData = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarSkillData*, const ::MethodInfo*);
    struct Hook_set_AetherMonsterAvatarSkillData { static constexpr ::std::uintptr_t rva = 0xD87D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherMonsterAvatarSkillData"; using Fn = Fn_set_AetherMonsterAvatarSkillData; };
    ::System::Void set_AetherMonsterAvatarSkillData(::RPG::Client::AetherMonsterAvatarSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AetherMonsterAvatarSkillSlotData = ::RPG::Client::AetherMonsterAvatarSkillSlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherMonsterAvatarSkillSlotData { static constexpr ::std::uintptr_t rva = 0xD87D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherMonsterAvatarSkillSlotData"; using Fn = Fn_get_AetherMonsterAvatarSkillSlotData; };
    ::RPG::Client::AetherMonsterAvatarSkillSlotData* get_AetherMonsterAvatarSkillSlotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarSkillSlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherMonsterAvatarSkillSlotData = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarSkillSlotData*, const ::MethodInfo*);
    struct Hook_set_AetherMonsterAvatarSkillSlotData { static constexpr ::std::uintptr_t rva = 0xD87D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherMonsterAvatarSkillSlotData"; using Fn = Fn_set_AetherMonsterAvatarSkillSlotData; };
    ::System::Void set_AetherMonsterAvatarSkillSlotData(::RPG::Client::AetherMonsterAvatarSkillSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarSkillSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARSKILLSLOTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManikinMonsterAvatarJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinMonsterAvatarJsonPath { static constexpr ::std::uintptr_t rva = 0xD87D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinMonsterAvatarJsonPath"; using Fn = Fn_get_ManikinMonsterAvatarJsonPath; };
    ::System::String* get_ManikinMonsterAvatarJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManikinMonsterAvatarModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinMonsterAvatarModelPath { static constexpr ::std::uintptr_t rva = 0xD87D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinMonsterAvatarModelPath"; using Fn = Fn_get_ManikinMonsterAvatarModelPath; };
    ::System::String* get_ManikinMonsterAvatarModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MANIKINMONSTERAVATARMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Promotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Promotion { static constexpr ::std::uintptr_t rva = 0xD87D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Promotion"; using Fn = Fn_get_Promotion; };
    ::System::UInt32 get_Promotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Promotion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Promotion { static constexpr ::std::uintptr_t rva = 0xD87D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Promotion"; using Fn = Fn_set_Promotion; };
    ::System::Void set_Promotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExp { static constexpr ::std::uintptr_t rva = 0xD87D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExp"; using Fn = Fn_get_CurrentExp; };
    ::System::UInt32 get_CurrentExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURRENTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURRENTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentExp { static constexpr ::std::uintptr_t rva = 0xD87D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExp"; using Fn = Fn_set_CurrentExp; };
    ::System::Void set_CurrentExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURRENTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURRENTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPromotion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPromotion { static constexpr ::std::uintptr_t rva = 0xD87B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPromotion"; using Fn = Fn_get_MaxPromotion; };
    ::System::UInt32 get_MaxPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXPROMOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpItemID { static constexpr ::std::uintptr_t rva = 0xD87D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpItemID"; using Fn = Fn_get_ExpItemID; };
    ::System::UInt32 get_ExpItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_EXPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_EXPITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GymLocation = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GymLocation { static constexpr ::std::uintptr_t rva = 0xD87D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GymLocation"; using Fn = Fn_get_GymLocation; };
    ::System::UInt32 get_GymLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GYMLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GYMLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplayOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplayOnly { static constexpr ::std::uintptr_t rva = 0xD87D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplayOnly"; using Fn = Fn_get_IsDisplayOnly; };
    ::System::Boolean get_IsDisplayOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISDISPLAYONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISDISPLAYONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplayOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplayOnly { static constexpr ::std::uintptr_t rva = 0xD87D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplayOnly"; using Fn = Fn_set_IsDisplayOnly; };
    ::System::Void set_IsDisplayOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISDISPLAYONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISDISPLAYONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTrail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrail { static constexpr ::std::uintptr_t rva = 0xD87D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrail"; using Fn = Fn_get_IsTrail; };
    ::System::Boolean get_IsTrail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISTRAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISTRAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTrail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTrail { static constexpr ::std::uintptr_t rva = 0xD87D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTrail"; using Fn = Fn_set_IsTrail; };
    ::System::Void set_IsTrail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISTRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISTRAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrowUpBeforeData = ::RPG::Client::MonsterAvatarGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowUpBeforeData { static constexpr ::std::uintptr_t rva = 0xD87D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowUpBeforeData"; using Fn = Fn_get_GrowUpBeforeData; };
    ::RPG::Client::MonsterAvatarGrowUpBeforeData* get_GrowUpBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GROWUPBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterAvatarGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_GROWUPBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrowUpBeforeData = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_GrowUpBeforeData { static constexpr ::std::uintptr_t rva = 0xD87D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowUpBeforeData"; using Fn = Fn_set_GrowUpBeforeData; };
    ::System::Void set_GrowUpBeforeData(::RPG::Client::MonsterAvatarGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_GROWUPBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_GROWUPBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionBeforeData = ::RPG::Client::MonsterAvatarGrowUpBeforeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionBeforeData { static constexpr ::std::uintptr_t rva = 0xD87D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionBeforeData"; using Fn = Fn_get_PromotionBeforeData; };
    ::RPG::Client::MonsterAvatarGrowUpBeforeData* get_PromotionBeforeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTIONBEFOREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterAvatarGrowUpBeforeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_PROMOTIONBEFOREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionBeforeData = ::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*);
    struct Hook_set_PromotionBeforeData { static constexpr ::std::uintptr_t rva = 0xD87D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionBeforeData"; using Fn = Fn_set_PromotionBeforeData; };
    ::System::Void set_PromotionBeforeData(::RPG::Client::MonsterAvatarGrowUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTIONBEFOREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterAvatarGrowUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_PROMOTIONBEFOREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AetherMonsterAvatarPropertyData = ::RPG::Client::AetherMonsterAvatarPropertyData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherMonsterAvatarPropertyData { static constexpr ::std::uintptr_t rva = 0xD87D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherMonsterAvatarPropertyData"; using Fn = Fn_get_AetherMonsterAvatarPropertyData; };
    ::RPG::Client::AetherMonsterAvatarPropertyData* get_AetherMonsterAvatarPropertyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarPropertyData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherMonsterAvatarPropertyData = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarPropertyData*, const ::MethodInfo*);
    struct Hook_set_AetherMonsterAvatarPropertyData { static constexpr ::std::uintptr_t rva = 0xD87D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherMonsterAvatarPropertyData"; using Fn = Fn_set_AetherMonsterAvatarPropertyData; };
    ::System::Void set_AetherMonsterAvatarPropertyData(::RPG::Client::AetherMonsterAvatarPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_AETHERMONSTERAVATARPROPERTYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSkillItemCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkillItemCore { static constexpr ::std::uintptr_t rva = 0xD87D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSkillItemCore"; using Fn = Fn_get_HasSkillItemCore; };
    ::System::Boolean get_HasSkillItemCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_HASSKILLITEMCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_HASSKILLITEMCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xD87D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xD87D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstUnlock { static constexpr ::std::uintptr_t rva = 0xD87D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstUnlock"; using Fn = Fn_get_IsFirstUnlock; };
    ::System::Boolean get_IsFirstUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISFIRSTUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISFIRSTUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstUnlock { static constexpr ::std::uintptr_t rva = 0xD87D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstUnlock"; using Fn = Fn_set_IsFirstUnlock; };
    ::System::Void set_IsFirstUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISFIRSTUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_ISFIRSTUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsElite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElite { static constexpr ::std::uintptr_t rva = 0xD87D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsElite"; using Fn = Fn_get_IsElite; };
    ::System::Boolean get_IsElite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISELITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_ISELITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSP { static constexpr ::std::uintptr_t rva = 0xD87D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSP"; using Fn = Fn_get_CurSP; };
    ::System::UInt32 get_CurSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_CURSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSP { static constexpr ::std::uintptr_t rva = 0xD87D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSP"; using Fn = Fn_set_CurSP; };
    ::System::Void set_CurSP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_SET_CURSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSP { static constexpr ::std::uintptr_t rva = 0xD87D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSP"; using Fn = Fn_get_MaxSP; };
    ::System::UInt32 get_MaxSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERMONSTERAVATARDATA_GET_MAXSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherMonsterAvatarData) == 0x58, "AetherMonsterAvatarData size mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_AetherMonsterAvatarSkillData_k_u_BackingField) == 0x10, "AetherMonsterAvatarData.m_AetherMonsterAvatarSkillData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_AetherMonsterAvatarPropertyData_k_u_BackingField) == 0x18, "AetherMonsterAvatarData.m_AetherMonsterAvatarPropertyData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_PromotionBeforeData_k_u_BackingField) == 0x20, "AetherMonsterAvatarData.m_PromotionBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_Row) == 0x28, "AetherMonsterAvatarData.m_Row offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_GrowUpBeforeData_k_u_BackingField) == 0x30, "AetherMonsterAvatarData.m_GrowUpBeforeData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_AetherMonsterAvatarSkillSlotData_k_u_BackingField) == 0x38, "AetherMonsterAvatarData.m_AetherMonsterAvatarSkillSlotData_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_CurrentExp_k_u_BackingField) == 0x40, "AetherMonsterAvatarData.m_CurrentExp_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_CurSP_k_u_BackingField) == 0x44, "AetherMonsterAvatarData.m_CurSP_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_Promotion_k_u_BackingField) == 0x48, "AetherMonsterAvatarData.m_Promotion_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_ID_k_u_BackingField) == 0x4C, "AetherMonsterAvatarData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_IsFirstUnlock_k_u_BackingField) == 0x50, "AetherMonsterAvatarData.m_IsFirstUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_IsDisplayOnly_k_u_BackingField) == 0x51, "AetherMonsterAvatarData.m_IsDisplayOnly_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_IsTrail_k_u_BackingField) == 0x52, "AetherMonsterAvatarData.m_IsTrail_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherMonsterAvatarData, m_IsNew_k_u_BackingField) == 0x53, "AetherMonsterAvatarData.m_IsNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
