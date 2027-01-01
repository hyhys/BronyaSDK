#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE604560)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSKILL_OFFSET UNITYSDK_OFFSET(0xE6019E0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEBATTLEEVENTSKILL_OFFSET UNITYSDK_OFFSET(0xE601DB0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSERVANTSKILL_OFFSET UNITYSDK_OFFSET(0xE601CA0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_OFFSET UNITYSDK_OFFSET(0xE604570)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_OFFSET UNITYSDK_OFFSET(0xE604770)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_OFFSET UNITYSDK_OFFSET(0xE6049E0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE604BE0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE604CF0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLECONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xE605080)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xE6051B0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xE605270)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xE6052B0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE6052F0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISREPLACE_OFFSET UNITYSDK_OFFSET(0xE605350)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISSUMMON_OFFSET UNITYSDK_OFFSET(0xE6053B0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE605410)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE605420)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE605430)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE605440)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE605450)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_SKILLTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE605460)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISELATION_OFFSET UNITYSDK_OFFSET(0xE605470)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ELATIONPRIORITY_OFFSET UNITYSDK_OFFSET(0xE6054C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE6037A0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE605510)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_RELATIVEREMARK_OFFSET UNITYSDK_OFFSET(0xE605560)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_RELATIVEREMARK_OFFSET UNITYSDK_OFFSET(0xE605570)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE605580)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLESKILLDESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE6055C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEMODIFIERCOMPILER_OFFSET UNITYSDK_OFFSET(0xE605600)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_COMPILESKILLDESC_OFFSET UNITYSDK_OFFSET(0xE604D60)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_OFFSET UNITYSDK_OFFSET(0xE605670)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE604C30)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_OFFSET UNITYSDK_OFFSET(0xE605880)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_HASCYRENEMODIFIER_OFFSET UNITYSDK_OFFSET(0xE6059C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE605A10)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_B_4_0_OFFSET UNITYSDK_OFFSET(0xE605A50)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_B_5_0_OFFSET UNITYSDK_OFFSET(0xE605A90)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_B_6_0_OFFSET UNITYSDK_OFFSET(0xE605AD0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_B_55_0_OFFSET UNITYSDK_OFFSET(0xE605B10)
#define RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_B_57_0_OFFSET UNITYSDK_OFFSET(0xE605BE0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68025u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionParamList = 0x10u;
    static constexpr ::std::size_t kField_m_ModRow = 0x18u;
    static constexpr ::std::size_t kField_m_ElationRow = 0x20u;
    static constexpr ::std::size_t kField_m_SimpleExtraEffectIDList = 0x28u;
    static constexpr ::std::size_t kField_m_SubIconRow = 0x30u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DescParamList = 0x40u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDList = 0x48u;
    static constexpr ::std::size_t kField_m_RelativeRemark_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SimpleConditionParamList = 0x58u;
    static constexpr ::std::size_t kField_m_SimpleSkillDescParamList = 0x60u;
    static constexpr ::std::size_t kField_m_Role = 0x68u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x70u;
    static constexpr ::std::size_t kField_m_ConditionTextID = 0x80u;
    static constexpr ::std::size_t kField_m_SimpleSkillDescTextID = 0x90u;
    static constexpr ::std::size_t kField_m_SkillType = 0xA0u;
    static constexpr ::std::size_t kField_m_SkillID = 0xA4u;
    static constexpr ::std::size_t kField_m_SimpleConditionTextID = 0xA8u;
    static constexpr ::std::size_t kField_m_NameTextID_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_SkillTypeTextID_k_u_BackingField = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE604560u;
    static constexpr ::std::uintptr_t kRva_CreateAvatarSKill = 0xE6019E0u;
    static constexpr ::std::uintptr_t kRva_CreateBattleEventSkill = 0xE601DB0u;
    static constexpr ::std::uintptr_t kRva_CreateAvatarServantSkill = 0xE601CA0u;
    static constexpr ::std::uintptr_t kRva_InitByAvatarSkill = 0xE604570u;
    static constexpr ::std::uintptr_t kRva_InitByBattleEventSkill = 0xE604770u;
    static constexpr ::std::uintptr_t kRva_InitByAvatarServantSkill = 0xE6049E0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE604BE0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE604CF0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleConditionDesc = 0xE605080u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xE6051B0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xE605270u;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xE6052B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE6052F0u;
    static constexpr ::std::uintptr_t kRva_get_IsReplace = 0xE605350u;
    static constexpr ::std::uintptr_t kRva_get_IsSummon = 0xE6053B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE605410u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE605420u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE605430u;
    static constexpr ::std::uintptr_t kRva_set_NameTextID = 0xE605440u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeTextID = 0xE605450u;
    static constexpr ::std::uintptr_t kRva_set_SkillTypeTextID = 0xE605460u;
    static constexpr ::std::uintptr_t kRva_get_IsElation = 0xE605470u;
    static constexpr ::std::uintptr_t kRva_get_ElationPriority = 0xE6054C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE6037A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE605510u;
    static constexpr ::std::uintptr_t kRva_get_RelativeRemark = 0xE605560u;
    static constexpr ::std::uintptr_t kRva_set_RelativeRemark = 0xE605570u;
    static constexpr ::std::uintptr_t kRva_get_DescParamList = 0xE605580u;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDescParamList = 0xE6055C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateModifierCompiler = 0xE605600u;
    static constexpr ::std::uintptr_t kRva_m_CompileSkillDesc = 0xE604D60u;
    static constexpr ::std::uintptr_t kRva_GetBackRankModifier = 0xE605670u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleDesc = 0xE604C30u;
    static constexpr ::std::uintptr_t kRva_GetCyreneModifier = 0xE605880u;
    static constexpr ::std::uintptr_t kRva_HasCyreneModifier = 0xE6059C0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE605A10u;
    static constexpr ::std::uintptr_t kRva_m_InitByAvatarSkill_b_u_4_0 = 0xE605A50u;
    static constexpr ::std::uintptr_t kRva_m_InitByBattleEventSkill_b_u_5_0 = 0xE605A90u;
    static constexpr ::std::uintptr_t kRva_m_InitByAvatarServantSkill_b_u_6_0 = 0xE605AD0u;
    static constexpr ::std::uintptr_t kRva_m_GetBackRankModifier_b_u_55_0 = 0xE605B10u;
    static constexpr ::std::uintptr_t kRva_m_GetCyreneModifier_b_u_57_0 = 0xE605BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillDetail_TypeDefinitionIndex = 68025u;
