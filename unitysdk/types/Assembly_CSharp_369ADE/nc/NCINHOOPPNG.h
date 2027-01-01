#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCGLFKMDELO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFBOFAILIBG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreeAnchorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreePointType.h"

#define NCINHOOPPNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB821F0)
#define NCINHOOPPNG_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCB81F40)
#define NCINHOOPPNG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCB81F50)
#define NCINHOOPPNG_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCB81F60)
#define NCINHOOPPNG_GET_ADDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCB81F70)
#define NCINHOOPPNG_SET_ADDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xCB81F80)
#define NCINHOOPPNG_GET_ADDSKILLLEVELS_OFFSET UNITYSDK_OFFSET(0xCB81F90)
#define NCINHOOPPNG_SET_ADDSKILLLEVELS_OFFSET UNITYSDK_OFFSET(0xCB81FA0)
#define NCINHOOPPNG_GET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCB81FB0)
#define NCINHOOPPNG_SET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xCB81FC0)
#define NCINHOOPPNG_GET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xCB81FD0)
#define NCINHOOPPNG_SET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xCB81FE0)
#define NCINHOOPPNG_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xCB81FF0)
#define NCINHOOPPNG_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xCB82000)
#define NCINHOOPPNG_GET_DEFAULTUNLOCK_OFFSET UNITYSDK_OFFSET(0xCB82010)
#define NCINHOOPPNG_SET_DEFAULTUNLOCK_OFFSET UNITYSDK_OFFSET(0xCB82020)
#define NCINHOOPPNG_GET_AVATARLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xCB82030)
#define NCINHOOPPNG_SET_AVATARLEVELLIMIT_OFFSET UNITYSDK_OFFSET(0xCB82040)
#define NCINHOOPPNG_GET_AVATARPROMOTIONLIMIT_OFFSET UNITYSDK_OFFSET(0xCB82050)
#define NCINHOOPPNG_SET_AVATARPROMOTIONLIMIT_OFFSET UNITYSDK_OFFSET(0xCB82060)
#define NCINHOOPPNG_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xCB82070)
#define NCINHOOPPNG_SET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xCB82080)
#define NCINHOOPPNG_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xCB82090)
#define NCINHOOPPNG_SET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xCB820A0)
#define NCINHOOPPNG_GET_PREPOINT_OFFSET UNITYSDK_OFFSET(0xCB820B0)
#define NCINHOOPPNG_SET_PREPOINT_OFFSET UNITYSDK_OFFSET(0xCB820C0)
#define NCINHOOPPNG_GET_MATERIALLIST_OFFSET UNITYSDK_OFFSET(0xCB820D0)
#define NCINHOOPPNG_SET_MATERIALLIST_OFFSET UNITYSDK_OFFSET(0xCB820E0)
#define NCINHOOPPNG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCB820F0)
#define NCINHOOPPNG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCB82100)
#define NCINHOOPPNG_GET_POINTNAME_OFFSET UNITYSDK_OFFSET(0xCB82110)
#define NCINHOOPPNG_SET_POINTNAME_OFFSET UNITYSDK_OFFSET(0xCB82120)
#define NCINHOOPPNG_GET_POINTDESC_OFFSET UNITYSDK_OFFSET(0xCB82130)
#define NCINHOOPPNG_SET_POINTDESC_OFFSET UNITYSDK_OFFSET(0xCB82140)
#define NCINHOOPPNG_GET_SIMPLEPOINTDESC_OFFSET UNITYSDK_OFFSET(0xCB82150)
#define NCINHOOPPNG_SET_SIMPLEPOINTDESC_OFFSET UNITYSDK_OFFSET(0xCB82160)
#define NCINHOOPPNG_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xCB82170)
#define NCINHOOPPNG_SET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xCB82180)
#define NCINHOOPPNG_GET_RECOMMENDPRIORITY_OFFSET UNITYSDK_OFFSET(0xCB82190)
#define NCINHOOPPNG_SET_RECOMMENDPRIORITY_OFFSET UNITYSDK_OFFSET(0xCB821A0)
#define NCINHOOPPNG_GET_SPECIALAVATARIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCB821B0)
#define NCINHOOPPNG_SET_SPECIALAVATARIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCB821C0)
#define NCINHOOPPNG_GET_SPECIALSHOWSKILL_OFFSET UNITYSDK_OFFSET(0xCB821D0)
#define NCINHOOPPNG_SET_SPECIALSHOWSKILL_OFFSET UNITYSDK_OFFSET(0xCB821E0)
#define NCINHOOPPNG_IPCCFFAOMGM_OFFSET UNITYSDK_OFFSET(0xCB82200)
#define NCINHOOPPNG_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0xCB82250)
#define NCINHOOPPNG_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0xCB822C0)

