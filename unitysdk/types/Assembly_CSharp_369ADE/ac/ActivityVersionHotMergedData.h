#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityVersionHotData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD810E60)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_MERGEITEMS_OFFSET UNITYSDK_OFFSET(0xD810FE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD811AE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xD811CB0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD811DE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOID_OFFSET UNITYSDK_OFFSET(0xD811F10)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOPARAMS_OFFSET UNITYSDK_OFFSET(0xD812040)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISSHOWGOTOBUTTON_OFFSET UNITYSDK_OFFSET(0xD812170)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOTBEGIN_OFFSET UNITYSDK_OFFSET(0xD8122A0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD8126F0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDED_OFFSET UNITYSDK_OFFSET(0xD812A80)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD8123C0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD812770)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_SOURCEDATALIST_OFFSET UNITYSDK_OFFSET(0xD812AE0)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_REPRESENTATIVEDATA_OFFSET UNITYSDK_OFFSET(0xD811C30)
#define RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOWSTAMP_OFFSET UNITYSDK_OFFSET(0xD812300)

namespace RPG::Client {
namespace offsets {
struct ActivityVersionHotMergedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64105u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SourceDataList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD810E60u;
    static constexpr ::std::uintptr_t kRva_m_MergeItems = 0xD810FE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD811AE0u;
    static constexpr int kSlot_get_Name = 28;
    static constexpr ::std::uintptr_t kRva_get_TagType = 0xD811CB0u;
    static constexpr int kSlot_get_TagType = 30;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD811DE0u;
    static constexpr int kSlot_get_IconPath = 31;
    static constexpr ::std::uintptr_t kRva_get_GotoID = 0xD811F10u;
    static constexpr int kSlot_get_GotoID = 32;
    static constexpr ::std::uintptr_t kRva_get_GotoParams = 0xD812040u;
    static constexpr int kSlot_get_GotoParams = 33;
    static constexpr ::std::uintptr_t kRva_get_IsShowGotoButton = 0xD812170u;
    static constexpr int kSlot_get_IsShowGotoButton = 34;
    static constexpr ::std::uintptr_t kRva_get_NotBegin = 0xD8122A0u;
    static constexpr int kSlot_get_NotBegin = 37;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD8126F0u;
    static constexpr int kSlot_get_IsInSchedule = 35;
    static constexpr ::std::uintptr_t kRva_get_Ended = 0xD812A80u;
    static constexpr int kSlot_get_Ended = 38;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xD8123C0u;
    static constexpr int kSlot_get_BeginTimeStamp = 39;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xD812770u;
    static constexpr int kSlot_get_EndTimeStamp = 40;
    static constexpr ::std::uintptr_t kRva_get_SourceDataList = 0xD812AE0u;
    static constexpr ::std::uintptr_t kRva_get_u_RepresentativeData = 0xD811C30u;
    static constexpr ::std::uintptr_t kRva_get_u_NowStamp = 0xD812300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityVersionHotMergedData_TypeDefinitionIndex = 64105u;
#pragma pack(push, 1)
class ActivityVersionHotMergedData : public ::RPG::Client::ActivityVersionHotData {
public:
    ::Il2CppList<::RPG::Client::IActivityHotData*>* m_SourceDataList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD810E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::IActivityHotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IActivityHotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MergeItems { static constexpr ::std::uintptr_t rva = 0xD810FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeItems"; using Fn = Fn_m_MergeItems; };
    ::System::Void m_MergeItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_MERGEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_MERGEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD811AE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_TagType = ::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagType { static constexpr ::std::uintptr_t rva = 0xD811CB0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_TagType"; using Fn = Fn_get_TagType; };
    ::RPG::GameCore::ActivityHotTagType get_TagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_TAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHotTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_TAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivityHotTagType CallVirtual_get_TagType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivityHotTagType>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD811DE0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_GotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoID { static constexpr ::std::uintptr_t rva = 0xD811F10u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_GotoID"; using Fn = Fn_get_GotoID; };
    ::System::UInt32 get_GotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GotoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_GotoParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoParams { static constexpr ::std::uintptr_t rva = 0xD812040u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_GotoParams"; using Fn = Fn_get_GotoParams; };
    ::Il2CppArray<::System::UInt32>* get_GotoParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_GOTOPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_GotoParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsShowGotoButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowGotoButton { static constexpr ::std::uintptr_t rva = 0xD812170u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IsShowGotoButton"; using Fn = Fn_get_IsShowGotoButton; };
    ::System::Boolean get_IsShowGotoButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISSHOWGOTOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISSHOWGOTOBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowGotoButton() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_NotBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotBegin { static constexpr ::std::uintptr_t rva = 0xD8122A0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_NotBegin"; using Fn = Fn_get_NotBegin; };
    ::System::Boolean get_NotBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOTBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOTBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NotBegin() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD8126F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSchedule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_Ended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ended { static constexpr ::std::uintptr_t rva = 0xD812A80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_Ended"; using Fn = Fn_get_Ended; };
    ::System::Boolean get_Ended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Ended() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xD8123C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_BeginTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xD812770u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_EndTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_SourceDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceDataList { static constexpr ::std::uintptr_t rva = 0xD812AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceDataList"; using Fn = Fn_get_SourceDataList; };
    ::Il2CppObject* get_SourceDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_SOURCEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_SOURCEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RepresentativeData = ::RPG::Client::IActivityHotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RepresentativeData { static constexpr ::std::uintptr_t rva = 0xD811C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RepresentativeData"; using Fn = Fn_get_u_RepresentativeData; };
    ::RPG::Client::IActivityHotData* get_u_RepresentativeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_REPRESENTATIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityHotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_REPRESENTATIVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NowStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NowStamp { static constexpr ::std::uintptr_t rva = 0xD812300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NowStamp"; using Fn = Fn_get_u_NowStamp; };
    ::System::UInt32 get_u_NowStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOWSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYVERSIONHOTMERGEDDATA_GET_NOWSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityVersionHotMergedData) == 0x30, "ActivityVersionHotMergedData size mismatch");
static_assert(offsetof(ActivityVersionHotMergedData, m_SourceDataList) == 0x28, "ActivityVersionHotMergedData.m_SourceDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
