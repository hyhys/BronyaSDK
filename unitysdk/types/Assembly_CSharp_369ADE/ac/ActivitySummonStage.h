#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD7F5AE0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD7F4AC0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_META_OFFSET UNITYSDK_OFFSET(0xD7F4B10)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD7F4B50)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_HASREVEALED_OFFSET UNITYSDK_OFFSET(0xD7F4860)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD7F4BA0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD7F4C20)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEDESC_OFFSET UNITYSDK_OFFSET(0xD7F4CB0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEPARAMS_OFFSET UNITYSDK_OFFSET(0xD7F4D40)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD7F4DA0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MINIIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD7F4E10)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERNAME_OFFSET UNITYSDK_OFFSET(0xD7F4E80)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERDESC_OFFSET UNITYSDK_OFFSET(0xD7F4EF0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTEREVENTID_OFFSET UNITYSDK_OFFSET(0xD7F4F60)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD7F4FB0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xD7F5000)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xD7F5050)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD7F50A0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLRELATEDSUBMISSIONIDSTO_OFFSET UNITYSDK_OFFSET(0xD7F43B0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLLOCKLEVELSTO_OFFSET UNITYSDK_OFFSET(0xD7F3870)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETMASTERSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD7F5230)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETSUMMONERSKILLDATA_OFFSET UNITYSDK_OFFSET(0xD7F5420)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETALLSORTEDLEVELS_OFFSET UNITYSDK_OFFSET(0xD7F5610)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETLEVEL_OFFSET UNITYSDK_OFFSET(0xD7F56A0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_CHECKISNEW_OFFSET UNITYSDK_OFFSET(0xD7F57B0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xD7F5940)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_CREATE_OFFSET UNITYSDK_OFFSET(0xD7F4160)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITLEVELS_OFFSET UNITYSDK_OFFSET(0xD7F5BE0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_ADDLEVEL_OFFSET UNITYSDK_OFFSET(0xD7F5CC0)
#define RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITMAZEBUF_OFFSET UNITYSDK_OFFSET(0xD7F5C40)

