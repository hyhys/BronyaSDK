#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A5F30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE7A5EB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A61B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_REFRESH_OFFSET UNITYSDK_OFFSET(0xE7A61F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SURVEYID_OFFSET UNITYSDK_OFFSET(0xE7A6240)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_SURVEYID_OFFSET UNITYSDK_OFFSET(0xE7A6250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_LIMAOID_OFFSET UNITYSDK_OFFSET(0xE7A6260)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_LIMAOID_OFFSET UNITYSDK_OFFSET(0xE7A6270)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_PICTUREPATH_OFFSET UNITYSDK_OFFSET(0xE7A6280)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DISPLAYREWARDID_OFFSET UNITYSDK_OFFSET(0xE7A6390)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_HIDEREWARDAFTERSTART_OFFSET UNITYSDK_OFFSET(0xE7A6490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SHOWCONDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE7A65A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_STARTCONDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE7A66F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_FINISHCONDITIONIDS_OFFSET UNITYSDK_OFFSET(0xE7A6840)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLIMAODATA_OFFSET UNITYSDK_OFFSET(0xE7A6990)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYTYPEDATA_OFFSET UNITYSDK_OFFSET(0xE7A69F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLOACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE7A6C00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYROW_OFFSET UNITYSDK_OFFSET(0xE7A6330)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE7A6DA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTDATAS_OFFSET UNITYSDK_OFFSET(0xE7A70A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTID_OFFSET UNITYSDK_OFFSET(0xE7A6F20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_FETCHFIRSTJUMPABLESUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE7A7320)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETBIGMAPICON_OFFSET UNITYSDK_OFFSET(0xE7A75A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTJUMPABLESUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE7A7720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTSTARTANDHASWAYPOINTSUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE7A7800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_INITTRACKDATALIST_OFFSET UNITYSDK_OFFSET(0xE7A5F70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_ISMISSIONTARGET_OFFSET UNITYSDK_OFFSET(0xE7A76C0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84979u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackDataList = 0x10u;
    static constexpr ::std::size_t kField_m_SurveyTypeData = 0x18u;
    static constexpr ::std::size_t kField_m_LimaoData = 0x20u;
    static constexpr ::std::size_t kField_m_LocationData = 0x28u;
    static constexpr ::std::size_t kField_m_SurveyID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LimaoId_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A5F30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7A5EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A61B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE7A61F0u;
    static constexpr ::std::uintptr_t kRva_get_SurveyID = 0xE7A6240u;
    static constexpr ::std::uintptr_t kRva_set_SurveyID = 0xE7A6250u;
    static constexpr ::std::uintptr_t kRva_get_LimaoId = 0xE7A6260u;
    static constexpr ::std::uintptr_t kRva_set_LimaoId = 0xE7A6270u;
    static constexpr ::std::uintptr_t kRva_get_PicturePath = 0xE7A6280u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRewardID = 0xE7A6390u;
    static constexpr ::std::uintptr_t kRva_get_HideRewardAfterStart = 0xE7A6490u;
    static constexpr ::std::uintptr_t kRva_get_ShowConditionIDs = 0xE7A65A0u;
    static constexpr ::std::uintptr_t kRva_get_StartConditionIDs = 0xE7A66F0u;
    static constexpr ::std::uintptr_t kRva_get_FinishConditionIDs = 0xE7A6840u;
    static constexpr ::std::uintptr_t kRva_GetLimaoData = 0xE7A6990u;
    static constexpr ::std::uintptr_t kRva_GetSurveyTypeData = 0xE7A69F0u;
    static constexpr ::std::uintptr_t kRva_GetLoactionData = 0xE7A6C00u;
    static constexpr ::std::uintptr_t kRva_m_GetSurveyRow = 0xE7A6330u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE7A6DA0u;
    static constexpr ::std::uintptr_t kRva_get_CurContentDatas = 0xE7A70A0u;
    static constexpr ::std::uintptr_t kRva_get_CurContentID = 0xE7A6F20u;
    static constexpr ::std::uintptr_t kRva_FetchFirstJumpableSubMissionData = 0xE7A7320u;
    static constexpr ::std::uintptr_t kRva_GetBigMapIcon = 0xE7A75A0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstJumpableSubMissionData = 0xE7A7720u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstStartAndHasWaypointSubMissionData = 0xE7A7800u;
    static constexpr ::std::uintptr_t kRva_m_InitTrackDataList = 0xE7A5F70u;
    static constexpr ::std::uintptr_t kRva_get_IsMissionTarget = 0xE7A76C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyItem_TypeDefinitionIndex = 84979u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem__u_u_c_u_DisplayClass36_0;
    ::Il2CppList<::ALOHJILIGNK*>* TrackDataList; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* m_SurveyTypeData; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsLimaoData* m_LimaoData; // 0x20
    ::RPG::Client::LimaoNews::LimaoNewsLocationData* m_LocationData; // 0x28
    ::System::UInt32 m_SurveyID_k_u_BackingField; // 0x30
    ::System::UInt32 m_LimaoId_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7A5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A61B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE7A61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurveyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurveyID { static constexpr ::std::uintptr_t rva = 0xE7A6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurveyID"; using Fn = Fn_get_SurveyID; };
    ::System::UInt32 get_SurveyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SURVEYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SURVEYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurveyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurveyID { static constexpr ::std::uintptr_t rva = 0xE7A6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurveyID"; using Fn = Fn_set_SurveyID; };
    ::System::Void set_SurveyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_SURVEYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_SURVEYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LimaoId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimaoId { static constexpr ::std::uintptr_t rva = 0xE7A6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimaoId"; using Fn = Fn_get_LimaoId; };
    ::System::UInt32 get_LimaoId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_LIMAOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_LIMAOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimaoId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LimaoId { static constexpr ::std::uintptr_t rva = 0xE7A6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimaoId"; using Fn = Fn_set_LimaoId; };
    ::System::Void set_LimaoId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_LIMAOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_SET_LIMAOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PicturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicturePath { static constexpr ::std::uintptr_t rva = 0xE7A6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicturePath"; using Fn = Fn_get_PicturePath; };
    ::System::String* get_PicturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_PICTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_PICTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRewardID { static constexpr ::std::uintptr_t rva = 0xE7A6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRewardID"; using Fn = Fn_get_DisplayRewardID; };
    ::System::UInt32 get_DisplayRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DISPLAYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DISPLAYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideRewardAfterStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideRewardAfterStart { static constexpr ::std::uintptr_t rva = 0xE7A6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideRewardAfterStart"; using Fn = Fn_get_HideRewardAfterStart; };
    ::System::Boolean get_HideRewardAfterStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_HIDEREWARDAFTERSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_HIDEREWARDAFTERSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowConditionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowConditionIDs { static constexpr ::std::uintptr_t rva = 0xE7A65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowConditionIDs"; using Fn = Fn_get_ShowConditionIDs; };
    ::Il2CppArray<::System::UInt32>* get_ShowConditionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SHOWCONDITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_SHOWCONDITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartConditionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartConditionIDs { static constexpr ::std::uintptr_t rva = 0xE7A66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartConditionIDs"; using Fn = Fn_get_StartConditionIDs; };
    ::Il2CppArray<::System::UInt32>* get_StartConditionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_STARTCONDITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_STARTCONDITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishConditionIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditionIDs { static constexpr ::std::uintptr_t rva = 0xE7A6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditionIDs"; using Fn = Fn_get_FinishConditionIDs; };
    ::Il2CppArray<::System::UInt32>* get_FinishConditionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_FINISHCONDITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_FINISHCONDITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLimaoData = ::RPG::Client::LimaoNews::LimaoNewsLimaoData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLimaoData { static constexpr ::std::uintptr_t rva = 0xE7A6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimaoData"; using Fn = Fn_GetLimaoData; };
    ::RPG::Client::LimaoNews::LimaoNewsLimaoData* GetLimaoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLIMAODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLimaoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLIMAODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurveyTypeData = ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSurveyTypeData { static constexpr ::std::uintptr_t rva = 0xE7A69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurveyTypeData"; using Fn = Fn_GetSurveyTypeData; };
    ::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* GetSurveyTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYTYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLoactionData = ::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLoactionData { static constexpr ::std::uintptr_t rva = 0xE7A6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoactionData"; using Fn = Fn_GetLoactionData; };
    ::RPG::Client::LimaoNews::LimaoNewsLocationData* GetLoactionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLOACTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETLOACTIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSurveyRow = ::LIJCFPKKBOD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSurveyRow { static constexpr ::std::uintptr_t rva = 0xE7A6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSurveyRow"; using Fn = Fn_m_GetSurveyRow; };
    ::LIJCFPKKBOD* m_GetSurveyRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIJCFPKKBOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETSURVEYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE7A6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurContentDatas = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurContentDatas { static constexpr ::std::uintptr_t rva = 0xE7A70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurContentDatas"; using Fn = Fn_get_CurContentDatas; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData*>* get_CurContentDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsOfficeSurveyContentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurContentID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurContentID { static constexpr ::std::uintptr_t rva = 0xE7A6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurContentID"; using Fn = Fn_get_CurContentID; };
    ::Il2CppArray<::System::UInt32>* get_CurContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_CURCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchFirstJumpableSubMissionData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FetchFirstJumpableSubMissionData { static constexpr ::std::uintptr_t rva = 0xE7A7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchFirstJumpableSubMissionData"; using Fn = Fn_FetchFirstJumpableSubMissionData; };
    ::Il2CppObject* FetchFirstJumpableSubMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_FETCHFIRSTJUMPABLESUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_FETCHFIRSTJUMPABLESUBMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBigMapIcon = ::RPG::Client::IBigMapIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBigMapIcon { static constexpr ::std::uintptr_t rva = 0xE7A75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBigMapIcon"; using Fn = Fn_GetBigMapIcon; };
    ::RPG::Client::IBigMapIcon* GetBigMapIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETBIGMAPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBigMapIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETBIGMAPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFirstJumpableSubMissionData = ::RPG::Client::SubMissionData* (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_GetFirstJumpableSubMissionData { static constexpr ::std::uintptr_t rva = 0xE7A7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstJumpableSubMissionData"; using Fn = Fn_m_GetFirstJumpableSubMissionData; };
    ::RPG::Client::SubMissionData* m_GetFirstJumpableSubMissionData(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTJUMPABLESUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTJUMPABLESUBMISSIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFirstStartAndHasWaypointSubMissionData = ::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_m_GetFirstStartAndHasWaypointSubMissionData { static constexpr ::std::uintptr_t rva = 0xE7A7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstStartAndHasWaypointSubMissionData"; using Fn = Fn_m_GetFirstStartAndHasWaypointSubMissionData; };
    ::RPG::Client::SubMissionData* m_GetFirstStartAndHasWaypointSubMissionData(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTSTARTANDHASWAYPOINTSUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GETFIRSTSTARTANDHASWAYPOINTSUBMISSIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTrackDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTrackDataList { static constexpr ::std::uintptr_t rva = 0xE7A5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTrackDataList"; using Fn = Fn_m_InitTrackDataList; };
    ::System::Void m_InitTrackDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_INITTRACKDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_INITTRACKDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMissionTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMissionTarget { static constexpr ::std::uintptr_t rva = 0xE7A76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMissionTarget"; using Fn = Fn_get_IsMissionTarget; };
    ::System::Boolean get_IsMissionTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_ISMISSIONTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYITEM_GET_ISMISSIONTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyItem) == 0x38, "LimaoNewsOfficeSurveyItem size mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, TrackDataList) == 0x10, "LimaoNewsOfficeSurveyItem.TrackDataList offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, m_SurveyTypeData) == 0x18, "LimaoNewsOfficeSurveyItem.m_SurveyTypeData offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, m_LimaoData) == 0x20, "LimaoNewsOfficeSurveyItem.m_LimaoData offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, m_LocationData) == 0x28, "LimaoNewsOfficeSurveyItem.m_LocationData offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, m_SurveyID_k_u_BackingField) == 0x30, "LimaoNewsOfficeSurveyItem.m_SurveyID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsOfficeSurveyItem, m_LimaoId_k_u_BackingField) == 0x34, "LimaoNewsOfficeSurveyItem.m_LimaoId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
