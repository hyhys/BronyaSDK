#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB972550)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKReportModel__UploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceInfo = 0x10u;
    static constexpr ::std::size_t kField_userInfo = 0x18u;
    static constexpr ::std::size_t kField_versionInfo = 0x20u;
    static constexpr ::std::size_t kField_logInfo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB972550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKReportModel__UploadContent_TypeDefinitionIndex = 48214u;
#pragma pack(push, 1)
class MiHoYoSDKReportModel__UploadContent : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKReportModel__DeviceInfo* deviceInfo; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKReportModel__UserInfo* userInfo; // 0x18
    ::MiHoYo::SDK::MiHoYoSDKReportModel__VersionInfo* versionInfo; // 0x20
    ::MiHoYo::SDK::MiHoYoSDKReportModel__LogInfo* logInfo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB972550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKReportModel__UploadContent) == 0x30, "MiHoYoSDKReportModel__UploadContent size mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UploadContent, deviceInfo) == 0x10, "MiHoYoSDKReportModel__UploadContent.deviceInfo offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UploadContent, userInfo) == 0x18, "MiHoYoSDKReportModel__UploadContent.userInfo offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UploadContent, versionInfo) == 0x20, "MiHoYoSDKReportModel__UploadContent.versionInfo offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__UploadContent, logInfo) == 0x28, "MiHoYoSDKReportModel__UploadContent.logInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
