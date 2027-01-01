#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGSKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF61EAB0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF61C020)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_ONINITFINISH_OFFSET UNITYSDK_OFFSET(0xF61C530)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF61CA70)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLDATA_OFFSET UNITYSDK_OFFSET(0xF61B4D0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLTYPEDATA_OFFSET UNITYSDK_OFFSET(0xF61CB40)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETUNLOCKSKILLTYPEDATA_OFFSET UNITYSDK_OFFSET(0xF61CC40)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCSKILLDATA_OFFSET UNITYSDK_OFFSET(0xF61CDA0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCLEARNSKILL_OFFSET UNITYSDK_OFFSET(0xF61D040)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLPROPERTYMODIFER_OFFSET UNITYSDK_OFFSET(0xF61D150)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_CREATESKILLTREESEQUENCE_OFFSET UNITYSDK_OFFSET(0xF61D350)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETLEARNEDSKILLLIST_OFFSET UNITYSDK_OFFSET(0xF61A3C0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_ISSKILLCANLEARN_OFFSET UNITYSDK_OFFSET(0xF61D5B0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_ISRANKHASSKILLCANLEARN_OFFSET UNITYSDK_OFFSET(0xF61D880)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_HASSKILLCANLEARN_OFFSET UNITYSDK_OFFSET(0xF61DA50)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_ISNEWSKILLMETCONDITION_OFFSET UNITYSDK_OFFSET(0xF61DBA0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_FETCHSAMERANKSKILLLIST_OFFSET UNITYSDK_OFFSET(0xF61E110)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_GETCOLLECTSKILLID_OFFSET UNITYSDK_OFFSET(0xF61E920)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_SETCOLLECTSKILLID_OFFSET UNITYSDK_OFFSET(0xF61CFF0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATALIST_OFFSET UNITYSDK_OFFSET(0xF61C090)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLTYPEDATALIST_OFFSET UNITYSDK_OFFSET(0xF61C2E0)
#define RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATAPRESKILL_OFFSET UNITYSDK_OFFSET(0xF61C580)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64562u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LearnedSkillDataList = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionFinishSkillDataList = 0x18u;
    static constexpr ::std::size_t kField_SkillTypeDataList = 0x20u;
    static constexpr ::std::size_t kField_m_PrevConditionMetSkillDataList = 0x28u;
    static constexpr ::std::size_t kField_m_SameRankSkillList = 0x30u;
    static constexpr ::std::size_t kField_SkillDataList = 0x38u;
    static constexpr ::std::size_t kField_m_CollectSkillID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF61EAB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF61C020u;
    static constexpr ::std::uintptr_t kRva_m_OnInitFinish = 0xF61C530u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF61CA70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetSkillData = 0xF61B4D0u;
    static constexpr ::std::uintptr_t kRva_GetSkillTypeData = 0xF61CB40u;
    static constexpr ::std::uintptr_t kRva_GetUnlockSkillTypeData = 0xF61CC40u;
    static constexpr ::std::uintptr_t kRva_SyncSkillData = 0xF61CDA0u;
    static constexpr ::std::uintptr_t kRva_SyncLearnSkill = 0xF61D040u;
    static constexpr ::std::uintptr_t kRva_GetSkillPropertyModifer = 0xF61D150u;
    static constexpr ::std::uintptr_t kRva_CreateSkillTreeSequence = 0xF61D350u;
    static constexpr ::std::uintptr_t kRva_GetLearnedSkillList = 0xF61A3C0u;
    static constexpr ::std::uintptr_t kRva_IsSkillCanLearn = 0xF61D5B0u;
    static constexpr ::std::uintptr_t kRva_IsRankHasSkillCanLearn = 0xF61D880u;
    static constexpr ::std::uintptr_t kRva_HasSkillCanLearn = 0xF61DA50u;
    static constexpr ::std::uintptr_t kRva_IsNewSkillMetCondition = 0xF61DBA0u;
    static constexpr ::std::uintptr_t kRva_FetchSameRankSkillList = 0xF61E110u;
    static constexpr ::std::uintptr_t kRva_GetCollectSkillID = 0xF61E920u;
    static constexpr ::std::uintptr_t kRva_SetCollectSkillID = 0xF61CFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillDataList = 0xF61C090u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillTypeDataList = 0xF61C2E0u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillDataPreSkill = 0xF61C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillInfo_TypeDefinitionIndex = 64562u;
