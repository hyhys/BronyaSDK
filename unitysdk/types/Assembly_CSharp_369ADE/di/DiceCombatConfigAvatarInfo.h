#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDB790)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYAVATARID_OFFSET UNITYSDK_OFFSET(0xDEDB020)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATESTAGEENEMYAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEDB350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEPRESETPLAYERAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEDB5D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYBATTLEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDED9030)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDB1B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDEDB7A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xDEDB7E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xDEDB830)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARRARITY_OFFSET UNITYSDK_OFFSET(0xDEDBA40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xDEDBA90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xDEDBAD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ATTACKDICENUM_OFFSET UNITYSDK_OFFSET(0xDEDBB20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DEFENSEDICENUM_OFFSET UNITYSDK_OFFSET(0xDEDBB70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATH_OFFSET UNITYSDK_OFFSET(0xDEDBBC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATHUI3D_OFFSET UNITYSDK_OFFSET(0xDEDBC20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATH_OFFSET UNITYSDK_OFFSET(0xDEDBC80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATHUI3D_OFFSET UNITYSDK_OFFSET(0xDEDBCE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_RECOMMENDDICELIST_OFFSET UNITYSDK_OFFSET(0xDEDBD40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_COLORFULDICEAVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xDEDB300)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISSHOWASPLAYERCARD_OFFSET UNITYSDK_OFFSET(0xDEDBD90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_PLAYERGENDER_OFFSET UNITYSDK_OFFSET(0xDEDBE70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDEDBF10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xDEDBF70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xDEDBFD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_FINALATTACKVOICE_OFFSET UNITYSDK_OFFSET(0xDEDC030)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xDEDC090)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVAILABLEDICE_OFFSET UNITYSDK_OFFSET(0xDEDC1A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_AVAILABLEDICE_OFFSET UNITYSDK_OFFSET(0xDEDC1B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICECOUNTPERRARE_OFFSET UNITYSDK_OFFSET(0xDEDC1C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICECOUNTPERRARE_OFFSET UNITYSDK_OFFSET(0xDEDC1D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICEIDPERRARE_OFFSET UNITYSDK_OFFSET(0xDEDC1E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICEIDPERRARE_OFFSET UNITYSDK_OFFSET(0xDEDC1F0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatConfigAvatarInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79644u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceCountPerRare_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideAvatarName = 0x18u;
    static constexpr ::std::size_t kField_m_SkillRow = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarRow = 0x28u;
    static constexpr ::std::size_t kField_m_DiceIDPerRare_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvailableDice_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OverrideGenderType = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarLevel = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDB790u;
    static constexpr ::std::uintptr_t kRva_CreateByAvatarID = 0xDEDB020u;
    static constexpr ::std::uintptr_t kRva_CreateStageEnemyAvatarInfo = 0xDEDB350u;
    static constexpr ::std::uintptr_t kRva_CreatePresetPlayerAvatarInfo = 0xDEDB5D0u;
    static constexpr ::std::uintptr_t kRva_CreateByBattleAvatarInfo = 0xDED9030u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xDEDB1B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDEDB7A0u;
    static constexpr int kSlot_get_Type = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xDEDB7E0u;
    static constexpr int kSlot_get_AvatarID = 5;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xDEDB830u;
    static constexpr int kSlot_get_AvatarName = 6;
    static constexpr ::std::uintptr_t kRva_get_AvatarRarity = 0xDEDBA40u;
    static constexpr int kSlot_get_AvatarRarity = 7;
    static constexpr ::std::uintptr_t kRva_get_AvatarLevel = 0xDEDBA90u;
    static constexpr int kSlot_get_AvatarLevel = 8;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xDEDBAD0u;
    static constexpr int kSlot_get_MaxHP = 9;
    static constexpr ::std::uintptr_t kRva_get_AttackDiceNum = 0xDEDBB20u;
    static constexpr int kSlot_get_AttackDiceNum = 10;
    static constexpr ::std::uintptr_t kRva_get_DefenseDiceNum = 0xDEDBB70u;
    static constexpr int kSlot_get_DefenseDiceNum = 11;
    static constexpr ::std::uintptr_t kRva_get_AvatarImgPath = 0xDEDBBC0u;
    static constexpr int kSlot_get_AvatarImgPath = 12;
    static constexpr ::std::uintptr_t kRva_get_AvatarImgPathUI3D = 0xDEDBC20u;
    static constexpr int kSlot_get_AvatarImgPathUI3D = 13;
    static constexpr ::std::uintptr_t kRva_get_AvatarHighLevelBgImgPath = 0xDEDBC80u;
    static constexpr int kSlot_get_AvatarHighLevelBgImgPath = 14;
    static constexpr ::std::uintptr_t kRva_get_AvatarHighLevelBgImgPathUI3D = 0xDEDBCE0u;
    static constexpr int kSlot_get_AvatarHighLevelBgImgPathUI3D = 15;
    static constexpr ::std::uintptr_t kRva_get_RecommendDiceList = 0xDEDBD40u;
    static constexpr int kSlot_get_RecommendDiceList = 23;
    static constexpr ::std::uintptr_t kRva_get_ColorfulDiceAvailableCount = 0xDEDB300u;
    static constexpr int kSlot_get_ColorfulDiceAvailableCount = 24;
    static constexpr ::std::uintptr_t kRva_get_IsShowAsPlayerCard = 0xDEDBD90u;
    static constexpr int kSlot_get_IsShowAsPlayerCard = 25;
    static constexpr ::std::uintptr_t kRva_get_PlayerGender = 0xDEDBE70u;
    static constexpr int kSlot_get_PlayerGender = 26;
    static constexpr ::std::uintptr_t kRva_get_IsCollection = 0xDEDBF10u;
    static constexpr int kSlot_get_IsCollection = 16;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xDEDBF70u;
    static constexpr int kSlot_get_HeadIconPath = 17;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xDEDBFD0u;
    static constexpr int kSlot_get_ShopIconPath = 18;
    static constexpr ::std::uintptr_t kRva_get_FinalAttackVoice = 0xDEDC030u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xDEDC090u;
    static constexpr int kSlot_get_SkillDesc = 19;
    static constexpr ::std::uintptr_t kRva_get_AvailableDice = 0xDEDC1A0u;
    static constexpr int kSlot_get_AvailableDice = 20;
    static constexpr ::std::uintptr_t kRva_set_AvailableDice = 0xDEDC1B0u;
    static constexpr ::std::uintptr_t kRva_get_DiceCountPerRare = 0xDEDC1C0u;
    static constexpr int kSlot_get_DiceCountPerRare = 21;
    static constexpr ::std::uintptr_t kRva_set_DiceCountPerRare = 0xDEDC1D0u;
    static constexpr ::std::uintptr_t kRva_get_DiceIDPerRare = 0xDEDC1E0u;
    static constexpr int kSlot_get_DiceIDPerRare = 22;
    static constexpr ::std::uintptr_t kRva_set_DiceIDPerRare = 0xDEDC1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatConfigAvatarInfo_TypeDefinitionIndex = 79644u;
