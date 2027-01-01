#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWORDTRAININGSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF61AF20)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF61AE50)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_CLEARSERVERSTATE_OFFSET UNITYSDK_OFFSET(0xF61AF80)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCANLEARN_OFFSET UNITYSDK_OFFSET(0xF61AFC0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLDISPLAYLEARNBTN_OFFSET UNITYSDK_OFFSET(0xF61B340)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCONDITIONFINISH_OFFSET UNITYSDK_OFFSET(0xF61B030)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILL_OFFSET UNITYSDK_OFFSET(0xF61B410)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILLALLLEARNED_OFFSET UNITYSDK_OFFSET(0xF61B0B0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLRANKARRIVED_OFFSET UNITYSDK_OFFSET(0xF61B250)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_SETSKILLLEARNED_OFFSET UNITYSDK_OFFSET(0xF61B660)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTYPEID_OFFSET UNITYSDK_OFFSET(0xF618200)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_NEXTSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF61B710)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_COST_OFFSET UNITYSDK_OFFSET(0xF61B800)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xF61B8A0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_STATUSADDLIST_OFFSET UNITYSDK_OFFSET(0xF61B940)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_RARE_OFFSET UNITYSDK_OFFSET(0xF61BA10)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLPOWER_OFFSET UNITYSDK_OFFSET(0xF61A5E0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xF61BAB0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xF61BB70)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xF61BC60)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xF61BD60)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xF61BE00)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLRANK_OFFSET UNITYSDK_OFFSET(0xF61B5C0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISROOT_OFFSET UNITYSDK_OFFSET(0xF61BFA0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISSKILLLEARN_OFFSET UNITYSDK_OFFSET(0xF61C000)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_SET_ISSKILLLEARN_OFFSET UNITYSDK_OFFSET(0xF61C010)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF61B3A0)
#define RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF61B6B0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64561u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList = 0x10u;
    static constexpr ::std::size_t kField_PreSkillID = 0x18u;
    static constexpr ::std::size_t kField_m_IsSkillLearn_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_SkillID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61AF20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF61AE50u;
    static constexpr ::std::uintptr_t kRva_ClearServerState = 0xF61AF80u;
    static constexpr ::std::uintptr_t kRva_IsSkillCanLearn = 0xF61AFC0u;
    static constexpr ::std::uintptr_t kRva_IsSkillDisplayLearnBtn = 0xF61B340u;
    static constexpr ::std::uintptr_t kRva_IsSkillConditionFinish = 0xF61B030u;
    static constexpr ::std::uintptr_t kRva_IsPreSkill = 0xF61B410u;
    static constexpr ::std::uintptr_t kRva_IsPreSkillAllLearned = 0xF61B0B0u;
    static constexpr ::std::uintptr_t kRva_IsSkillRankArrived = 0xF61B250u;
    static constexpr ::std::uintptr_t kRva_SetSkillLearned = 0xF61B660u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeID = 0xF618200u;
    static constexpr ::std::uintptr_t kRva_get_NextSkillIDList = 0xF61B710u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xF61B800u;
    static constexpr ::std::uintptr_t kRva_get_Condition = 0xF61B8A0u;
    static constexpr ::std::uintptr_t kRva_get_StatusAddList = 0xF61B940u;
    static constexpr ::std::uintptr_t kRva_get_Rare = 0xF61BA10u;
    static constexpr ::std::uintptr_t kRva_get_SkillPower = 0xF61A5E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xF61BAB0u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xF61BB70u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xF61BC60u;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xF61BD60u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xF61BE00u;
    static constexpr ::std::uintptr_t kRva_get_SkillRank = 0xF61B5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRoot = 0xF61BFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsSkillLearn = 0xF61C000u;
    static constexpr ::std::uintptr_t kRva_set_IsSkillLearn = 0xF61C010u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF61B3A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF61B6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillData_TypeDefinitionIndex = 64561u;
