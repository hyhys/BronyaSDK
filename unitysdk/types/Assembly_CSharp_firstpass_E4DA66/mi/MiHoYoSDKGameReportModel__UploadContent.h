#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB967CD0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__UploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48200u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_device_info = 0x10u;
    static constexpr ::std::size_t kField_user_info = 0x18u;
    static constexpr ::std::size_t kField_version_info = 0x20u;
    static constexpr ::std::size_t kField_log_info = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__UploadContent_TypeDefinitionIndex = 48200u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__UploadContent : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKGameReportModel__DeviceInfo* device_info; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKGameReportModel__UserInfo* user_info; // 0x18
    ::MiHoYo::SDK::MiHoYoSDKGameReportModel__VersionInfo* version_info; // 0x20
    ::MiHoYo::SDK::MiHoYoSDKGameReportModel__LogInfo* log_info; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_UPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__UploadContent) == 0x30, "MiHoYoSDKGameReportModel__UploadContent size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UploadContent, device_info) == 0x10, "MiHoYoSDKGameReportModel__UploadContent.device_info offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UploadContent, user_info) == 0x18, "MiHoYoSDKGameReportModel__UploadContent.user_info offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UploadContent, version_info) == 0x20, "MiHoYoSDKGameReportModel__UploadContent.version_info offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__UploadContent, log_info) == 0x28, "MiHoYoSDKGameReportModel__UploadContent.log_info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
