#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9CC590)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xB9CF4C0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_NAME_OFFSET UNITYSDK_OFFSET(0xB9CF4D0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xB9CF4E0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SESSIONID_OFFSET UNITYSDK_OFFSET(0xB9CF4F0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0xB9CF500)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SETTINGS_OFFSET UNITYSDK_OFFSET(0xB9CF510)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGIN_OFFSET UNITYSDK_OFFSET(0xB9CD2A0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGE_OFFSET UNITYSDK_OFFSET(0xB9CD300)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_TOTALMILLISECONDSFORALLSTAGES_OFFSET UNITYSDK_OFFSET(0xB9CDCA0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DURATIONBETWEENCURRENTITEMS_OFFSET UNITYSDK_OFFSET(0xB9CF650)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_NEWSESSION_OFFSET UNITYSDK_OFFSET(0xB9CF530)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_RESETDATA_OFFSET UNITYSDK_OFFSET(0xB9CCEF0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CREATEDATASEQUENCE_OFFSET UNITYSDK_OFFSET(0xB9CF550)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DATASEQUENCE_FULLED_OFFSET UNITYSDK_OFFSET(0xB9CF810)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGINAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CF940)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STOPAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CFB30)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CC5F0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_AUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9CFE30)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_DATAFULLED_OFFSET UNITYSDK_OFFSET(0xB9CC650)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_DATAFULLED_OFFSET UNITYSDK_OFFSET(0xB9CFE90)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ONREPORTTIMER_OFFSET UNITYSDK_OFFSET(0xB9CFEF0)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGENAMES_OFFSET UNITYSDK_OFFSET(0xB9D0250)
#define MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CLEARDATASAFTERAUTOREPORT_OFFSET UNITYSDK_OFFSET(0xB9D00A0)

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48523u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_onDataFulled = 0x18u;
    static constexpr ::std::size_t kField_m_Settings_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_reportTimer = 0x28u;
    static constexpr ::std::size_t kField_datas = 0x30u;
    static constexpr ::std::size_t kField_onAutoReport = 0x38u;
    static constexpr ::std::size_t kField_m_SessionId_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_sharedSessionId = 0x44F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9CC590u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xB9CF4C0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xB9CF4D0u;
    static constexpr ::std::uintptr_t kRva_get_SessionId = 0xB9CF4E0u;
    static constexpr ::std::uintptr_t kRva_set_SessionId = 0xB9CF4F0u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0xB9CF500u;
    static constexpr ::std::uintptr_t kRva_set_Settings = 0xB9CF510u;
    static constexpr ::std::uintptr_t kRva_Begin = 0xB9CD2A0u;
    static constexpr ::std::uintptr_t kRva_Stage = 0xB9CD300u;
    static constexpr ::std::uintptr_t kRva_get_TotalMillisecondsForAllStages = 0xB9CDCA0u;
    static constexpr ::std::uintptr_t kRva_DurationBetweenCurrentItems = 0xB9CF650u;
    static constexpr ::std::uintptr_t kRva_NewSession = 0xB9CF530u;
    static constexpr ::std::uintptr_t kRva_ResetData = 0xB9CCEF0u;
    static constexpr ::std::uintptr_t kRva_CreateDataSequence = 0xB9CF550u;
    static constexpr ::std::uintptr_t kRva_DataSequence_Fulled = 0xB9CF810u;
    static constexpr ::std::uintptr_t kRva_BeginAutoReport = 0xB9CF940u;
    static constexpr ::std::uintptr_t kRva_StopAutoReport = 0xB9CFB30u;
    static constexpr ::std::uintptr_t kRva_add_AutoReport = 0xB9CC5F0u;
    static constexpr ::std::uintptr_t kRva_remove_AutoReport = 0xB9CFE30u;
    static constexpr ::std::uintptr_t kRva_add_DataFulled = 0xB9CC650u;
    static constexpr ::std::uintptr_t kRva_remove_DataFulled = 0xB9CFE90u;
    static constexpr ::std::uintptr_t kRva_OnReportTimer = 0xB9CFEF0u;
    static constexpr ::std::uintptr_t kRva_StageNames = 0xB9D0250u;
    static constexpr ::std::uintptr_t kRva_ClearDatasAfterAutoReport = 0xB9D00A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReporterEvent_TypeDefinitionIndex = 48523u;