#pragma pack(push, 1)
class SwordTrainingSkillInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SwordTrainingSkillInfo__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::SwordTrainingSkillInfo__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::SwordTrainingSkillInfo__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* m_LearnedSkillDataList; // 0x10
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* m_ConditionFinishSkillDataList; // 0x18
    ::Il2CppList<::RPG::Client::SwordTrainingSkillTypeData*>* SkillTypeDataList; // 0x20
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* m_PrevConditionMetSkillDataList; // 0x28
    ::Il2CppList<::RPG::Client::SwordTrainingSameRankSkill>* m_SameRankSkillList; // 0x30
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* SkillDataList; // 0x38
    ::System::UInt32 m_CollectSkillID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF61EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF61C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitFinish { static constexpr ::std::uintptr_t rva = 0xF61C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInitFinish"; using Fn = Fn_m_OnInitFinish; };
    ::System::Void m_OnInitFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_ONINITFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_ONINITFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF61CA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSkillData = ::RPG::Client::SwordTrainingSkillData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillData { static constexpr ::std::uintptr_t rva = 0xF61B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillData"; using Fn = Fn_GetSkillData; };
    ::RPG::Client::SwordTrainingSkillData* GetSkillData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingSkillData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillTypeData = ::RPG::Client::SwordTrainingSkillTypeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSkillTypeData { static constexpr ::std::uintptr_t rva = 0xF61CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTypeData"; using Fn = Fn_GetSkillTypeData; };
    ::RPG::Client::SwordTrainingSkillTypeData* GetSkillTypeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingSkillTypeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLTYPEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockSkillTypeData = ::Il2CppList<::RPG::Client::SwordTrainingSkillTypeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockSkillTypeData { static constexpr ::std::uintptr_t rva = 0xF61CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockSkillTypeData"; using Fn = Fn_GetUnlockSkillTypeData; };
    ::Il2CppList<::RPG::Client::SwordTrainingSkillTypeData*>* GetUnlockSkillTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETUNLOCKSKILLTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingSkillTypeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETUNLOCKSKILLTYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncSkillData = ::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*);
    struct Hook_SyncSkillData { static constexpr ::std::uintptr_t rva = 0xF61CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSkillData"; using Fn = Fn_SyncSkillData; };
    ::System::Void SyncSkillData(::BCPMPHNADMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCPMPHNADMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCSKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLearnSkill = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLearnSkill { static constexpr ::std::uintptr_t rva = 0xF61D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLearnSkill"; using Fn = Fn_SyncLearnSkill; };
    ::System::Void SyncLearnSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCLEARNSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_SYNCLEARNSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSkillPropertyModifer = ::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillPropertyModifer { static constexpr ::std::uintptr_t rva = 0xF61D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillPropertyModifer"; using Fn = Fn_GetSkillPropertyModifer; };
    ::KLBOFEDGNLL* GetSkillPropertyModifer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLPROPERTYMODIFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLBOFEDGNLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETSKILLPROPERTYMODIFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateSkillTreeSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateSkillTreeSequence { static constexpr ::std::uintptr_t rva = 0xF61D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSkillTreeSequence"; using Fn = Fn_CreateSkillTreeSequence; };
    ::System::Void CreateSkillTreeSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_CREATESKILLTREESEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_CREATESKILLTREESEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLearnedSkillList = ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLearnedSkillList { static constexpr ::std::uintptr_t rva = 0xF61A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLearnedSkillList"; using Fn = Fn_GetLearnedSkillList; };
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* GetLearnedSkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETLEARNEDSKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETLEARNEDSKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillCanLearn = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingSkillData*, const ::MethodInfo*);
    struct Hook_IsSkillCanLearn { static constexpr ::std::uintptr_t rva = 0xF61D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillCanLearn"; using Fn = Fn_IsSkillCanLearn; };
    ::System::Boolean IsSkillCanLearn(::RPG::Client::SwordTrainingSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_ISSKILLCANLEARN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_ISSKILLCANLEARN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRankHasSkillCanLearn = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRankHasSkillCanLearn { static constexpr ::std::uintptr_t rva = 0xF61D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRankHasSkillCanLearn"; using Fn = Fn_IsRankHasSkillCanLearn; };
    ::System::Boolean IsRankHasSkillCanLearn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_ISRANKHASSKILLCANLEARN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_ISRANKHASSKILLCANLEARN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSkillCanLearn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSkillCanLearn { static constexpr ::std::uintptr_t rva = 0xF61DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSkillCanLearn"; using Fn = Fn_HasSkillCanLearn; };
    ::System::Boolean HasSkillCanLearn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_HASSKILLCANLEARN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_HASSKILLCANLEARN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewSkillMetCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNewSkillMetCondition { static constexpr ::std::uintptr_t rva = 0xF61DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewSkillMetCondition"; using Fn = Fn_IsNewSkillMetCondition; };
    ::System::Boolean IsNewSkillMetCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_ISNEWSKILLMETCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_ISNEWSKILLMETCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchSameRankSkillList = ::Il2CppList<::RPG::Client::SwordTrainingSameRankSkill>* (*)(void*, const ::MethodInfo*);
    struct Hook_FetchSameRankSkillList { static constexpr ::std::uintptr_t rva = 0xF61E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchSameRankSkillList"; using Fn = Fn_FetchSameRankSkillList; };
    ::Il2CppList<::RPG::Client::SwordTrainingSameRankSkill>* FetchSameRankSkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_FETCHSAMERANKSKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingSameRankSkill>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_FETCHSAMERANKSKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCollectSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCollectSkillID { static constexpr ::std::uintptr_t rva = 0xF61E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectSkillID"; using Fn = Fn_GetCollectSkillID; };
    ::System::UInt32 GetCollectSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_GETCOLLECTSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_GETCOLLECTSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollectSkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCollectSkillID { static constexpr ::std::uintptr_t rva = 0xF61CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollectSkillID"; using Fn = Fn_SetCollectSkillID; };
    ::System::Void SetCollectSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_SETCOLLECTSKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_SETCOLLECTSKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSkillDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillDataList { static constexpr ::std::uintptr_t rva = 0xF61C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillDataList"; using Fn = Fn_m_InitSkillDataList; };
    ::System::Void m_InitSkillDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSkillTypeDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillTypeDataList { static constexpr ::std::uintptr_t rva = 0xF61C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillTypeDataList"; using Fn = Fn_m_InitSkillTypeDataList; };
    ::System::Void m_InitSkillTypeDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLTYPEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLTYPEDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSkillDataPreSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillDataPreSkill { static constexpr ::std::uintptr_t rva = 0xF61C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillDataPreSkill"; using Fn = Fn_m_InitSkillDataPreSkill; };
    ::System::Void m_InitSkillDataPreSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATAPRESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSKILLINFO_INITSKILLDATAPRESKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillInfo) == 0x48, "SwordTrainingSkillInfo size mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, m_LearnedSkillDataList) == 0x10, "SwordTrainingSkillInfo.m_LearnedSkillDataList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, m_ConditionFinishSkillDataList) == 0x18, "SwordTrainingSkillInfo.m_ConditionFinishSkillDataList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, SkillTypeDataList) == 0x20, "SwordTrainingSkillInfo.SkillTypeDataList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, m_PrevConditionMetSkillDataList) == 0x28, "SwordTrainingSkillInfo.m_PrevConditionMetSkillDataList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, m_SameRankSkillList) == 0x30, "SwordTrainingSkillInfo.m_SameRankSkillList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, SkillDataList) == 0x38, "SwordTrainingSkillInfo.SkillDataList offset mismatch");
static_assert(offsetof(SwordTrainingSkillInfo, m_CollectSkillID) == 0x40, "SwordTrainingSkillInfo.m_CollectSkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