#pragma pack(push, 1)
class DiceCombatConfigAvatarInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_DiceCountPerRare_k_u_BackingField; // 0x10
    ::System::String* m_OverrideAvatarName; // 0x18
    ::EPOFOGGGMEH* m_SkillRow; // 0x20
    ::RPG::GameCore::ActivityDiceCombatAvatarRow* m_AvatarRow; // 0x28
    ::Il2CppList<::System::UInt32>* m_DiceIDPerRare_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* m_AvailableDice_k_u_BackingField; // 0x38
    ::std::uint8_t m_OverrideGenderType[0x8]; // 0x40 (opaque: System.Nullable<RPG.GameCore.GenderType>)
    ::System::UInt32 m_AvatarLevel; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByAvatarID = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByAvatarID { static constexpr ::std::uintptr_t rva = 0xDEDB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByAvatarID"; using Fn = Fn_CreateByAvatarID; };
    static ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* CreateByAvatarID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYAVATARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateStageEnemyAvatarInfo = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateStageEnemyAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEDB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStageEnemyAvatarInfo"; using Fn = Fn_CreateStageEnemyAvatarInfo; };
    static ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* CreateStageEnemyAvatarInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATESTAGEENEMYAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATESTAGEENEMYAVATARINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePresetPlayerAvatarInfo = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePresetPlayerAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEDB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePresetPlayerAvatarInfo"; using Fn = Fn_CreatePresetPlayerAvatarInfo; };
    static ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* CreatePresetPlayerAvatarInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEPRESETPLAYERAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEPRESETPLAYERAVATARINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateByBattleAvatarInfo = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleAvatarInfo*, const ::MethodInfo*);
    struct Hook_CreateByBattleAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDED9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByBattleAvatarInfo"; using Fn = Fn_CreateByBattleAvatarInfo; };
    static ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* CreateByBattleAvatarInfo(::RPG::Client::DiceCombat::DiceCombatBattleAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYBATTLEAVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATEBYBATTLEAVATARINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xDEDB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* m_Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatConfigAvatarInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::DiceCombat::DiceCombatAvatarInfoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDEDB7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::DiceCombat::DiceCombatAvatarInfoType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatAvatarInfoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DiceCombat::DiceCombatAvatarInfoType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceCombat::DiceCombatAvatarInfoType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xDEDB7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AvatarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xDEDB830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::System::String* get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AvatarRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRarity { static constexpr ::std::uintptr_t rva = 0xDEDBA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_AvatarRarity"; using Fn = Fn_get_AvatarRarity; };
    ::System::UInt32 get_AvatarRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarRarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarLevel { static constexpr ::std::uintptr_t rva = 0xDEDBA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AvatarLevel"; using Fn = Fn_get_AvatarLevel; };
    ::System::UInt32 get_AvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AvatarLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xDEDBAD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxHP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_AttackDiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackDiceNum { static constexpr ::std::uintptr_t rva = 0xDEDBB20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_AttackDiceNum"; using Fn = Fn_get_AttackDiceNum; };
    ::System::UInt32 get_AttackDiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ATTACKDICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ATTACKDICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AttackDiceNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DefenseDiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefenseDiceNum { static constexpr ::std::uintptr_t rva = 0xDEDBB70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_DefenseDiceNum"; using Fn = Fn_get_DefenseDiceNum; };
    ::System::UInt32 get_DefenseDiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DEFENSEDICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DEFENSEDICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DefenseDiceNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_AvatarImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarImgPath { static constexpr ::std::uintptr_t rva = 0xDEDBBC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_AvatarImgPath"; using Fn = Fn_get_AvatarImgPath; };
    ::System::String* get_AvatarImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_AvatarImgPathUI3D = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarImgPathUI3D { static constexpr ::std::uintptr_t rva = 0xDEDBC20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AvatarImgPathUI3D"; using Fn = Fn_get_AvatarImgPathUI3D; };
    ::System::String* get_AvatarImgPathUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATHUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARIMGPATHUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarImgPathUI3D() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AvatarHighLevelBgImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarHighLevelBgImgPath { static constexpr ::std::uintptr_t rva = 0xDEDBC80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AvatarHighLevelBgImgPath"; using Fn = Fn_get_AvatarHighLevelBgImgPath; };
    ::System::String* get_AvatarHighLevelBgImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarHighLevelBgImgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AvatarHighLevelBgImgPathUI3D = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarHighLevelBgImgPathUI3D { static constexpr ::std::uintptr_t rva = 0xDEDBCE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AvatarHighLevelBgImgPathUI3D"; using Fn = Fn_get_AvatarHighLevelBgImgPathUI3D; };
    ::System::String* get_AvatarHighLevelBgImgPathUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATHUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVATARHIGHLEVELBGIMGPATHUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AvatarHighLevelBgImgPathUI3D() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RecommendDiceList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDiceList { static constexpr ::std::uintptr_t rva = 0xDEDBD40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_RecommendDiceList"; using Fn = Fn_get_RecommendDiceList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendDiceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_RECOMMENDDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_RECOMMENDDICELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RecommendDiceList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_ColorfulDiceAvailableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorfulDiceAvailableCount { static constexpr ::std::uintptr_t rva = 0xDEDB300u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_ColorfulDiceAvailableCount"; using Fn = Fn_get_ColorfulDiceAvailableCount; };
    ::System::UInt32 get_ColorfulDiceAvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_COLORFULDICEAVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_COLORFULDICEAVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ColorfulDiceAvailableCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsShowAsPlayerCard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowAsPlayerCard { static constexpr ::std::uintptr_t rva = 0xDEDBD90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsShowAsPlayerCard"; using Fn = Fn_get_IsShowAsPlayerCard; };
    ::System::Boolean get_IsShowAsPlayerCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISSHOWASPLAYERCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISSHOWASPLAYERCARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowAsPlayerCard() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_PlayerGender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerGender { static constexpr ::std::uintptr_t rva = 0xDEDBE70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_PlayerGender"; using Fn = Fn_get_PlayerGender; };
    ::RPG::GameCore::GenderType get_PlayerGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_PLAYERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_PLAYERGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_get_PlayerGender() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_IsCollection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollection { static constexpr ::std::uintptr_t rva = 0xDEDBF10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsCollection"; using Fn = Fn_get_IsCollection; };
    ::System::Boolean get_IsCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_ISCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCollection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xDEDBF70u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xDEDBFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_FinalAttackVoice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalAttackVoice { static constexpr ::std::uintptr_t rva = 0xDEDC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalAttackVoice"; using Fn = Fn_get_FinalAttackVoice; };
    ::System::String* get_FinalAttackVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_FINALATTACKVOICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_FINALATTACKVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xDEDC090u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_AvailableDice = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableDice { static constexpr ::std::uintptr_t rva = 0xDEDC1A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_AvailableDice"; using Fn = Fn_get_AvailableDice; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* get_AvailableDice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVAILABLEDICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_AVAILABLEDICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* CallVirtual_get_AvailableDice() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_AvailableDice = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>*, const ::MethodInfo*);
    struct Hook_set_AvailableDice { static constexpr ::std::uintptr_t rva = 0xDEDC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableDice"; using Fn = Fn_set_AvailableDice; };
    ::System::Void set_AvailableDice(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_AVAILABLEDICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_AVAILABLEDICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceCountPerRare = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceCountPerRare { static constexpr ::std::uintptr_t rva = 0xDEDC1C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_DiceCountPerRare"; using Fn = Fn_get_DiceCountPerRare; };
    ::Il2CppList<::System::UInt32>* get_DiceCountPerRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICECOUNTPERRARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICECOUNTPERRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_DiceCountPerRare() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_DiceCountPerRare = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DiceCountPerRare { static constexpr ::std::uintptr_t rva = 0xDEDC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceCountPerRare"; using Fn = Fn_set_DiceCountPerRare; };
    ::System::Void set_DiceCountPerRare(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICECOUNTPERRARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICECOUNTPERRARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceIDPerRare = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceIDPerRare { static constexpr ::std::uintptr_t rva = 0xDEDC1E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_DiceIDPerRare"; using Fn = Fn_get_DiceIDPerRare; };
    ::Il2CppList<::System::UInt32>* get_DiceIDPerRare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICEIDPERRARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_GET_DICEIDPERRARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_DiceIDPerRare() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_set_DiceIDPerRare = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DiceIDPerRare { static constexpr ::std::uintptr_t rva = 0xDEDC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceIDPerRare"; using Fn = Fn_set_DiceIDPerRare; };
    ::System::Void set_DiceIDPerRare(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICEIDPERRARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCONFIGAVATARINFO_SET_DICEIDPERRARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatConfigAvatarInfo) == 0x50, "DiceCombatConfigAvatarInfo size mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_DiceCountPerRare_k_u_BackingField) == 0x10, "DiceCombatConfigAvatarInfo.m_DiceCountPerRare_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_OverrideAvatarName) == 0x18, "DiceCombatConfigAvatarInfo.m_OverrideAvatarName offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_SkillRow) == 0x20, "DiceCombatConfigAvatarInfo.m_SkillRow offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_AvatarRow) == 0x28, "DiceCombatConfigAvatarInfo.m_AvatarRow offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_DiceIDPerRare_k_u_BackingField) == 0x30, "DiceCombatConfigAvatarInfo.m_DiceIDPerRare_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_AvailableDice_k_u_BackingField) == 0x38, "DiceCombatConfigAvatarInfo.m_AvailableDice_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_OverrideGenderType) == 0x40, "DiceCombatConfigAvatarInfo.m_OverrideGenderType offset mismatch");
static_assert(offsetof(DiceCombatConfigAvatarInfo, m_AvatarLevel) == 0x48, "DiceCombatConfigAvatarInfo.m_AvatarLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
