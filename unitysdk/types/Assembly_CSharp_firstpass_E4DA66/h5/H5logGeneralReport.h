#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_H5LOGGENERALREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xB91B020)
#define MIHOYO_SDK_H5LOGGENERALREPORT_CCTOR_OFFSET UNITYSDK_OFFSET(0xB91B030)
#define MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORT_OFFSET UNITYSDK_OFFSET(0xB91AA70)
#define MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORTASYNC_OFFSET UNITYSDK_OFFSET(0xB91AEB0)
#define MIHOYO_SDK_H5LOGGENERALREPORT_REPORTINNER_OFFSET UNITYSDK_OFFSET(0xB91ACA0)

namespace MiHoYo::SDK {
namespace offsets {
struct H5logGeneralReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0xA460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB91B020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB91B030u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0xB91AA70u;
    static constexpr ::std::uintptr_t kRva_LogReportAsync = 0xB91AEB0u;
    static constexpr ::std::uintptr_t kRva_ReportInner = 0xB91ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t H5logGeneralReport_TypeDefinitionIndex = 48333u;
#pragma pack(push, 1)
class H5logGeneralReport : public ::Il2CppObject {
public:
    using ModuleType = ::MiHoYo::SDK::H5logGeneralReport__ModuleType;
    using LogLevel = ::MiHoYo::SDK::H5logGeneralReport__LogLevel;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::H5logGeneralReport__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::H5logGeneralReport** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::H5logGeneralReport**>(::Il2CppClass::GetStaticFieldFromIndex(H5logGeneralReport_TypeDefinitionIndex, 0xA460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB91B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB91B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0xB91AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::H5logGeneralReport__LogLevel a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LogReportAsync = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, const ::MethodInfo*);
    struct Hook_LogReportAsync { static constexpr ::std::uintptr_t rva = 0xB91AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReportAsync"; using Fn = Fn_LogReportAsync; };
    ::System::Void LogReportAsync(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::H5logGeneralReport__LogLevel a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORTASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_LOGREPORTASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportInner = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportInner { static constexpr ::std::uintptr_t rva = 0xB91ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportInner"; using Fn = Fn_ReportInner; };
    ::System::Void ReportInner(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::H5logGeneralReport__LogLevel a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGGENERALREPORT_REPORTINNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::MiHoYo::SDK::H5logGeneralReport__LogLevel, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGGENERALREPORT_REPORTINNER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(H5logGeneralReport) == 0x10, "H5logGeneralReport size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