namespace RPG::Client {
namespace offsets {
struct ActivitySummonStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MazeBuffMeta = 0x10u;
    static constexpr ::std::size_t kField_m_Levels = 0x18u;
    static constexpr ::std::size_t kField_m_Meta = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7F5AE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD7F4AC0u;
    static constexpr ::std::uintptr_t kRva_get_Meta = 0xD7F4B10u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD7F4B50u;
    static constexpr ::std::uintptr_t kRva_get_HasRevealed = 0xD7F4860u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD7F4BA0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD7F4C20u;
    static constexpr ::std::uintptr_t kRva_get_RuleDesc = 0xD7F4CB0u;
    static constexpr ::std::uintptr_t kRva_get_RuleParams = 0xD7F4D40u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD7F4DA0u;
    static constexpr ::std::uintptr_t kRva_get_MiniImagePath = 0xD7F4E10u;
    static constexpr ::std::uintptr_t kRva_get_MonsterName = 0xD7F4E80u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDesc = 0xD7F4EF0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterEventID = 0xD7F4F60u;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD7F4FB0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xD7F5000u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xD7F5050u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD7F50A0u;
    static constexpr ::std::uintptr_t kRva_FillRelatedSubMissionIDsTo = 0xD7F43B0u;
    static constexpr ::std::uintptr_t kRva_FillLockLevelsTo = 0xD7F3870u;
    static constexpr ::std::uintptr_t kRva_GetMasterSkillData = 0xD7F5230u;
    static constexpr ::std::uintptr_t kRva_GetSummonerSkillData = 0xD7F5420u;
    static constexpr ::std::uintptr_t kRva_GetAllSortedLevels = 0xD7F5610u;
    static constexpr ::std::uintptr_t kRva_GetLevel = 0xD7F56A0u;
    static constexpr ::std::uintptr_t kRva_CheckIsNew = 0xD7F57B0u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xD7F5940u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD7F4160u;
    static constexpr ::std::uintptr_t kRva_m_InitLevels = 0xD7F5BE0u;
    static constexpr ::std::uintptr_t kRva_m_AddLevel = 0xD7F5CC0u;
    static constexpr ::std::uintptr_t kRva_m_InitMazeBuf = 0xD7F5C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivitySummonStage_TypeDefinitionIndex = 64516u;
#pragma pack(push, 1)
class ActivitySummonStage : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeBuffRow* m_MazeBuffMeta; // 0x10
    ::Il2CppList<::RPG::Client::ActivitySummonLevel*>* m_Levels; // 0x18
    ::RPG::GameCore::ActivitySummonGroupRow* m_Meta; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonGroupRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7F5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivitySummonGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD7F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Meta = ::RPG::GameCore::ActivitySummonGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Meta { static constexpr ::std::uintptr_t rva = 0xD7F4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Meta"; using Fn = Fn_get_Meta; };
    ::RPG::GameCore::ActivitySummonGroupRow* get_Meta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_META_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySummonGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_META_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD7F4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRevealed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRevealed { static constexpr ::std::uintptr_t rva = 0xD7F4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRevealed"; using Fn = Fn_get_HasRevealed; };
    ::System::Boolean get_HasRevealed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_HASREVEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_HASREVEALED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD7F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD7F4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleDesc { static constexpr ::std::uintptr_t rva = 0xD7F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleDesc"; using Fn = Fn_get_RuleDesc; };
    ::RPG::Client::TextID get_RuleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuleParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleParams { static constexpr ::std::uintptr_t rva = 0xD7F4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleParams"; using Fn = Fn_get_RuleParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_RuleParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_RULEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD7F4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniImagePath { static constexpr ::std::uintptr_t rva = 0xD7F4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniImagePath"; using Fn = Fn_get_MiniImagePath; };
    ::System::String* get_MiniImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MINIIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MINIIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterName { static constexpr ::std::uintptr_t rva = 0xD7F4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterName"; using Fn = Fn_get_MonsterName; };
    ::RPG::Client::TextID get_MonsterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDesc { static constexpr ::std::uintptr_t rva = 0xD7F4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDesc"; using Fn = Fn_get_MonsterDesc; };
    ::RPG::Client::TextID get_MonsterDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterEventID { static constexpr ::std::uintptr_t rva = 0xD7F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterEventID"; using Fn = Fn_get_MonsterEventID; };
    ::System::UInt32 get_MonsterEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTEREVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MONSTEREVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD7F4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xD7F5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xD7F5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD7F50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillRelatedSubMissionIDsTo = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FillRelatedSubMissionIDsTo { static constexpr ::std::uintptr_t rva = 0xD7F43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillRelatedSubMissionIDsTo"; using Fn = Fn_FillRelatedSubMissionIDsTo; };
    ::System::Void FillRelatedSubMissionIDsTo(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLRELATEDSUBMISSIONIDSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLRELATEDSUBMISSIONIDSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillLockLevelsTo = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivitySummonLevel*>*, const ::MethodInfo*);
    struct Hook_FillLockLevelsTo { static constexpr ::std::uintptr_t rva = 0xD7F3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillLockLevelsTo"; using Fn = Fn_FillLockLevelsTo; };
    ::System::Void FillLockLevelsTo(::Il2CppList<::RPG::Client::ActivitySummonLevel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLLOCKLEVELSTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivitySummonLevel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_FILLLOCKLEVELSTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMasterSkillData = ::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMasterSkillData { static constexpr ::std::uintptr_t rva = 0xD7F5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMasterSkillData"; using Fn = Fn_GetMasterSkillData; };
    ::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* GetMasterSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETMASTERSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETMASTERSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSummonerSkillData = ::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSummonerSkillData { static constexpr ::std::uintptr_t rva = 0xD7F5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummonerSkillData"; using Fn = Fn_GetSummonerSkillData; };
    ::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* GetSummonerSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETSUMMONERSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ActivitySummonSkillRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETSUMMONERSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSortedLevels = ::Il2CppList<::RPG::Client::ActivitySummonLevel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSortedLevels { static constexpr ::std::uintptr_t rva = 0xD7F5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSortedLevels"; using Fn = Fn_GetAllSortedLevels; };
    ::Il2CppList<::RPG::Client::ActivitySummonLevel*>* GetAllSortedLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETALLSORTEDLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivitySummonLevel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETALLSORTEDLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevel = ::RPG::Client::ActivitySummonLevel* (*)(void*, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_GetLevel { static constexpr ::std::uintptr_t rva = 0xD7F56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevel"; using Fn = Fn_GetLevel; };
    ::RPG::Client::ActivitySummonLevel* GetLevel(::RPG::GameCore::ActivitySummonDifficulty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonLevel* (*)(void*, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_GETLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsNew { static constexpr ::std::uintptr_t rva = 0xD7F57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsNew"; using Fn = Fn_CheckIsNew; };
    ::System::Boolean CheckIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_CHECKISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_CHECKISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xD7F5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivitySummonStage* (*)(::RPG::GameCore::ActivitySummonGroupRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD7F4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivitySummonStage* Create(::RPG::GameCore::ActivitySummonGroupRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivitySummonStage* (*)(::RPG::GameCore::ActivitySummonGroupRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevels { static constexpr ::std::uintptr_t rva = 0xD7F5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevels"; using Fn = Fn_m_InitLevels; };
    ::System::Void m_InitLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITLEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddLevel = ::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*);
    struct Hook_m_AddLevel { static constexpr ::std::uintptr_t rva = 0xD7F5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddLevel"; using Fn = Fn_m_AddLevel; };
    ::System::Void m_AddLevel(::RPG::GameCore::ActivitySummonDifficulty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_ADDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivitySummonDifficulty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_ADDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMazeBuf = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMazeBuf { static constexpr ::std::uintptr_t rva = 0xD7F5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMazeBuf"; using Fn = Fn_m_InitMazeBuf; };
    ::System::Void m_InitMazeBuf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITMAZEBUF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSUMMONSTAGE_INITMAZEBUF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivitySummonStage) == 0x28, "ActivitySummonStage size mismatch");
static_assert(offsetof(ActivitySummonStage, m_MazeBuffMeta) == 0x10, "ActivitySummonStage.m_MazeBuffMeta offset mismatch");
static_assert(offsetof(ActivitySummonStage, m_Levels) == 0x18, "ActivitySummonStage.m_Levels offset mismatch");
static_assert(offsetof(ActivitySummonStage, m_Meta) == 0x20, "ActivitySummonStage.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