#pragma pack(push, 1)
class SwordTrainingSkillData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* m_ParamList; // 0x10
    ::Il2CppList<::System::UInt32>* PreSkillID; // 0x18
    ::System::Boolean m_IsSkillLearn_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 SkillID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SwordTrainingSkillData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF61AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SwordTrainingSkillData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingSkillData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearServerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearServerState { static constexpr ::std::uintptr_t rva = 0xF61AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearServerState"; using Fn = Fn_ClearServerState; };
    ::System::Void ClearServerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_CLEARSERVERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_CLEARSERVERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillCanLearn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillCanLearn { static constexpr ::std::uintptr_t rva = 0xF61AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillCanLearn"; using Fn = Fn_IsSkillCanLearn; };
    ::System::Boolean IsSkillCanLearn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCANLEARN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCANLEARN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillDisplayLearnBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillDisplayLearnBtn { static constexpr ::std::uintptr_t rva = 0xF61B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillDisplayLearnBtn"; using Fn = Fn_IsSkillDisplayLearnBtn; };
    ::System::Boolean IsSkillDisplayLearnBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLDISPLAYLEARNBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLDISPLAYLEARNBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillConditionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillConditionFinish { static constexpr ::std::uintptr_t rva = 0xF61B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillConditionFinish"; using Fn = Fn_IsSkillConditionFinish; };
    ::System::Boolean IsSkillConditionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCONDITIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLCONDITIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPreSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPreSkill { static constexpr ::std::uintptr_t rva = 0xF61B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreSkill"; using Fn = Fn_IsPreSkill; };
    ::System::Boolean IsPreSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPreSkillAllLearned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPreSkillAllLearned { static constexpr ::std::uintptr_t rva = 0xF61B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreSkillAllLearned"; using Fn = Fn_IsPreSkillAllLearned; };
    ::System::Boolean IsPreSkillAllLearned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILLALLLEARNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISPRESKILLALLLEARNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillRankArrived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillRankArrived { static constexpr ::std::uintptr_t rva = 0xF61B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillRankArrived"; using Fn = Fn_IsSkillRankArrived; };
    ::System::Boolean IsSkillRankArrived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLRANKARRIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_ISSKILLRANKARRIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSkillLearned = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSkillLearned { static constexpr ::std::uintptr_t rva = 0xF61B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSkillLearned"; using Fn = Fn_SetSkillLearned; };
    ::System::Void SetSkillLearned(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_SETSKILLLEARNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_SETSKILLLEARNED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeID { static constexpr ::std::uintptr_t rva = 0xF618200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeID"; using Fn = Fn_get_SkillTypeID; };
    ::System::UInt32 get_SkillTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextSkillIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSkillIDList { static constexpr ::std::uintptr_t rva = 0xF61B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextSkillIDList"; using Fn = Fn_get_NextSkillIDList; };
    ::Il2CppList<::System::UInt32>* get_NextSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_NEXTSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_NEXTSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xF61B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::RPG::GameCore::ItemConfig* get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_COST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Condition = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Condition { static constexpr ::std::uintptr_t rva = 0xF61B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Condition"; using Fn = Fn_get_Condition; };
    ::System::UInt32 get_Condition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_CONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_CONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusAddList = ::Il2CppList<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusAddList { static constexpr ::std::uintptr_t rva = 0xF61B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusAddList"; using Fn = Fn_get_StatusAddList; };
    ::Il2CppList<::RPG::GameCore::AvatarPropertyValue*>* get_StatusAddList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_STATUSADDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_STATUSADDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rare = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rare { static constexpr ::std::uintptr_t rva = 0xF61BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rare"; using Fn = Fn_get_Rare; };
    ::System::UInt32 get_Rare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_RARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_RARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillPower { static constexpr ::std::uintptr_t rva = 0xF61A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillPower"; using Fn = Fn_get_SkillPower; };
    ::System::UInt32 get_SkillPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xF61BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xF61BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xF61BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xF61BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xF61BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::Single>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRank { static constexpr ::std::uintptr_t rva = 0xF61B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRank"; using Fn = Fn_get_SkillRank; };
    ::System::UInt32 get_SkillRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_SKILLRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRoot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoot { static constexpr ::std::uintptr_t rva = 0xF61BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoot"; using Fn = Fn_get_IsRoot; };
    ::System::Boolean get_IsRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSkillLearn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSkillLearn { static constexpr ::std::uintptr_t rva = 0xF61C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSkillLearn"; using Fn = Fn_get_IsSkillLearn; };
    ::System::Boolean get_IsSkillLearn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISSKILLLEARN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISSKILLLEARN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSkillLearn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSkillLearn { static constexpr ::std::uintptr_t rva = 0xF61C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSkillLearn"; using Fn = Fn_set_IsSkillLearn; };
    ::System::Void set_IsSkillLearn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_SET_ISSKILLLEARN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_SET_ISSKILLLEARN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF61B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::SwordTrainingSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF61B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::SwordTrainingSkillRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwordTrainingSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillData) == 0x28, "SwordTrainingSkillData size mismatch");
static_assert(offsetof(SwordTrainingSkillData, m_ParamList) == 0x10, "SwordTrainingSkillData.m_ParamList offset mismatch");
static_assert(offsetof(SwordTrainingSkillData, PreSkillID) == 0x18, "SwordTrainingSkillData.PreSkillID offset mismatch");
static_assert(offsetof(SwordTrainingSkillData, m_IsSkillLearn_k_u_BackingField) == 0x20, "SwordTrainingSkillData.m_IsSkillLearn_k_u_BackingField offset mismatch");
static_assert(offsetof(SwordTrainingSkillData, SkillID) == 0x24, "SwordTrainingSkillData.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
