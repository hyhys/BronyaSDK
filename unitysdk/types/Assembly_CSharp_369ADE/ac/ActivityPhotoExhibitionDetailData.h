#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD75CD40)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD75CCB0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GETPICPATH_OFFSET UNITYSDK_OFFSET(0xD75CD50)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD75D370)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD75D380)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD75D390)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISLASTDAYGROUP_OFFSET UNITYSDK_OFFSET(0xD75D420)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPDATAREF_OFFSET UNITYSDK_OFFSET(0xD75D7D0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_GROUPDATAREF_OFFSET UNITYSDK_OFFSET(0xD75D7E0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_INDEXINGROUP_OFFSET UNITYSDK_OFFSET(0xD75D7F0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD75D8E0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xD75D480)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISANYTASKOPTIONFINISH_OFFSET UNITYSDK_OFFSET(0xD75D570)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xD75DBF0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FINISHSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD75DBA0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD75DC40)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0xD75DCB0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_SHOWRUIKENAME_OFFSET UNITYSDK_OFFSET(0xD75DD20)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD75DD70)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_RUIKEREPLY_OFFSET UNITYSDK_OFFSET(0xD75DDE0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPPHOTODESC_OFFSET UNITYSDK_OFFSET(0xD75DE50)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCKPICPATH_OFFSET UNITYSDK_OFFSET(0xD75DEC0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_TASKOPTION_OFFSET UNITYSDK_OFFSET(0xD75D280)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MALEPICPATH_OFFSET UNITYSDK_OFFSET(0xD75D320)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FEMALEPICPATH_OFFSET UNITYSDK_OFFSET(0xD75D2D0)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionDetailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64309u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_GroupDataRef_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD75CD40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD75CCB0u;
    static constexpr ::std::uintptr_t kRva_GetPicPath = 0xD75CD50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD75D370u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD75D380u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD75D390u;
    static constexpr ::std::uintptr_t kRva_get_IsLastDayGroup = 0xD75D420u;
    static constexpr ::std::uintptr_t kRva_get_GroupDataRef = 0xD75D7D0u;
    static constexpr ::std::uintptr_t kRva_set_GroupDataRef = 0xD75D7E0u;
    static constexpr ::std::uintptr_t kRva_get_IndexInGroup = 0xD75D7F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD75D8E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsSubMissionFinish = 0xD75D480u;
    static constexpr ::std::uintptr_t kRva_get_u_IsAnyTaskOptionFinish = 0xD75D570u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0xD75DBF0u;
    static constexpr ::std::uintptr_t kRva_get_FinishSubMissionID = 0xD75DBA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD75DC40u;
    static constexpr ::std::uintptr_t kRva_get_AuthorName = 0xD75DCB0u;
    static constexpr ::std::uintptr_t kRva_get_ShowRuikeName = 0xD75DD20u;
    static constexpr ::std::uintptr_t kRva_get_Unlock = 0xD75DD70u;
    static constexpr ::std::uintptr_t kRva_get_RuikeReply = 0xD75DDE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupPhotoDesc = 0xD75DE50u;
    static constexpr ::std::uintptr_t kRva_get_UnlockPicPath = 0xD75DEC0u;
    static constexpr ::std::uintptr_t kRva_get_TaskOption = 0xD75D280u;
    static constexpr ::std::uintptr_t kRva_get_MalePicPath = 0xD75D320u;
    static constexpr ::std::uintptr_t kRva_get_FemalePicPath = 0xD75D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionDetailData_TypeDefinitionIndex = 64309u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionDetailData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityPhotoExhibitionDetailData__u_u_c;
    ::RPG::GameCore::PhotoExhibitionDetailRow* m_Row; // 0x10
    ::RPG::Client::ActivityPhotoExhibitionGroupData* m_GroupDataRef_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD75CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(::System::UInt32, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD75CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityPhotoExhibitionDetailData* Create(::System::UInt32 a1, ::RPG::Client::ActivityPhotoExhibitionGroupData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(::System::UInt32, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPicPath { static constexpr ::std::uintptr_t rva = 0xD75CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPicPath"; using Fn = Fn_GetPicPath; };
    ::System::String* GetPicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GETPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GETPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD75D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD75D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD75D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastDayGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastDayGroup { static constexpr ::std::uintptr_t rva = 0xD75D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastDayGroup"; using Fn = Fn_get_IsLastDayGroup; };
    ::System::Boolean get_IsLastDayGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISLASTDAYGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISLASTDAYGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDataRef = ::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDataRef { static constexpr ::std::uintptr_t rva = 0xD75D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDataRef"; using Fn = Fn_get_GroupDataRef; };
    ::RPG::Client::ActivityPhotoExhibitionGroupData* get_GroupDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupDataRef = ::System::Void (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*);
    struct Hook_set_GroupDataRef { static constexpr ::std::uintptr_t rva = 0xD75D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupDataRef"; using Fn = Fn_set_GroupDataRef; };
    ::System::Void set_GroupDataRef(::RPG::Client::ActivityPhotoExhibitionGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_GROUPDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityPhotoExhibitionGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_SET_GROUPDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IndexInGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IndexInGroup { static constexpr ::std::uintptr_t rva = 0xD75D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IndexInGroup"; using Fn = Fn_get_IndexInGroup; };
    ::System::Int32 get_IndexInGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_INDEXINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_INDEXINGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD75D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsSubMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xD75D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsSubMissionFinish"; using Fn = Fn_get_u_IsSubMissionFinish; };
    ::System::Boolean get_u_IsSubMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISSUBMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISSUBMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsAnyTaskOptionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsAnyTaskOptionFinish { static constexpr ::std::uintptr_t rva = 0xD75D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsAnyTaskOptionFinish"; using Fn = Fn_get_u_IsAnyTaskOptionFinish; };
    ::System::Boolean get_u_IsAnyTaskOptionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISANYTASKOPTIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_ISANYTASKOPTIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0xD75DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishSubMissionID { static constexpr ::std::uintptr_t rva = 0xD75DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishSubMissionID"; using Fn = Fn_get_FinishSubMissionID; };
    ::System::UInt32 get_FinishSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FINISHSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FINISHSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD75DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AuthorName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthorName { static constexpr ::std::uintptr_t rva = 0xD75DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthorName"; using Fn = Fn_get_AuthorName; };
    ::RPG::Client::TextID get_AuthorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_AUTHORNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_AUTHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRuikeName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRuikeName { static constexpr ::std::uintptr_t rva = 0xD75DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRuikeName"; using Fn = Fn_get_ShowRuikeName; };
    ::System::Boolean get_ShowRuikeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_SHOWRUIKENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_SHOWRUIKENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unlock = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlock { static constexpr ::std::uintptr_t rva = 0xD75DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlock"; using Fn = Fn_get_Unlock; };
    ::RPG::Client::TextID get_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuikeReply = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuikeReply { static constexpr ::std::uintptr_t rva = 0xD75DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuikeReply"; using Fn = Fn_get_RuikeReply; };
    ::RPG::Client::TextID get_RuikeReply(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_RUIKEREPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_RUIKEREPLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupPhotoDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupPhotoDesc { static constexpr ::std::uintptr_t rva = 0xD75DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupPhotoDesc"; using Fn = Fn_get_GroupPhotoDesc; };
    ::RPG::Client::TextID get_GroupPhotoDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPPHOTODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_GROUPPHOTODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockPicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockPicPath { static constexpr ::std::uintptr_t rva = 0xD75DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockPicPath"; using Fn = Fn_get_UnlockPicPath; };
    ::System::String* get_UnlockPicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCKPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_UNLOCKPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TaskOption = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskOption { static constexpr ::std::uintptr_t rva = 0xD75D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskOption"; using Fn = Fn_get_TaskOption; };
    ::Il2CppArray<::System::UInt32>* get_TaskOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_TASKOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_TASKOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MalePicPath = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MalePicPath { static constexpr ::std::uintptr_t rva = 0xD75D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MalePicPath"; using Fn = Fn_get_MalePicPath; };
    ::Il2CppArray<::System::String*>* get_MalePicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MALEPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_MALEPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FemalePicPath = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FemalePicPath { static constexpr ::std::uintptr_t rva = 0xD75D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FemalePicPath"; using Fn = Fn_get_FemalePicPath; };
    ::Il2CppArray<::System::String*>* get_FemalePicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FEMALEPICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONDETAILDATA_GET_FEMALEPICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionDetailData) == 0x28, "ActivityPhotoExhibitionDetailData size mismatch");
static_assert(offsetof(ActivityPhotoExhibitionDetailData, m_Row) == 0x10, "ActivityPhotoExhibitionDetailData.m_Row offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionDetailData, m_GroupDataRef_k_u_BackingField) == 0x18, "ActivityPhotoExhibitionDetailData.m_GroupDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionDetailData, m_ID_k_u_BackingField) == 0x20, "ActivityPhotoExhibitionDetailData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
