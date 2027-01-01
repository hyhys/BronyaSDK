#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EARLYACCESSCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE05DD30)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ID_OFFSET UNITYSDK_OFFSET(0xE05D7D0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE05D810)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_CANUNLOCK_OFFSET UNITYSDK_OFFSET(0xE05D900)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISDOING_OFFSET UNITYSDK_OFFSET(0xE05D950)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE05D9A0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xE05DA00)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISBLOCK_OFFSET UNITYSDK_OFFSET(0xE05DA50)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISQUICKSTART_OFFSET UNITYSDK_OFFSET(0xE05DA90)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISMAINCONTENT_OFFSET UNITYSDK_OFFSET(0xE05DB40)
#define RPG_CLIENT_EARLYACCESSCONTENT_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE05DBF0)
#define RPG_CLIENT_EARLYACCESSCONTENT_CREATE_OFFSET UNITYSDK_OFFSET(0xE05DCA0)
#define RPG_CLIENT_EARLYACCESSCONTENT_CREATEMAINDIMENSION_OFFSET UNITYSDK_OFFSET(0xE05E040)
#define RPG_CLIENT_EARLYACCESSCONTENT_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xE05E0C0)
#define RPG_CLIENT_EARLYACCESSCONTENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE05E470)
#define RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE05E4C0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETCONTENTFLOOR_OFFSET UNITYSDK_OFFSET(0xE05E570)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETALLFLOORIDS_OFFSET UNITYSDK_OFFSET(0xE05E660)
#define RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORHIDEINNAVMAPSUBTAB_OFFSET UNITYSDK_OFFSET(0xE05E840)
#define RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSDIMENSION_OFFSET UNITYSDK_OFFSET(0xE05E8E0)
#define RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSMISSION_OFFSET UNITYSDK_OFFSET(0xE05EA20)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETTRANSFERENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE05EAC0)
#define RPG_CLIENT_EARLYACCESSCONTENT_COLLECTMISSIONSFROMRELEASECONDITION_OFFSET UNITYSDK_OFFSET(0xE05F0F0)
#define RPG_CLIENT_EARLYACCESSCONTENT_COLLECTCONTENTIDSFROMRELEASECONDITION_OFFSET UNITYSDK_OFFSET(0xE05F7E0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETRELEASECONDITIONMAINMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xE05FE50)
#define RPG_CLIENT_EARLYACCESSCONTENT_COLLECTPRECONDITIONSSTOPATOUTOFSCHEDULECONTENT_OFFSET UNITYSDK_OFFSET(0xE05FF20)
#define RPG_CLIENT_EARLYACCESSCONTENT_MARKISBLOCK_OFFSET UNITYSDK_OFFSET(0xE0605B0)
#define RPG_CLIENT_EARLYACCESSCONTENT_ISMAINCONTENT_OFFSET UNITYSDK_OFFSET(0xE05DBA0)
#define RPG_CLIENT_EARLYACCESSCONTENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE05DD70)
#define RPG_CLIENT_EARLYACCESSCONTENT_INITCONTENTFLOORS_OFFSET UNITYSDK_OFFSET(0xE05DE10)
#define RPG_CLIENT_EARLYACCESSCONTENT_PREPAREFLOORDATA_OFFSET UNITYSDK_OFFSET(0xE05E320)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYGUIDESTATE_OFFSET UNITYSDK_OFFSET(0xE05F010)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE05EEE0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETSTATUS_OFFSET UNITYSDK_OFFSET(0xE05D860)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETDOINGSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE05EB60)
#define RPG_CLIENT_EARLYACCESSCONTENT_ISMAINMISSIONALLFINISHED_OFFSET UNITYSDK_OFFSET(0xE0605F0)
#define RPG_CLIENT_EARLYACCESSCONTENT_NEEDSHOWREMAINTIMER_OFFSET UNITYSDK_OFFSET(0xE0606C0)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE060810)
#define RPG_CLIENT_EARLYACCESSCONTENT_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xE060730)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66267u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SrvData = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ReleaseCondition = 0x20u;
    static constexpr ::std::size_t kField_m_ContentFloors = 0x28u;
    static constexpr ::std::size_t kField_m_GuideCondition = 0x30u;
    static constexpr ::std::size_t kField_m_IsBlock = 0x38u;
    static constexpr ::std::size_t kField_m_ContentID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE05DD30u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE05D7D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnavailable = 0xE05D810u;
    static constexpr ::std::uintptr_t kRva_get_CanUnlock = 0xE05D900u;
    static constexpr ::std::uintptr_t kRva_get_IsDoing = 0xE05D950u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE05D9A0u;
    static constexpr ::std::uintptr_t kRva_get_IsReleased = 0xE05DA00u;
    static constexpr ::std::uintptr_t kRva_get_IsBlock = 0xE05DA50u;
    static constexpr ::std::uintptr_t kRva_get_IsQuickStart = 0xE05DA90u;
    static constexpr ::std::uintptr_t kRva_get_IsMainContent = 0xE05DB40u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xE05DBF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE05DCA0u;
    static constexpr ::std::uintptr_t kRva_CreateMainDimension = 0xE05E040u;
    static constexpr ::std::uintptr_t kRva_PrepareData = 0xE05E0C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE05E470u;
    static constexpr ::std::uintptr_t kRva_IsFloorUnlocked = 0xE05E4C0u;
    static constexpr ::std::uintptr_t kRva_GetContentFloor = 0xE05E570u;
    static constexpr ::std::uintptr_t kRva_GetAllFloorIDs = 0xE05E660u;
    static constexpr ::std::uintptr_t kRva_IsFloorHideInNavMapSubTab = 0xE05E840u;
    static constexpr ::std::uintptr_t kRva_ContainsDimension = 0xE05E8E0u;
    static constexpr ::std::uintptr_t kRva_ContainsMission = 0xE05EA20u;
    static constexpr ::std::uintptr_t kRva_GetTransferEntranceID = 0xE05EAC0u;
    static constexpr ::std::uintptr_t kRva_CollectMissionsFromReleaseCondition = 0xE05F0F0u;
    static constexpr ::std::uintptr_t kRva_CollectContentIDsFromReleaseCondition = 0xE05F7E0u;
    static constexpr ::std::uintptr_t kRva_GetReleaseConditionMainMissionIDs = 0xE05FE50u;
    static constexpr ::std::uintptr_t kRva_CollectPreConditionsStopAtOutOfScheduleContent = 0xE05FF20u;
    static constexpr ::std::uintptr_t kRva_MarkIsBlock = 0xE0605B0u;
    static constexpr ::std::uintptr_t kRva_m_IsMainContent = 0xE05DBA0u;
    static constexpr ::std::uintptr_t kRva_m_Initialize = 0xE05DD70u;
    static constexpr ::std::uintptr_t kRva_m_InitContentFloors = 0xE05DE10u;
    static constexpr ::std::uintptr_t kRva_m_PrepareFloorData = 0xE05E320u;
    static constexpr ::std::uintptr_t kRva_m_GetEntranceIDByGuideState = 0xE05F010u;
    static constexpr ::std::uintptr_t kRva_m_GetEntranceIDBySubMission = 0xE05EEE0u;
    static constexpr ::std::uintptr_t kRva_m_GetStatus = 0xE05D860u;
    static constexpr ::std::uintptr_t kRva_GetDoingSubMission = 0xE05EB60u;
    static constexpr ::std::uintptr_t kRva_IsMainMissionAllFinished = 0xE0605F0u;
    static constexpr ::std::uintptr_t kRva_NeedShowRemainTimer = 0xE0606C0u;
    static constexpr ::std::uintptr_t kRva_GetEndTimestamp = 0xE060810u;
    static constexpr ::std::uintptr_t kRva_m_GetScheduleData = 0xE060730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessContent_TypeDefinitionIndex = 66267u;
