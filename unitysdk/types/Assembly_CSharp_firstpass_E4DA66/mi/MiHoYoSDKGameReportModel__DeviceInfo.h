#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_DEVICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB967D60)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKGameReportModel__DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48201u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ip = 0x10u;
    static constexpr ::std::size_t kField_plat = 0x18u;
    static constexpr ::std::size_t kField_device_id = 0x20u;
    static constexpr ::std::size_t kField_device_name = 0x28u;
    static constexpr ::std::size_t kField_device_model = 0x30u;
    static constexpr ::std::size_t kField_register_cps = 0x38u;
    static constexpr ::std::size_t kField_current_cps = 0x40u;
    static constexpr ::std::size_t kField_bundle_id = 0x48u;
    static constexpr ::std::size_t kField_os = 0x50u;
    static constexpr ::std::size_t kField_channel_id = 0x58u;
    static constexpr ::std::size_t kField_channel_subid = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKGameReportModel__DeviceInfo_TypeDefinitionIndex = 48201u;
#pragma pack(push, 1)
class MiHoYoSDKGameReportModel__DeviceInfo : public ::Il2CppObject {
public:
    ::System::String* ip; // 0x10
    ::System::Int32 plat; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* device_id; // 0x20
    ::System::String* device_name; // 0x28
    ::System::String* device_model; // 0x30
    ::System::String* register_cps; // 0x38
    ::System::String* current_cps; // 0x40
    ::System::String* bundle_id; // 0x48
    ::System::String* os; // 0x50
    ::System::String* channel_id; // 0x58
    ::System::String* channel_subid; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_DEVICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKGAMEREPORTMODEL_DEVICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKGameReportModel__DeviceInfo) == 0x68, "MiHoYoSDKGameReportModel__DeviceInfo size mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, ip) == 0x10, "MiHoYoSDKGameReportModel__DeviceInfo.ip offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, plat) == 0x18, "MiHoYoSDKGameReportModel__DeviceInfo.plat offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, device_id) == 0x20, "MiHoYoSDKGameReportModel__DeviceInfo.device_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, device_name) == 0x28, "MiHoYoSDKGameReportModel__DeviceInfo.device_name offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, device_model) == 0x30, "MiHoYoSDKGameReportModel__DeviceInfo.device_model offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, register_cps) == 0x38, "MiHoYoSDKGameReportModel__DeviceInfo.register_cps offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, current_cps) == 0x40, "MiHoYoSDKGameReportModel__DeviceInfo.current_cps offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, bundle_id) == 0x48, "MiHoYoSDKGameReportModel__DeviceInfo.bundle_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, os) == 0x50, "MiHoYoSDKGameReportModel__DeviceInfo.os offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, channel_id) == 0x58, "MiHoYoSDKGameReportModel__DeviceInfo.channel_id offset mismatch");
static_assert(offsetof(MiHoYoSDKGameReportModel__DeviceInfo, channel_subid) == 0x60, "MiHoYoSDKGameReportModel__DeviceInfo.channel_subid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
