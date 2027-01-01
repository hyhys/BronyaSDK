#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB972690)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKReportModel__DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48215u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ip = 0x10u;
    static constexpr ::std::size_t kField_platform = 0x18u;
    static constexpr ::std::size_t kField_systemInfo = 0x20u;
    static constexpr ::std::size_t kField_deviceId = 0x28u;
    static constexpr ::std::size_t kField_deviceName = 0x30u;
    static constexpr ::std::size_t kField_deviceModel = 0x38u;
    static constexpr ::std::size_t kField_registerCPS = 0x40u;
    static constexpr ::std::size_t kField_cps = 0x48u;
    static constexpr ::std::size_t kField_bundleId = 0x50u;
    static constexpr ::std::size_t kField_isp = 0x58u;
    static constexpr ::std::size_t kField_device_fp = 0x60u;
    static constexpr ::std::size_t kField_device_sciX = 0x68u;
    static constexpr ::std::size_t kField_device_sciY = 0x6Cu;
    static constexpr ::std::size_t kField_soft_sciX = 0x70u;
    static constexpr ::std::size_t kField_soft_sciY = 0x74u;
    static constexpr ::std::size_t kField_romCapacity = 0x78u;
    static constexpr ::std::size_t kField_romRemain = 0x80u;
    static constexpr ::std::size_t kField_ramCapacity = 0x88u;
    static constexpr ::std::size_t kField_ramRemain = 0x90u;
    static constexpr ::std::size_t kField_networkType = 0x98u;
    static constexpr ::std::size_t kField_wmac = 0xA0u;
    static constexpr ::std::size_t kField_addressMac = 0xA8u;
    static constexpr ::std::size_t kField_gpuName = 0xB0u;
    static constexpr ::std::size_t kField_gpuMemSize = 0xB8u;
    static constexpr ::std::size_t kField_processorCount = 0xC0u;
    static constexpr ::std::size_t kField_processorFrequency = 0xC8u;
    static constexpr ::std::size_t kField_processorType = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB972690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKReportModel__DeviceInfo_TypeDefinitionIndex = 48215u;
#pragma pack(push, 1)
class MiHoYoSDKReportModel__DeviceInfo : public ::Il2CppObject {
public:
    ::System::String* ip; // 0x10
    ::System::Int32 platform; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* systemInfo; // 0x20
    ::System::String* deviceId; // 0x28
    ::System::String* deviceName; // 0x30
    ::System::String* deviceModel; // 0x38
    ::System::String* registerCPS; // 0x40
    ::System::String* cps; // 0x48
    ::System::String* bundleId; // 0x50
    ::System::String* isp; // 0x58
    ::System::String* device_fp; // 0x60
    ::System::Int32 device_sciX; // 0x68
    ::System::Int32 device_sciY; // 0x6C
    ::System::Int32 soft_sciX; // 0x70
    ::System::Int32 soft_sciY; // 0x74
    ::System::Double romCapacity; // 0x78
    ::System::Double romRemain; // 0x80
    ::System::Double ramCapacity; // 0x88
    ::System::Double ramRemain; // 0x90
    ::System::String* networkType; // 0x98
    ::System::String* wmac; // 0xA0
    ::System::String* addressMac; // 0xA8
    ::System::String* gpuName; // 0xB0
    ::System::Double gpuMemSize; // 0xB8
    ::System::Int32 processorCount; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::System::Double processorFrequency; // 0xC8
    ::System::String* processorType; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB972690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKReportModel__DeviceInfo) == 0xD8, "MiHoYoSDKReportModel__DeviceInfo size mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, ip) == 0x10, "MiHoYoSDKReportModel__DeviceInfo.ip offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, platform) == 0x18, "MiHoYoSDKReportModel__DeviceInfo.platform offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, systemInfo) == 0x20, "MiHoYoSDKReportModel__DeviceInfo.systemInfo offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, deviceId) == 0x28, "MiHoYoSDKReportModel__DeviceInfo.deviceId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, deviceName) == 0x30, "MiHoYoSDKReportModel__DeviceInfo.deviceName offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, deviceModel) == 0x38, "MiHoYoSDKReportModel__DeviceInfo.deviceModel offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, registerCPS) == 0x40, "MiHoYoSDKReportModel__DeviceInfo.registerCPS offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, cps) == 0x48, "MiHoYoSDKReportModel__DeviceInfo.cps offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, bundleId) == 0x50, "MiHoYoSDKReportModel__DeviceInfo.bundleId offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, isp) == 0x58, "MiHoYoSDKReportModel__DeviceInfo.isp offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, device_fp) == 0x60, "MiHoYoSDKReportModel__DeviceInfo.device_fp offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, device_sciX) == 0x68, "MiHoYoSDKReportModel__DeviceInfo.device_sciX offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, device_sciY) == 0x6C, "MiHoYoSDKReportModel__DeviceInfo.device_sciY offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, soft_sciX) == 0x70, "MiHoYoSDKReportModel__DeviceInfo.soft_sciX offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, soft_sciY) == 0x74, "MiHoYoSDKReportModel__DeviceInfo.soft_sciY offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, romCapacity) == 0x78, "MiHoYoSDKReportModel__DeviceInfo.romCapacity offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, romRemain) == 0x80, "MiHoYoSDKReportModel__DeviceInfo.romRemain offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, ramCapacity) == 0x88, "MiHoYoSDKReportModel__DeviceInfo.ramCapacity offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, ramRemain) == 0x90, "MiHoYoSDKReportModel__DeviceInfo.ramRemain offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, networkType) == 0x98, "MiHoYoSDKReportModel__DeviceInfo.networkType offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, wmac) == 0xA0, "MiHoYoSDKReportModel__DeviceInfo.wmac offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, addressMac) == 0xA8, "MiHoYoSDKReportModel__DeviceInfo.addressMac offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, gpuName) == 0xB0, "MiHoYoSDKReportModel__DeviceInfo.gpuName offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, gpuMemSize) == 0xB8, "MiHoYoSDKReportModel__DeviceInfo.gpuMemSize offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, processorCount) == 0xC0, "MiHoYoSDKReportModel__DeviceInfo.processorCount offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, processorFrequency) == 0xC8, "MiHoYoSDKReportModel__DeviceInfo.processorFrequency offset mismatch");
static_assert(offsetof(MiHoYoSDKReportModel__DeviceInfo, processorType) == 0xD0, "MiHoYoSDKReportModel__DeviceInfo.processorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