#pragma pack(push, 1)
class EarlyAccessContent : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::EarlyAccessContent__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::EarlyAccessContent__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::EarlyAccessContent__u_u_c_u_DisplayClass29_0;
    ::DAGNHGIBCPG* m_SrvData; // 0x10
    ::RPG::GameCore::ContentPackageConfigRow* m_Row; // 0x18
    ::RPG::Client::ConditionChecker* m_ReleaseCondition; // 0x20
    ::Il2CppList<::PBNOGIFIKBC*>* m_ContentFloors; // 0x28
    ::RPG::Client::ConditionChecker* m_GuideCondition; // 0x30
    ::System::Boolean m_IsBlock; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_ContentID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE05DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE05D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnavailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnavailable { static constexpr ::std::uintptr_t rva = 0xE05D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnavailable"; using Fn = Fn_get_IsUnavailable; };
    ::System::Boolean get_IsUnavailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISUNAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISUNAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUnlock { static constexpr ::std::uintptr_t rva = 0xE05D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUnlock"; using Fn = Fn_get_CanUnlock; };
    ::System::Boolean get_CanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_CANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_CANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDoing { static constexpr ::std::uintptr_t rva = 0xE05D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDoing"; using Fn = Fn_get_IsDoing; };
    ::System::Boolean get_IsDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE05D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleased { static constexpr ::std::uintptr_t rva = 0xE05DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleased"; using Fn = Fn_get_IsReleased; };
    ::System::Boolean get_IsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlock { static constexpr ::std::uintptr_t rva = 0xE05DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlock"; using Fn = Fn_get_IsBlock; };
    ::System::Boolean get_IsBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsQuickStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQuickStart { static constexpr ::std::uintptr_t rva = 0xE05DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQuickStart"; using Fn = Fn_get_IsQuickStart; };
    ::System::Boolean get_IsQuickStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISQUICKSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISQUICKSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainContent { static constexpr ::std::uintptr_t rva = 0xE05DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainContent"; using Fn = Fn_get_IsMainContent; };
    ::System::Boolean get_IsMainContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISMAINCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISMAINCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xE05DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EarlyAccessContent* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE05DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EarlyAccessContent* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMainDimension = ::RPG::Client::EarlyAccessContent* (*)(const ::MethodInfo*);
    struct Hook_CreateMainDimension { static constexpr ::std::uintptr_t rva = 0xE05E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMainDimension"; using Fn = Fn_CreateMainDimension; };
    static ::RPG::Client::EarlyAccessContent* CreateMainDimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_CREATEMAINDIMENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_CREATEMAINDIMENSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PrepareData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareData { static constexpr ::std::uintptr_t rva = 0xE05E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareData"; using Fn = Fn_PrepareData; };
    ::RPG::Client::Promises::IPromise* PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_PREPAREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE05E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::DAGNHGIBCPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAGNHGIBCPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFloorUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFloorUnlocked { static constexpr ::std::uintptr_t rva = 0xE05E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorUnlocked"; using Fn = Fn_IsFloorUnlocked; };
    ::System::Boolean IsFloorUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentFloor = ::PBNOGIFIKBC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetContentFloor { static constexpr ::std::uintptr_t rva = 0xE05E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentFloor"; using Fn = Fn_GetContentFloor; };
    ::PBNOGIFIKBC* GetContentFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETCONTENTFLOOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBNOGIFIKBC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETCONTENTFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllFloorIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllFloorIDs { static constexpr ::std::uintptr_t rva = 0xE05E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllFloorIDs"; using Fn = Fn_GetAllFloorIDs; };
    ::Il2CppObject* GetAllFloorIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETALLFLOORIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETALLFLOORIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFloorHideInNavMapSubTab = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFloorHideInNavMapSubTab { static constexpr ::std::uintptr_t rva = 0xE05E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorHideInNavMapSubTab"; using Fn = Fn_IsFloorHideInNavMapSubTab; };
    ::System::Boolean IsFloorHideInNavMapSubTab(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORHIDEINNAVMAPSUBTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_ISFLOORHIDEINNAVMAPSUBTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsDimension = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsDimension { static constexpr ::std::uintptr_t rva = 0xE05E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDimension"; using Fn = Fn_ContainsDimension; };
    ::System::Boolean ContainsDimension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSDIMENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsMission { static constexpr ::std::uintptr_t rva = 0xE05EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsMission"; using Fn = Fn_ContainsMission; };
    ::System::Boolean ContainsMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_CONTAINSMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransferEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransferEntranceID { static constexpr ::std::uintptr_t rva = 0xE05EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransferEntranceID"; using Fn = Fn_GetTransferEntranceID; };
    ::System::UInt32 GetTransferEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETTRANSFERENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETTRANSFERENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectMissionsFromReleaseCondition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectMissionsFromReleaseCondition { static constexpr ::std::uintptr_t rva = 0xE05F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectMissionsFromReleaseCondition"; using Fn = Fn_CollectMissionsFromReleaseCondition; };
    ::System::Void CollectMissionsFromReleaseCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_COLLECTMISSIONSFROMRELEASECONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_COLLECTMISSIONSFROMRELEASECONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectContentIDsFromReleaseCondition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectContentIDsFromReleaseCondition { static constexpr ::std::uintptr_t rva = 0xE05F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectContentIDsFromReleaseCondition"; using Fn = Fn_CollectContentIDsFromReleaseCondition; };
    ::System::Void CollectContentIDsFromReleaseCondition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_COLLECTCONTENTIDSFROMRELEASECONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_COLLECTCONTENTIDSFROMRELEASECONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReleaseConditionMainMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReleaseConditionMainMissionIDs { static constexpr ::std::uintptr_t rva = 0xE05FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReleaseConditionMainMissionIDs"; using Fn = Fn_GetReleaseConditionMainMissionIDs; };
    ::Il2CppList<::System::UInt32>* GetReleaseConditionMainMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETRELEASECONDITIONMAINMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETRELEASECONDITIONMAINMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectPreConditionsStopAtOutOfScheduleContent = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CollectPreConditionsStopAtOutOfScheduleContent { static constexpr ::std::uintptr_t rva = 0xE05FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectPreConditionsStopAtOutOfScheduleContent"; using Fn = Fn_CollectPreConditionsStopAtOutOfScheduleContent; };
    ::System::Void CollectPreConditionsStopAtOutOfScheduleContent(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_COLLECTPRECONDITIONSSTOPATOUTOFSCHEDULECONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_COLLECTPRECONDITIONSSTOPATOUTOFSCHEDULECONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkIsBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkIsBlock { static constexpr ::std::uintptr_t rva = 0xE0605B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkIsBlock"; using Fn = Fn_MarkIsBlock; };
    ::System::Void MarkIsBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_MARKISBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_MARKISBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsMainContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsMainContent { static constexpr ::std::uintptr_t rva = 0xE05DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMainContent"; using Fn = Fn_m_IsMainContent; };
    ::System::Boolean m_IsMainContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_ISMAINCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_ISMAINCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Initialize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Initialize { static constexpr ::std::uintptr_t rva = 0xE05DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Initialize"; using Fn = Fn_m_Initialize; };
    ::System::Void m_Initialize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitContentFloors = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitContentFloors { static constexpr ::std::uintptr_t rva = 0xE05DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitContentFloors"; using Fn = Fn_m_InitContentFloors; };
    ::System::Void m_InitContentFloors(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_INITCONTENTFLOORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_INITCONTENTFLOORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareFloorData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareFloorData { static constexpr ::std::uintptr_t rva = 0xE05E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareFloorData"; using Fn = Fn_m_PrepareFloorData; };
    ::RPG::Client::Promises::IPromise* m_PrepareFloorData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_PREPAREFLOORDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_PREPAREFLOORDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntranceIDByGuideState = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntranceIDByGuideState { static constexpr ::std::uintptr_t rva = 0xE05F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntranceIDByGuideState"; using Fn = Fn_m_GetEntranceIDByGuideState; };
    ::System::UInt32 m_GetEntranceIDByGuideState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYGUIDESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYGUIDESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntranceIDBySubMission = ::System::UInt32 (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_GetEntranceIDBySubMission { static constexpr ::std::uintptr_t rva = 0xE05EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntranceIDBySubMission"; using Fn = Fn_m_GetEntranceIDBySubMission; };
    ::System::UInt32 m_GetEntranceIDBySubMission(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETENTRANCEIDBYSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStatus = ::NMLPMPKAPHE (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetStatus { static constexpr ::std::uintptr_t rva = 0xE05D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStatus"; using Fn = Fn_m_GetStatus; };
    ::NMLPMPKAPHE m_GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NMLPMPKAPHE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDoingSubMission = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDoingSubMission { static constexpr ::std::uintptr_t rva = 0xE05EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoingSubMission"; using Fn = Fn_GetDoingSubMission; };
    ::RPG::Client::SubMissionData* GetDoingSubMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETDOINGSUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETDOINGSUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMainMissionAllFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMainMissionAllFinished { static constexpr ::std::uintptr_t rva = 0xE0605F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainMissionAllFinished"; using Fn = Fn_IsMainMissionAllFinished; };
    ::System::Boolean IsMainMissionAllFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_ISMAINMISSIONALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_ISMAINMISSIONALLFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowRemainTimer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowRemainTimer { static constexpr ::std::uintptr_t rva = 0xE0606C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowRemainTimer"; using Fn = Fn_NeedShowRemainTimer; };
    ::System::Boolean NeedShowRemainTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_NEEDSHOWREMAINTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_NEEDSHOWREMAINTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndTimestamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndTimestamp { static constexpr ::std::uintptr_t rva = 0xE060810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndTimestamp"; using Fn = Fn_GetEndTimestamp; };
    ::System::UInt32 GetEndTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xE060730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScheduleData"; using Fn = Fn_m_GetScheduleData; };
    ::RPG::Client::ScheduleData* m_GetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSCONTENT_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSCONTENT_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessContent) == 0x40, "EarlyAccessContent size mismatch");
static_assert(offsetof(EarlyAccessContent, m_SrvData) == 0x10, "EarlyAccessContent.m_SrvData offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_Row) == 0x18, "EarlyAccessContent.m_Row offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_ReleaseCondition) == 0x20, "EarlyAccessContent.m_ReleaseCondition offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_ContentFloors) == 0x28, "EarlyAccessContent.m_ContentFloors offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_GuideCondition) == 0x30, "EarlyAccessContent.m_GuideCondition offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_IsBlock) == 0x38, "EarlyAccessContent.m_IsBlock offset mismatch");
static_assert(offsetof(EarlyAccessContent, m_ContentID) == 0x3C, "EarlyAccessContent.m_ContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
