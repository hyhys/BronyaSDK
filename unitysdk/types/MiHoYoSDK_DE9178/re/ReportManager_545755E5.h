#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE37310)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE37320)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_BUSINESSREPORT_OFFSET UNITYSDK_OFFSET(0x1DE35EE0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_SETREPORTTARGET_OFFSET UNITYSDK_OFFSET(0x1DE0B840)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_GETMINORLOGSTOREURL_OFFSET UNITYSDK_OFFSET(0x1DE35FC0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PREPBUSINESSREPORT_OFFSET UNITYSDK_OFFSET(0x1DE36560)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_VALIDATECONTENT_OFFSET UNITYSDK_OFFSET(0x1DE36750)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_INFO_OFFSET UNITYSDK_OFFSET(0x1DE0BE90)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_DEBUG_OFFSET UNITYSDK_OFFSET(0x1DE36BA0)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_WARNING_OFFSET UNITYSDK_OFFSET(0x1DE09F30)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_ERROR_OFFSET UNITYSDK_OFFSET(0x1DE0B070)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_H5LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DE36D30)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PARSEANDREPORT_OFFSET UNITYSDK_OFFSET(0x1DE36E10)
#define MIHOYO_SDK_HOYOPASS_REPORTMANAGER_REPORTBYLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE37270)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct ReportManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x479F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE37310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE37320u;
    static constexpr ::std::uintptr_t kRva_BusinessReport = 0x1DE35EE0u;
    static constexpr ::std::uintptr_t kRva_SetReportTarget = 0x1DE0B840u;
    static constexpr ::std::uintptr_t kRva_GetMinorLogStoreUrl = 0x1DE35FC0u;
    static constexpr ::std::uintptr_t kRva_PrepBusinessReport = 0x1DE36560u;
    static constexpr ::std::uintptr_t kRva_ValidateContent = 0x1DE36750u;
    static constexpr ::std::uintptr_t kRva_Info = 0x1DE0BE90u;
    static constexpr ::std::uintptr_t kRva_Debug = 0x1DE36BA0u;
    static constexpr ::std::uintptr_t kRva_Warning = 0x1DE09F30u;
    static constexpr ::std::uintptr_t kRva_Error = 0x1DE0B070u;
    static constexpr ::std::uintptr_t kRva_H5logReport = 0x1DE36D30u;
    static constexpr ::std::uintptr_t kRva_ParseAndReport = 0x1DE36E10u;
    static constexpr ::std::uintptr_t kRva_ReportByLevel = 0x1DE37270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReportManager_TypeDefinitionIndex = 8405u;
#pragma pack(push, 1)
class ReportManager : public ::Il2CppObject {
public:
    using LogLevel = ::MiHoYo::SDK::HoYoPass::ReportManager__LogLevel;
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::HoYoPass::ReportManager__u_u_c_u_DisplayClass24_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::ReportManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::ReportManager**>(::Il2CppClass::GetStaticFieldFromIndex(ReportManager_TypeDefinitionIndex, 0x479F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE37310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE37320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BusinessReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BusinessReport { static constexpr ::std::uintptr_t rva = 0x1DE35EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BusinessReport"; using Fn = Fn_BusinessReport; };
    ::System::Void BusinessReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_BUSINESSREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_BUSINESSREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReportTarget = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::ReportManager__LogLevel, const ::MethodInfo*);
    struct Hook_SetReportTarget { static constexpr ::std::uintptr_t rva = 0x1DE0B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReportTarget"; using Fn = Fn_SetReportTarget; };
    ::System::Void SetReportTarget(::MiHoYo::SDK::HoYoPass::ReportManager__LogLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_SETREPORTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::ReportManager__LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_SETREPORTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMinorLogStoreUrl = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMinorLogStoreUrl { static constexpr ::std::uintptr_t rva = 0x1DE35FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinorLogStoreUrl"; using Fn = Fn_GetMinorLogStoreUrl; };
    ::System::String* GetMinorLogStoreUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_GETMINORLOGSTOREURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_GETMINORLOGSTOREURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrepBusinessReport = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_PrepBusinessReport { static constexpr ::std::uintptr_t rva = 0x1DE36560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepBusinessReport"; using Fn = Fn_PrepBusinessReport; };
    ::System::Void PrepBusinessReport(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId a1, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportType a2, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportStage a3, ::MiHoYo::SDK::JSONObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PREPBUSINESSREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportActionId, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportType, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PREPBUSINESSREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateContent = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ValidateContent { static constexpr ::std::uintptr_t rva = 0x1DE36750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateContent"; using Fn = Fn_ValidateContent; };
    ::System::Boolean ValidateContent(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_VALIDATECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_VALIDATECONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Info = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Info { static constexpr ::std::uintptr_t rva = 0x1DE0BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info; };
    ::System::Void Info(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_INFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Debug = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Debug { static constexpr ::std::uintptr_t rva = 0x1DE36BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Debug"; using Fn = Fn_Debug; };
    ::System::Void Debug(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_DEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_DEBUG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Warning = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Warning { static constexpr ::std::uintptr_t rva = 0x1DE09F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warning"; using Fn = Fn_Warning; };
    ::System::Void Warning(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_WARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_WARNING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x1DE0B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    ::System::Void Error(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_ERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_H5logReport = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_H5logReport { static constexpr ::std::uintptr_t rva = 0x1DE36D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "H5logReport"; using Fn = Fn_H5logReport; };
    ::System::Void H5logReport(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_H5LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_H5LOGREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAndReport = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ParseAndReport { static constexpr ::std::uintptr_t rva = 0x1DE36E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAndReport"; using Fn = Fn_ParseAndReport; };
    ::System::Void ParseAndReport(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PARSEANDREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_PARSEANDREPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportByLevel = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportLevel, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportByLevel { static constexpr ::std::uintptr_t rva = 0x1DE37270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportByLevel"; using Fn = Fn_ReportByLevel; };
    ::System::Void ReportByLevel(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportLevel a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_REPORTMANAGER_REPORTBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ReportLevel, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_REPORTMANAGER_REPORTBYLEVEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReportManager) == 0x10, "ReportManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
