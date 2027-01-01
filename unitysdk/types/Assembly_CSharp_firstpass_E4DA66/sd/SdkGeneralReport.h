#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKGENERALREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D28A0)
#define MIHOYO_SDK_SDKGENERALREPORT_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9D28B0)
#define MIHOYO_SDK_SDKGENERALREPORT_REPORT_OFFSET UNITYSDK_OFFSET(0xB9D25D0)

namespace MiHoYo::SDK {
namespace offsets {
struct SdkGeneralReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0xA5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D28A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9D28B0u;
    static constexpr ::std::uintptr_t kRva_Report = 0xB9D25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SdkGeneralReport_TypeDefinitionIndex = 48348u;
#pragma pack(push, 1)
class SdkGeneralReport : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SdkGeneralReport** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SdkGeneralReport**>(::Il2CppClass::GetStaticFieldFromIndex(SdkGeneralReport_TypeDefinitionIndex, 0xA5D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKGENERALREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKGENERALREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9D28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKGENERALREPORT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKGENERALREPORT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportEnumDefine__ActionIdType, ::MiHoYo::SDK::ReportEnumDefine__ReportType, ::MiHoYo::SDK::ReportEnumDefine__ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0xB9D25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(::MiHoYo::SDK::ReportEnumDefine__ActionIdType a1, ::MiHoYo::SDK::ReportEnumDefine__ReportType a2, ::MiHoYo::SDK::ReportEnumDefine__ReportStage a3, ::MiHoYo::SDK::JSONObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKGENERALREPORT_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportEnumDefine__ActionIdType, ::MiHoYo::SDK::ReportEnumDefine__ReportType, ::MiHoYo::SDK::ReportEnumDefine__ReportStage, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKGENERALREPORT_REPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SdkGeneralReport) == 0x10, "SdkGeneralReport size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
