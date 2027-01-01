#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityVersionHotData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD80DEE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD80E320)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAMESTR_OFFSET UNITYSDK_OFFSET(0xD80E530)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD80E890)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD80EAA0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NOTBEGIN_OFFSET UNITYSDK_OFFSET(0xD80EBB0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDED_OFFSET UNITYSDK_OFFSET(0xD80EC10)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD80EC70)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD80ED00)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISSHOWGOTOBUTTON_OFFSET UNITYSDK_OFFSET(0xD80ED90)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD80EF70)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOPARAMS_OFFSET UNITYSDK_OFFSET(0xD80F0E0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD80E1B0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD80EB00)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_PANELDATA_OFFSET UNITYSDK_OFFSET(0xD80EED0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_CHALLENGETITLE_OFFSET UNITYSDK_OFFSET(0xD80E730)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotChallengeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64102u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupData = 0x28u;
    static constexpr ::std::size_t kField_m_GroupType = 0x30u;
    static constexpr ::std::size_t kField_m_ActivityPanelID = 0x34u;
    static constexpr ::std::size_t kField_m_HandbookGotoID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80DEE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD80E320u;
    static constexpr int kSlot_get_Name = 28;
    static constexpr ::std::uintptr_t kRva_get_NameStr = 0xD80E530u;
    static constexpr int kSlot_get_NameStr = 29;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD80E890u;
    static constexpr int kSlot_get_IconPath = 31;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD80EAA0u;
    static constexpr int kSlot_get_IsInSchedule = 35;
    static constexpr ::std::uintptr_t kRva_get_NotBegin = 0xD80EBB0u;
    static constexpr int kSlot_get_NotBegin = 37;
    static constexpr ::std::uintptr_t kRva_get_Ended = 0xD80EC10u;
    static constexpr int kSlot_get_Ended = 38;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD80EC70u;
    static constexpr int kSlot_get_BeginTimeStamp = 39;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD80ED00u;
    static constexpr int kSlot_get_EndTimeStamp = 40;
    static constexpr ::std::uintptr_t kRva_get_IsShowGotoButton = 0xD80ED90u;
    static constexpr int kSlot_get_IsShowGotoButton = 34;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD80EF70u;
    static constexpr int kSlot_get_GotoID = 32;
    static constexpr ::std::uintptr_t kRva_get_GotoParams = 0xD80F0E0u;
    static constexpr int kSlot_get_GotoParams = 33;
    static constexpr ::std::uintptr_t kRva_get_u_GroupID = 0xD80E1B0u;
    static constexpr ::std::uintptr_t kRva_get_u_ScheduleData = 0xD80EB00u;
    static constexpr ::std::uintptr_t kRva_get_u_PanelData = 0xD80EED0u;
    static constexpr ::std::uintptr_t kRva_get_u_ChallengeTitle = 0xD80E730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotChallengeData_TypeDefinitionIndex = 64102u;
#pragma pack(push, 1)
class ActivityVersionHotChallengeData : public ::RPG::Client::ActivityVersionHotData {
public:
    ::RPG::Client::ChallengeGroupData* m_GroupData; // 0x28
    ::RPG::GameCore::ChallengeGroupType m_GroupType; // 0x30
    ::System::UInt32 m_ActivityPanelID; // 0x34
    ::System::UInt32 m_HandbookGotoID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ActivityHotVersionStatRow* a2, ::RPG::GameCore::ChallengeGroupType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityHotVersionStatRow*, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD80E320u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_NameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameStr { static constexpr ::std::uintptr_t rva = 0xD80E530u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NameStr"; using Fn = Fn_get_NameStr; };
    ::System::String* get_NameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameStr() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD80E890u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD80EAA0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_NotBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotBegin { static constexpr ::std::uintptr_t rva = 0xD80EBB0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_NotBegin"; using Fn = Fn_get_NotBegin; };
    ::System::Boolean get_NotBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NOTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_NOTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NotBegin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_Ended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ended { static constexpr ::std::uintptr_t rva = 0xD80EC10u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_Ended"; using Fn = Fn_get_Ended; };
    ::System::Boolean get_Ended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Ended() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD80EC70u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD80ED00u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_IsShowGotoButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowGotoButton { static constexpr ::std::uintptr_t rva = 0xD80ED90u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IsShowGotoButton"; using Fn = Fn_get_IsShowGotoButton; };
    ::System::Boolean get_IsShowGotoButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISSHOWGOTOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_ISSHOWGOTOBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowGotoButton() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD80EF70u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GotoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_GotoParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoParams { static constexpr ::std::uintptr_t rva = 0xD80F0E0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_GotoParams"; using Fn = Fn_get_GotoParams; };
    ::Il2CppArray<::System::UInt32>* get_GotoParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GOTOPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_GotoParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_u_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GroupID { static constexpr ::std::uintptr_t rva = 0xD80E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GroupID"; using Fn = Fn_get_u_GroupID; };
    ::System::UInt32 get_u_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD80EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ScheduleData"; using Fn = Fn_get_u_ScheduleData; };
    ::RPG::Client::ScheduleData* get_u_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PanelData { static constexpr ::std::uintptr_t rva = 0xD80EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PanelData"; using Fn = Fn_get_u_PanelData; };
    ::RPG::Client::ActivityPanelData* get_u_PanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_PANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_PANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ChallengeTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ChallengeTitle { static constexpr ::std::uintptr_t rva = 0xD80E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ChallengeTitle"; using Fn = Fn_get_u_ChallengeTitle; };
    ::RPG::Client::TextID get_u_ChallengeTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_CHALLENGETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTCHALLENGEDATA_GET_CHALLENGETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotChallengeData) == 0x40, "ActivityVersionHotChallengeData size mismatch");
static_assert(offsetof(ActivityVersionHotChallengeData, m_GroupData) == 0x28, "ActivityVersionHotChallengeData.m_GroupData offset mismatch");
static_assert(offsetof(ActivityVersionHotChallengeData, m_GroupType) == 0x30, "ActivityVersionHotChallengeData.m_GroupType offset mismatch");
static_assert(offsetof(ActivityVersionHotChallengeData, m_ActivityPanelID) == 0x34, "ActivityVersionHotChallengeData.m_ActivityPanelID offset mismatch");
static_assert(offsetof(ActivityVersionHotChallengeData, m_HandbookGotoID) == 0x38, "ActivityVersionHotChallengeData.m_HandbookGotoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