#pragma pack(push, 1)
class GridFightRoleSkillDetail : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRoleSkillDetail__u_u_c;
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ConditionParamList; // 0x10
    ::RPG::GameCore::GridFightSkillDescModConfigRow* m_ModRow; // 0x18
    ::RPG::GameCore::ElationSkillRow* m_ElationRow; // 0x20
    ::Il2CppArray<::System::UInt32>* m_SimpleExtraEffectIDList; // 0x28
    ::RPG::GameCore::GridFightSkillSubIconConfigRow* m_SubIconRow; // 0x30
    ::System::String* m_IconPath_k_u_BackingField; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList; // 0x40
    ::Il2CppArray<::System::UInt32>* m_ExtraEffectIDList; // 0x48
    ::RPG::Client::GridFightRoleSkillRemark* m_RelativeRemark_k_u_BackingField; // 0x50
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleConditionParamList; // 0x58
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SimpleSkillDescParamList; // 0x60
    ::RPG::Client::GridFightRole* m_Role; // 0x68
    ::RPG::Client::TextID m_DescTextID; // 0x70
    ::RPG::Client::TextID m_ConditionTextID; // 0x80
    ::RPG::Client::TextID m_SimpleSkillDescTextID; // 0x90
    ::RPG::GameCore::GridFightSkillType m_SkillType; // 0xA0
    ::System::UInt32 m_SkillID; // 0xA4
    ::RPG::Client::TextID m_SimpleConditionTextID; // 0xA8
    ::RPG::Client::TextID m_NameTextID_k_u_BackingField; // 0xB8
    ::RPG::Client::TextID m_SkillTypeTextID_k_u_BackingField; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE604560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateAvatarSKill = ::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAvatarSKill { static constexpr ::std::uintptr_t rva = 0xE6019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAvatarSKill"; using Fn = Fn_CreateAvatarSKill; };
    static ::RPG::Client::GridFightRoleSkillDetail* CreateAvatarSKill(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSKILL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateBattleEventSkill = ::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBattleEventSkill { static constexpr ::std::uintptr_t rva = 0xE601DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBattleEventSkill"; using Fn = Fn_CreateBattleEventSkill; };
    static ::RPG::Client::GridFightRoleSkillDetail* CreateBattleEventSkill(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEBATTLEEVENTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEBATTLEEVENTSKILL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAvatarServantSkill = ::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAvatarServantSkill { static constexpr ::std::uintptr_t rva = 0xE601CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAvatarServantSkill"; using Fn = Fn_CreateAvatarServantSkill; };
    static ::RPG::Client::GridFightRoleSkillDetail* CreateAvatarServantSkill(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSERVANTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillDetail* (*)(::RPG::Client::GridFightRole*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEAVATARSERVANTSKILL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InitByAvatarSkill = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*);
    struct Hook_InitByAvatarSkill { static constexpr ::std::uintptr_t rva = 0xE604570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitByAvatarSkill"; using Fn = Fn_InitByAvatarSkill; };
    ::System::Void InitByAvatarSkill(::RPG::GameCore::AvatarSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitByBattleEventSkill = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*);
    struct Hook_InitByBattleEventSkill { static constexpr ::std::uintptr_t rva = 0xE604770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitByBattleEventSkill"; using Fn = Fn_InitByBattleEventSkill; };
    ::System::Void InitByBattleEventSkill(::RPG::GameCore::BattleEventSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitByAvatarServantSkill = ::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*);
    struct Hook_InitByAvatarServantSkill { static constexpr ::std::uintptr_t rva = 0xE6049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitByAvatarServantSkill"; using Fn = Fn_InitByAvatarServantSkill; };
    ::System::Void InitByAvatarServantSkill(::RPG::GameCore::AvatarServantSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarServantSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE604BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE604CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleConditionDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleConditionDesc { static constexpr ::std::uintptr_t rva = 0xE605080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleConditionDesc"; using Fn = Fn_get_SimpleConditionDesc; };
    ::System::String* get_SimpleConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLECONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLECONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xE6051B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::System::String* get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_CONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xE605270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xE6052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE6052F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReplace = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReplace { static constexpr ::std::uintptr_t rva = 0xE605350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReplace"; using Fn = Fn_get_IsReplace; };
    ::System::Boolean get_IsReplace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISREPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISREPLACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSummon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSummon { static constexpr ::std::uintptr_t rva = 0xE6053B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSummon"; using Fn = Fn_get_IsSummon; };
    ::System::Boolean get_IsSummon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISSUMMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISSUMMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE605410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE605420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE605430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameTextID { static constexpr ::std::uintptr_t rva = 0xE605440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameTextID"; using Fn = Fn_set_NameTextID; };
    ::System::Void set_NameTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_NAMETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_NAMETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeTextID { static constexpr ::std::uintptr_t rva = 0xE605450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeTextID"; using Fn = Fn_get_SkillTypeTextID; };
    ::RPG::Client::TextID get_SkillTypeTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTypeTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillTypeTextID { static constexpr ::std::uintptr_t rva = 0xE605460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTypeTextID"; using Fn = Fn_set_SkillTypeTextID; };
    ::System::Void set_SkillTypeTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_SKILLTYPETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_SKILLTYPETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsElation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElation { static constexpr ::std::uintptr_t rva = 0xE605470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsElation"; using Fn = Fn_get_IsElation; };
    ::System::Boolean get_IsElation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISELATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ISELATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationPriority { static constexpr ::std::uintptr_t rva = 0xE6054C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationPriority"; using Fn = Fn_get_ElationPriority; };
    ::System::Int32 get_ElationPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ELATIONPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ELATIONPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE6037A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE605510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::GridFightSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelativeRemark = ::RPG::Client::GridFightRoleSkillRemark* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativeRemark { static constexpr ::std::uintptr_t rva = 0xE605560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelativeRemark"; using Fn = Fn_get_RelativeRemark; };
    ::RPG::Client::GridFightRoleSkillRemark* get_RelativeRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_RELATIVEREMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillRemark* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_RELATIVEREMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelativeRemark = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*);
    struct Hook_set_RelativeRemark { static constexpr ::std::uintptr_t rva = 0xE605570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelativeRemark"; using Fn = Fn_set_RelativeRemark; };
    ::System::Void set_RelativeRemark(::RPG::Client::GridFightRoleSkillRemark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_RELATIVEREMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_SET_RELATIVEREMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParamList { static constexpr ::std::uintptr_t rva = 0xE605580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParamList"; using Fn = Fn_get_DescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_DESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleSkillDescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDescParamList { static constexpr ::std::uintptr_t rva = 0xE6055C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleSkillDescParamList"; using Fn = Fn_get_SimpleSkillDescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleSkillDescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLESKILLDESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_SIMPLESKILLDESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateModifierCompiler = ::JCNKGOEFKKK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateModifierCompiler { static constexpr ::std::uintptr_t rva = 0xE605600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateModifierCompiler"; using Fn = Fn_m_CreateModifierCompiler; };
    ::JCNKGOEFKKK* m_CreateModifierCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEMODIFIERCOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCNKGOEFKKK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_CREATEMODIFIERCOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompileSkillDesc = ::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_m_CompileSkillDesc { static constexpr ::std::uintptr_t rva = 0xE604D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompileSkillDesc"; using Fn = Fn_m_CompileSkillDesc; };
    ::System::String* m_CompileSkillDesc(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_COMPILESKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_COMPILESKILLDESC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBackRankModifier = ::OLHPNPEHEON* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackRankModifier { static constexpr ::std::uintptr_t rva = 0xE605670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackRankModifier"; using Fn = Fn_GetBackRankModifier; };
    ::OLHPNPEHEON* GetBackRankModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLHPNPEHEON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSimpleDesc { static constexpr ::std::uintptr_t rva = 0xE604C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSimpleDesc"; using Fn = Fn_m_GetSimpleDesc; };
    ::System::String* m_GetSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCyreneModifier = ::BAAMFMGDFGC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCyreneModifier { static constexpr ::std::uintptr_t rva = 0xE605880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCyreneModifier"; using Fn = Fn_GetCyreneModifier; };
    ::BAAMFMGDFGC* GetCyreneModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAAMFMGDFGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCyreneModifier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCyreneModifier { static constexpr ::std::uintptr_t rva = 0xE6059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCyreneModifier"; using Fn = Fn_HasCyreneModifier; };
    ::System::Boolean HasCyreneModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_HASCYRENEMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_HASCYRENEMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE605A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitByAvatarSkill_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*);
    struct Hook_m_InitByAvatarSkill_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE605A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitByAvatarSkill>b__4_0"; using Fn = Fn_m_InitByAvatarSkill_b_u_4_0; };
    ::System::Boolean m_InitByAvatarSkill_b_u_4_0(::RPG::Client::GridFightRoleSkillRemark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSKILL_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitByBattleEventSkill_b_u_5_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*);
    struct Hook_m_InitByBattleEventSkill_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE605A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitByBattleEventSkill>b__5_0"; using Fn = Fn_m_InitByBattleEventSkill_b_u_5_0; };
    ::System::Boolean m_InitByBattleEventSkill_b_u_5_0(::RPG::Client::GridFightRoleSkillRemark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYBATTLEEVENTSKILL_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitByAvatarServantSkill_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*);
    struct Hook_m_InitByAvatarServantSkill_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE605AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitByAvatarServantSkill>b__6_0"; using Fn = Fn_m_InitByAvatarServantSkill_b_u_6_0; };
    ::System::Boolean m_InitByAvatarServantSkill_b_u_6_0(::RPG::Client::GridFightRoleSkillRemark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillRemark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_INITBYAVATARSERVANTSKILL_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBackRankModifier_b_u_55_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*);
    struct Hook_m_GetBackRankModifier_b_u_55_0 { static constexpr ::std::uintptr_t rva = 0xE605B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBackRankModifier>b__55_0"; using Fn = Fn_m_GetBackRankModifier_b_u_55_0; };
    ::System::Boolean m_GetBackRankModifier_b_u_55_0(::RPG::Client::GridFightBackRankConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_B_55_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightBackRankConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETBACKRANKMODIFIER_B_55_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCyreneModifier_b_u_57_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightCyreneModifyConfig*, const ::MethodInfo*);
    struct Hook_m_GetCyreneModifier_b_u_57_0 { static constexpr ::std::uintptr_t rva = 0xE605BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCyreneModifier>b__57_0"; using Fn = Fn_m_GetCyreneModifier_b_u_57_0; };
    ::System::Boolean m_GetCyreneModifier_b_u_57_0(::RPG::Client::GridFightCyreneModifyConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_B_57_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightCyreneModifyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLDETAIL_GETCYRENEMODIFIER_B_57_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillDetail) == 0xD8, "GridFightRoleSkillDetail size mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_ConditionParamList) == 0x10, "GridFightRoleSkillDetail.m_ConditionParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_ModRow) == 0x18, "GridFightRoleSkillDetail.m_ModRow offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_ElationRow) == 0x20, "GridFightRoleSkillDetail.m_ElationRow offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SimpleExtraEffectIDList) == 0x28, "GridFightRoleSkillDetail.m_SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SubIconRow) == 0x30, "GridFightRoleSkillDetail.m_SubIconRow offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_IconPath_k_u_BackingField) == 0x38, "GridFightRoleSkillDetail.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_DescParamList) == 0x40, "GridFightRoleSkillDetail.m_DescParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_ExtraEffectIDList) == 0x48, "GridFightRoleSkillDetail.m_ExtraEffectIDList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_RelativeRemark_k_u_BackingField) == 0x50, "GridFightRoleSkillDetail.m_RelativeRemark_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SimpleConditionParamList) == 0x58, "GridFightRoleSkillDetail.m_SimpleConditionParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SimpleSkillDescParamList) == 0x60, "GridFightRoleSkillDetail.m_SimpleSkillDescParamList offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_Role) == 0x68, "GridFightRoleSkillDetail.m_Role offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_DescTextID) == 0x70, "GridFightRoleSkillDetail.m_DescTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_ConditionTextID) == 0x80, "GridFightRoleSkillDetail.m_ConditionTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SimpleSkillDescTextID) == 0x90, "GridFightRoleSkillDetail.m_SimpleSkillDescTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SkillType) == 0xA0, "GridFightRoleSkillDetail.m_SkillType offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SkillID) == 0xA4, "GridFightRoleSkillDetail.m_SkillID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SimpleConditionTextID) == 0xA8, "GridFightRoleSkillDetail.m_SimpleConditionTextID offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_NameTextID_k_u_BackingField) == 0xB8, "GridFightRoleSkillDetail.m_NameTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillDetail, m_SkillTypeTextID_k_u_BackingField) == 0xC8, "GridFightRoleSkillDetail.m_SkillTypeTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