namespace offsets {
struct NCINHOOPPNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54195u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AddProperties_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaterialList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PrePoint_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AddSkillLevels_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SimplePointDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PointName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SpecialAvatarImagePath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SimpleExtraEffectIDList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AbilityName_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDList_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_DefaultUnlock_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarLevelLimit_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_RecommendPriority_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_AvatarPromotionLimit_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PrototypeIdentifier_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_AnchorType_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_SpecialShowSkill_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB821F0u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xCB81F40u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCB81F50u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xCB81F60u;
    static constexpr ::std::uintptr_t kRva_get_AddProperties = 0xCB81F70u;
    static constexpr ::std::uintptr_t kRva_set_AddProperties = 0xCB81F80u;
    static constexpr ::std::uintptr_t kRva_get_AddSkillLevels = 0xCB81F90u;
    static constexpr ::std::uintptr_t kRva_set_AddSkillLevels = 0xCB81FA0u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeIdentifier = 0xCB81FB0u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeIdentifier = 0xCB81FC0u;
    static constexpr ::std::uintptr_t kRva_get_AnchorType = 0xCB81FD0u;
    static constexpr ::std::uintptr_t kRva_set_AnchorType = 0xCB81FE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xCB81FF0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xCB82000u;
    static constexpr ::std::uintptr_t kRva_get_DefaultUnlock = 0xCB82010u;
    static constexpr ::std::uintptr_t kRva_set_DefaultUnlock = 0xCB82020u;
    static constexpr ::std::uintptr_t kRva_get_AvatarLevelLimit = 0xCB82030u;
    static constexpr ::std::uintptr_t kRva_set_AvatarLevelLimit = 0xCB82040u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPromotionLimit = 0xCB82050u;
    static constexpr ::std::uintptr_t kRva_set_AvatarPromotionLimit = 0xCB82060u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xCB82070u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDList = 0xCB82080u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xCB82090u;
    static constexpr ::std::uintptr_t kRva_set_AbilityName = 0xCB820A0u;
    static constexpr ::std::uintptr_t kRva_get_PrePoint = 0xCB820B0u;
    static constexpr ::std::uintptr_t kRva_set_PrePoint = 0xCB820C0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialList = 0xCB820D0u;
    static constexpr ::std::uintptr_t kRva_set_MaterialList = 0xCB820E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xCB820F0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xCB82100u;
    static constexpr ::std::uintptr_t kRva_get_PointName = 0xCB82110u;
    static constexpr ::std::uintptr_t kRva_set_PointName = 0xCB82120u;
    static constexpr ::std::uintptr_t kRva_get_PointDesc = 0xCB82130u;
    static constexpr ::std::uintptr_t kRva_set_PointDesc = 0xCB82140u;
    static constexpr ::std::uintptr_t kRva_get_SimplePointDesc = 0xCB82150u;
    static constexpr ::std::uintptr_t kRva_set_SimplePointDesc = 0xCB82160u;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xCB82170u;
    static constexpr ::std::uintptr_t kRva_set_SimpleExtraEffectIDList = 0xCB82180u;
    static constexpr ::std::uintptr_t kRva_get_RecommendPriority = 0xCB82190u;
    static constexpr ::std::uintptr_t kRva_set_RecommendPriority = 0xCB821A0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarImagePath = 0xCB821B0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialAvatarImagePath = 0xCB821C0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialShowSkill = 0xCB821D0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialShowSkill = 0xCB821E0u;
    static constexpr ::std::uintptr_t kRva_IPCCFFAOMGM = 0xCB82200u;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0xCB82250u;
    static constexpr int kSlot_KILEPBKMIHE = 4;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0xCB822C0u;
    static constexpr int kSlot_ANAHFGMKJMB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCINHOOPPNG_TypeDefinitionIndex = 54195u;
#pragma pack(push, 1)
class NCINHOOPPNG : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_90 = ::NCINHOOPPNG__m_EnumerateSkillLevels_d_u_90;
    ::System::String* m_PointDesc_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* m_AddProperties_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_MaterialList_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_PrePoint_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_AddSkillLevels_k_u_BackingField; // 0x30
    ::System::String* m_SimplePointDesc_k_u_BackingField; // 0x38
    ::System::String* m_PointName_k_u_BackingField; // 0x40
    ::System::String* m_SpecialAvatarImagePath_k_u_BackingField; // 0x48
    ::Il2CppArray<::System::UInt32>* m_SimpleExtraEffectIDList_k_u_BackingField; // 0x50
    ::System::String* m_IconPath_k_u_BackingField; // 0x58
    ::System::String* m_AbilityName_k_u_BackingField; // 0x60
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDList_k_u_BackingField; // 0x68
    ::System::Boolean m_DefaultUnlock_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 m_AvatarLevelLimit_k_u_BackingField; // 0x74
    ::System::UInt32 m_RecommendPriority_k_u_BackingField; // 0x78
    ::RPG::GameCore::AvatarSkillTreePointType m_Type_k_u_BackingField; // 0x7C
    ::System::UInt32 m_AvatarPromotionLimit_k_u_BackingField; // 0x80
    ::APCGKBOPGJL m_PrototypeIdentifier_k_u_BackingField; // 0x84
    ::RPG::GameCore::AvatarSkillTreeAnchorType m_AnchorType_k_u_BackingField; // 0x8C
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x90
    ::System::UInt32 m_SpecialShowSkill_k_u_BackingField; // 0x94
    ::BCGLFKMDELO m_Identifier_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCGLFKMDELO, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB821F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCGLFKMDELO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGLFKMDELO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Identifier = ::BCGLFKMDELO (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xCB81F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::BCGLFKMDELO get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BCGLFKMDELO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::AvatarSkillTreePointType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCB81F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::AvatarSkillTreePointType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreePointType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreePointType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xCB81F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::AvatarSkillTreePointType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreePointType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddProperties = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddProperties { static constexpr ::std::uintptr_t rva = 0xCB81F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddProperties"; using Fn = Fn_get_AddProperties; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_AddProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_ADDPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_ADDPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddProperties = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*);
    struct Hook_set_AddProperties { static constexpr ::std::uintptr_t rva = 0xCB81F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddProperties"; using Fn = Fn_set_AddProperties; };
    ::System::Void set_AddProperties(::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_ADDPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_ADDPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddSkillLevels = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddSkillLevels { static constexpr ::std::uintptr_t rva = 0xCB81F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddSkillLevels"; using Fn = Fn_get_AddSkillLevels; };
    ::Il2CppArray<::System::UInt32>* get_AddSkillLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_ADDSKILLLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_ADDSKILLLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddSkillLevels = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AddSkillLevels { static constexpr ::std::uintptr_t rva = 0xCB81FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddSkillLevels"; using Fn = Fn_set_AddSkillLevels; };
    ::System::Void set_AddSkillLevels(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_ADDSKILLLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_ADDSKILLLEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrototypeIdentifier = ::APCGKBOPGJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0xCB81FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeIdentifier"; using Fn = Fn_get_PrototypeIdentifier; };
    ::APCGKBOPGJL get_PrototypeIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_PROTOTYPEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeIdentifier = ::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_set_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0xCB81FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeIdentifier"; using Fn = Fn_set_PrototypeIdentifier; };
    ::System::Void set_PrototypeIdentifier(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_PROTOTYPEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnchorType = ::RPG::GameCore::AvatarSkillTreeAnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorType { static constexpr ::std::uintptr_t rva = 0xCB81FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorType"; using Fn = Fn_get_AnchorType; };
    ::RPG::GameCore::AvatarSkillTreeAnchorType get_AnchorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_ANCHORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeAnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_ANCHORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*);
    struct Hook_set_AnchorType { static constexpr ::std::uintptr_t rva = 0xCB81FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorType"; using Fn = Fn_set_AnchorType; };
    ::System::Void set_AnchorType(::RPG::GameCore::AvatarSkillTreeAnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_ANCHORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_ANCHORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xCB81FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xCB82000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultUnlock { static constexpr ::std::uintptr_t rva = 0xCB82010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultUnlock"; using Fn = Fn_get_DefaultUnlock; };
    ::System::Boolean get_DefaultUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_DEFAULTUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_DEFAULTUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DefaultUnlock { static constexpr ::std::uintptr_t rva = 0xCB82020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultUnlock"; using Fn = Fn_set_DefaultUnlock; };
    ::System::Void set_DefaultUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_DEFAULTUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_DEFAULTUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarLevelLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarLevelLimit { static constexpr ::std::uintptr_t rva = 0xCB82030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarLevelLimit"; using Fn = Fn_get_AvatarLevelLimit; };
    ::System::UInt32 get_AvatarLevelLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_AVATARLEVELLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_AVATARLEVELLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarLevelLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarLevelLimit { static constexpr ::std::uintptr_t rva = 0xCB82040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarLevelLimit"; using Fn = Fn_set_AvatarLevelLimit; };
    ::System::Void set_AvatarLevelLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_AVATARLEVELLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_AVATARLEVELLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPromotionLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPromotionLimit { static constexpr ::std::uintptr_t rva = 0xCB82050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarPromotionLimit"; using Fn = Fn_get_AvatarPromotionLimit; };
    ::System::UInt32 get_AvatarPromotionLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_AVATARPROMOTIONLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_AVATARPROMOTIONLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarPromotionLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarPromotionLimit { static constexpr ::std::uintptr_t rva = 0xCB82060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPromotionLimit"; using Fn = Fn_set_AvatarPromotionLimit; };
    ::System::Void set_AvatarPromotionLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_AVATARPROMOTIONLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_AVATARPROMOTIONLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xCB82070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xCB82080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDList"; using Fn = Fn_set_ExtraEffectIDList; };
    ::System::Void set_ExtraEffectIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_EXTRAEFFECTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xCB82090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::System::String* get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_ABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AbilityName { static constexpr ::std::uintptr_t rva = 0xCB820A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityName"; using Fn = Fn_set_AbilityName; };
    ::System::Void set_AbilityName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_ABILITYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_ABILITYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrePoint = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePoint { static constexpr ::std::uintptr_t rva = 0xCB820B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePoint"; using Fn = Fn_get_PrePoint; };
    ::Il2CppArray<::System::UInt32>* get_PrePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_PREPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_PREPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrePoint = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PrePoint { static constexpr ::std::uintptr_t rva = 0xCB820C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrePoint"; using Fn = Fn_set_PrePoint; };
    ::System::Void set_PrePoint(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_PREPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_PREPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialList { static constexpr ::std::uintptr_t rva = 0xCB820D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialList"; using Fn = Fn_get_MaterialList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_MaterialList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_MATERIALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_MATERIALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaterialList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_MaterialList { static constexpr ::std::uintptr_t rva = 0xCB820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaterialList"; using Fn = Fn_set_MaterialList; };
    ::System::Void set_MaterialList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_MATERIALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_MATERIALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xCB820F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xCB82100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointName { static constexpr ::std::uintptr_t rva = 0xCB82110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointName"; using Fn = Fn_get_PointName; };
    ::System::String* get_PointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_POINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_POINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PointName { static constexpr ::std::uintptr_t rva = 0xCB82120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointName"; using Fn = Fn_set_PointName; };
    ::System::Void set_PointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_POINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_POINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PointDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointDesc { static constexpr ::std::uintptr_t rva = 0xCB82130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointDesc"; using Fn = Fn_get_PointDesc; };
    ::System::String* get_PointDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_POINTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_POINTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PointDesc { static constexpr ::std::uintptr_t rva = 0xCB82140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointDesc"; using Fn = Fn_set_PointDesc; };
    ::System::Void set_PointDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_POINTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_POINTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimplePointDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimplePointDesc { static constexpr ::std::uintptr_t rva = 0xCB82150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimplePointDesc"; using Fn = Fn_get_SimplePointDesc; };
    ::System::String* get_SimplePointDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_SIMPLEPOINTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_SIMPLEPOINTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimplePointDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SimplePointDesc { static constexpr ::std::uintptr_t rva = 0xCB82160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimplePointDesc"; using Fn = Fn_set_SimplePointDesc; };
    ::System::Void set_SimplePointDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_SIMPLEPOINTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_SIMPLEPOINTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xCB82170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleExtraEffectIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xCB82180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleExtraEffectIDList"; using Fn = Fn_set_SimpleExtraEffectIDList; };
    ::System::Void set_SimpleExtraEffectIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendPriority { static constexpr ::std::uintptr_t rva = 0xCB82190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendPriority"; using Fn = Fn_get_RecommendPriority; };
    ::System::UInt32 get_RecommendPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_RECOMMENDPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_RECOMMENDPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendPriority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecommendPriority { static constexpr ::std::uintptr_t rva = 0xCB821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendPriority"; using Fn = Fn_set_RecommendPriority; };
    ::System::Void set_RecommendPriority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_RECOMMENDPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_RECOMMENDPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialAvatarImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarImagePath { static constexpr ::std::uintptr_t rva = 0xCB821B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarImagePath"; using Fn = Fn_get_SpecialAvatarImagePath; };
    ::System::String* get_SpecialAvatarImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_SPECIALAVATARIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_SPECIALAVATARIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialAvatarImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpecialAvatarImagePath { static constexpr ::std::uintptr_t rva = 0xCB821C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialAvatarImagePath"; using Fn = Fn_set_SpecialAvatarImagePath; };
    ::System::Void set_SpecialAvatarImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_SPECIALAVATARIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_SPECIALAVATARIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialShowSkill = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialShowSkill { static constexpr ::std::uintptr_t rva = 0xCB821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialShowSkill"; using Fn = Fn_get_SpecialShowSkill; };
    ::System::UInt32 get_SpecialShowSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_GET_SPECIALSHOWSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_GET_SPECIALSHOWSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialShowSkill = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialShowSkill { static constexpr ::std::uintptr_t rva = 0xCB821E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialShowSkill"; using Fn = Fn_set_SpecialShowSkill; };
    ::System::Void set_SpecialShowSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_SET_SPECIALSHOWSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_SET_SPECIALSHOWSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPCCFFAOMGM = ::KFBOFAILIBG (*)(void*, const ::MethodInfo*);
    struct Hook_IPCCFFAOMGM { static constexpr ::std::uintptr_t rva = 0xCB82200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCCFFAOMGM"; using Fn = Fn_IPCCFFAOMGM; };
    ::KFBOFAILIBG IPCCFFAOMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_IPCCFFAOMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KFBOFAILIBG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_IPCCFFAOMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0xCB82250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0xCB822C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCINHOOPPNG_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCINHOOPPNG_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCINHOOPPNG) == 0xA0, "NCINHOOPPNG size mismatch");
static_assert(offsetof(NCINHOOPPNG, m_PointDesc_k_u_BackingField) == 0x10, "NCINHOOPPNG.m_PointDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AddProperties_k_u_BackingField) == 0x18, "NCINHOOPPNG.m_AddProperties_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_MaterialList_k_u_BackingField) == 0x20, "NCINHOOPPNG.m_MaterialList_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_PrePoint_k_u_BackingField) == 0x28, "NCINHOOPPNG.m_PrePoint_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AddSkillLevels_k_u_BackingField) == 0x30, "NCINHOOPPNG.m_AddSkillLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_SimplePointDesc_k_u_BackingField) == 0x38, "NCINHOOPPNG.m_SimplePointDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_PointName_k_u_BackingField) == 0x40, "NCINHOOPPNG.m_PointName_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_SpecialAvatarImagePath_k_u_BackingField) == 0x48, "NCINHOOPPNG.m_SpecialAvatarImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_SimpleExtraEffectIDList_k_u_BackingField) == 0x50, "NCINHOOPPNG.m_SimpleExtraEffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_IconPath_k_u_BackingField) == 0x58, "NCINHOOPPNG.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AbilityName_k_u_BackingField) == 0x60, "NCINHOOPPNG.m_AbilityName_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_ExtraEffectIDList_k_u_BackingField) == 0x68, "NCINHOOPPNG.m_ExtraEffectIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_DefaultUnlock_k_u_BackingField) == 0x70, "NCINHOOPPNG.m_DefaultUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AvatarLevelLimit_k_u_BackingField) == 0x74, "NCINHOOPPNG.m_AvatarLevelLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_RecommendPriority_k_u_BackingField) == 0x78, "NCINHOOPPNG.m_RecommendPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_Type_k_u_BackingField) == 0x7C, "NCINHOOPPNG.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AvatarPromotionLimit_k_u_BackingField) == 0x80, "NCINHOOPPNG.m_AvatarPromotionLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_PrototypeIdentifier_k_u_BackingField) == 0x84, "NCINHOOPPNG.m_PrototypeIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_AnchorType_k_u_BackingField) == 0x8C, "NCINHOOPPNG.m_AnchorType_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_MaxLevel_k_u_BackingField) == 0x90, "NCINHOOPPNG.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_SpecialShowSkill_k_u_BackingField) == 0x94, "NCINHOOPPNG.m_SpecialShowSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(NCINHOOPPNG, m_Identifier_k_u_BackingField) == 0x98, "NCINHOOPPNG.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
