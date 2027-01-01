#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_REPORTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB967DA0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__ReportInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48205u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_ip = 0x20u;
    static constexpr ::std::size_t kField_client_version = 0x28u;
    static constexpr ::std::size_t kField_region = 0x30u;
    static constexpr ::std::size_t kField_register_cps = 0x38u;
    static constexpr ::std::size_t kField_current_cps = 0x40u;
    static constexpr ::std::size_t kField_uid = 0x48u;
    static constexpr ::std::size_t kField_tag = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__ReportInfo_TypeDefinitionIndex = 48205u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__ReportInfo : public ::Il2CppObject {
public:
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* ip; // 0x20
    ::System::String* client_version; // 0x28
    ::System::String* region; // 0x30
    ::System::String* register_cps; // 0x38
    ::System::String* current_cps; // 0x40
    ::System::String* uid; // 0x48
    ::System::String* tag; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_REPORTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_REPORTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__ReportInfo) == 0x58, "MiHoYoSDKGameReportModel__ReportInfo size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, applicationId) == 0x10, "MiHoYoSDKGameReportModel__ReportInfo.applicationId offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, applicationName) == 0x18, "MiHoYoSDKGameReportModel__ReportInfo.applicationName offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, ip) == 0x20, "MiHoYoSDKGameReportModel__ReportInfo.ip offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, client_version) == 0x28, "MiHoYoSDKGameReportModel__ReportInfo.client_version offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, region) == 0x30, "MiHoYoSDKGameReportModel__ReportInfo.region offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, register_cps) == 0x38, "MiHoYoSDKGameReportModel__ReportInfo.register_cps offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, current_cps) == 0x40, "MiHoYoSDKGameReportModel__ReportInfo.current_cps offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, uid) == 0x48, "MiHoYoSDKGameReportModel__ReportInfo.uid offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__ReportInfo, tag) == 0x50, "MiHoYoSDKGameReportModel__ReportInfo.tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
