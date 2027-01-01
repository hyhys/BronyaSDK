#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_VERSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB967DC0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__VersionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48203u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client_version = 0x10u;
    static constexpr ::std::size_t kField_sdk_env = 0x18u;
    static constexpr ::std::size_t kField_sdk_version = 0x20u;
    static constexpr ::std::size_t kField_log_version = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__VersionInfo_TypeDefinitionIndex = 48203u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__VersionInfo : public ::Il2CppObject {
public:
    ::System::String* client_version; // 0x10
    ::System::Int32 sdk_env; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* sdk_version; // 0x20
    ::System::String* log_version; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_VERSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_VERSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__VersionInfo) == 0x30, "MiHoYoSDKGameReportModel__VersionInfo size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__VersionInfo, client_version) == 0x10, "MiHoYoSDKGameReportModel__VersionInfo.client_version offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__VersionInfo, sdk_env) == 0x18, "MiHoYoSDKGameReportModel__VersionInfo.sdk_env offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__VersionInfo, sdk_version) == 0x20, "MiHoYoSDKGameReportModel__VersionInfo.sdk_version offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__VersionInfo, log_version) == 0x28, "MiHoYoSDKGameReportModel__VersionInfo.log_version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