#pragma pack(push, 1)
class ReporterEvent : public ::Il2CppObject {
public:
    using ReporterEventSettings = ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings;
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::MiHoYo::SDK::ReporterUtil::DataFulledHandler* onDataFulled; // 0x18
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings* m_Settings_k_u_BackingField; // 0x20
    ::MiHoYo::SDK::ReporterUtil::ReporterTimer* reportTimer; // 0x28
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence*>* datas; // 0x30
    ::MiHoYo::SDK::ReporterUtil::AutoReportHandler* onAutoReport; // 0x38
    ::System::UInt32 m_SessionId_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_sharedSessionId() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ReporterEvent_TypeDefinitionIndex, 0x44F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9CC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xB9CF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xB9CF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SessionId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionId { static constexpr ::std::uintptr_t rva = 0xB9CF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionId"; using Fn = Fn_get_SessionId; };
    ::System::UInt32 get_SessionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SESSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SESSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SessionId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SessionId { static constexpr ::std::uintptr_t rva = 0xB9CF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionId"; using Fn = Fn_set_SessionId; };
    ::System::Void set_SessionId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Settings = ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0xB9CF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Settings = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings*, const ::MethodInfo*);
    struct Hook_set_Settings { static constexpr ::std::uintptr_t rva = 0xB9CF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Settings"; using Fn = Fn_set_Settings; };
    ::System::Void set_Settings(::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterEvent__ReporterEventSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_SET_SETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Begin = ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0xB9CD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataItem* Begin(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataItem* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stage = ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Stage { static constexpr ::std::uintptr_t rva = 0xB9CD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stage"; using Fn = Fn_Stage; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* Stage(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_TotalMillisecondsForAllStages = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMillisecondsForAllStages { static constexpr ::std::uintptr_t rva = 0xB9CDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMillisecondsForAllStages"; using Fn = Fn_get_TotalMillisecondsForAllStages; };
    ::System::Int64 get_TotalMillisecondsForAllStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_TOTALMILLISECONDSFORALLSTAGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_GET_TOTALMILLISECONDSFORALLSTAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DurationBetweenCurrentItems = ::System::Int64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DurationBetweenCurrentItems { static constexpr ::std::uintptr_t rva = 0xB9CF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DurationBetweenCurrentItems"; using Fn = Fn_DurationBetweenCurrentItems; };
    ::System::Int64 DurationBetweenCurrentItems(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DURATIONBETWEENCURRENTITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DURATIONBETWEENCURRENTITEMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NewSession = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NewSession { static constexpr ::std::uintptr_t rva = 0xB9CF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewSession"; using Fn = Fn_NewSession; };
    ::System::Void NewSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_NEWSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_NEWSESSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetData { static constexpr ::std::uintptr_t rva = 0xB9CCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetData"; using Fn = Fn_ResetData; };
    ::System::Void ResetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_RESETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDataSequence = ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateDataSequence { static constexpr ::std::uintptr_t rva = 0xB9CF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataSequence"; using Fn = Fn_CreateDataSequence; };
    ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* CreateDataSequence(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CREATEDATASEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CREATEDATASEQUENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DataSequence_Fulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence*, const ::MethodInfo*);
    struct Hook_DataSequence_Fulled { static constexpr ::std::uintptr_t rva = 0xB9CF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataSequence_Fulled"; using Fn = Fn_DataSequence_Fulled; };
    ::System::Void DataSequence_Fulled(::MiHoYo::SDK::ReporterUtil::ReporterDataSequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DATASEQUENCE_FULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::ReporterDataSequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_DATASEQUENCE_FULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginAutoReport = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_BeginAutoReport { static constexpr ::std::uintptr_t rva = 0xB9CF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAutoReport"; using Fn = Fn_BeginAutoReport; };
    ::System::Void BeginAutoReport(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGINAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_BEGINAUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopAutoReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAutoReport { static constexpr ::std::uintptr_t rva = 0xB9CFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAutoReport"; using Fn = Fn_StopAutoReport; };
    ::System::Void StopAutoReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STOPAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STOPAUTOREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::AutoReportHandler*, const ::MethodInfo*);
    struct Hook_add_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9CC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_AutoReport"; using Fn = Fn_add_AutoReport; };
    ::System::Void add_AutoReport(::MiHoYo::SDK::ReporterUtil::AutoReportHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::AutoReportHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_AutoReport = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::AutoReportHandler*, const ::MethodInfo*);
    struct Hook_remove_AutoReport { static constexpr ::std::uintptr_t rva = 0xB9CFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_AutoReport"; using Fn = Fn_remove_AutoReport; };
    ::System::Void remove_AutoReport(::MiHoYo::SDK::ReporterUtil::AutoReportHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_AUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::AutoReportHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_AUTOREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DataFulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::DataFulledHandler*, const ::MethodInfo*);
    struct Hook_add_DataFulled { static constexpr ::std::uintptr_t rva = 0xB9CC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DataFulled"; using Fn = Fn_add_DataFulled; };
    ::System::Void add_DataFulled(::MiHoYo::SDK::ReporterUtil::DataFulledHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_DATAFULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::DataFulledHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ADD_DATAFULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DataFulled = ::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::DataFulledHandler*, const ::MethodInfo*);
    struct Hook_remove_DataFulled { static constexpr ::std::uintptr_t rva = 0xB9CFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DataFulled"; using Fn = Fn_remove_DataFulled; };
    ::System::Void remove_DataFulled(::MiHoYo::SDK::ReporterUtil::DataFulledHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_DATAFULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReporterUtil::DataFulledHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_REMOVE_DATAFULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReportTimer = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*);
    struct Hook_OnReportTimer { static constexpr ::std::uintptr_t rva = 0xB9CFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReportTimer"; using Fn = Fn_OnReportTimer; };
    ::System::Void OnReportTimer(::Il2CppObject* a1, ::System::Timers::ElapsedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ONREPORTTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Timers::ElapsedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_ONREPORTTIMER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StageNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_StageNames { static constexpr ::std::uintptr_t rva = 0xB9D0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StageNames"; using Fn = Fn_StageNames; };
    ::Il2CppArray<::System::String*>* StageNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGENAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_STAGENAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearDatasAfterAutoReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDatasAfterAutoReport { static constexpr ::std::uintptr_t rva = 0xB9D00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDatasAfterAutoReport"; using Fn = Fn_ClearDatasAfterAutoReport; };
    ::System::Void ClearDatasAfterAutoReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CLEARDATASAFTERAUTOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REPORTERUTIL_REPORTEREVENT_CLEARDATASAFTERAUTOREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReporterEvent) == 0x48, "ReporterEvent size mismatch");
static_assert(offsetof(ReporterEvent, m_Name_k_u_BackingField) == 0x10, "ReporterEvent.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterEvent, onDataFulled) == 0x18, "ReporterEvent.onDataFulled offset mismatch");
static_assert(offsetof(ReporterEvent, m_Settings_k_u_BackingField) == 0x20, "ReporterEvent.m_Settings_k_u_BackingField offset mismatch");
static_assert(offsetof(ReporterEvent, reportTimer) == 0x28, "ReporterEvent.reportTimer offset mismatch");
static_assert(offsetof(ReporterEvent, datas) == 0x30, "ReporterEvent.datas offset mismatch");
static_assert(offsetof(ReporterEvent, onAutoReport) == 0x38, "ReporterEvent.onAutoReport offset mismatch");
static_assert(offsetof(ReporterEvent, m_SessionId_k_u_BackingField) == 0x40, "ReporterEvent.m_SessionId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::ReporterUtil
