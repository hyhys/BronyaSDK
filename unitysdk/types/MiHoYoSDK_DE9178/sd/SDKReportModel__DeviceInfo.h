#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFAA9C0)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReportModel__DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7988u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ip = 0x10u;
    static constexpr ::std::size_t kField_platform = 0x18u;
    static constexpr ::std::size_t kField_systemInfo = 0x20u;
    static constexpr ::std::size_t kField_deviceId = 0x28u;
    static constexpr ::std::size_t kField_deviceName = 0x30u;
    static constexpr ::std::size_t kField_deviceModel = 0x38u;
    static constexpr ::std::size_t kField_registerCPS = 0x40u;
    static constexpr ::std::size_t kField_cps = 0x48u;
    static constexpr ::std::size_t kField_uapc = 0x50u;
    static constexpr ::std::size_t kField_bundleId = 0x58u;
    static constexpr ::std::size_t kField_isp = 0x60u;
    static constexpr ::std::size_t kField_device_fp = 0x68u;
    static constexpr ::std::size_t kField_device_sciX = 0x70u;
    static constexpr ::std::size_t kField_device_sciY = 0x74u;
    static constexpr ::std::size_t kField_soft_sciX = 0x78u;
    static constexpr ::std::size_t kField_soft_sciY = 0x7Cu;
    static constexpr ::std::size_t kField_romCapacity = 0x80u;
    static constexpr ::std::size_t kField_romRemain = 0x88u;
    static constexpr ::std::size_t kField_ramCapacity = 0x90u;
    static constexpr ::std::size_t kField_ramRemain = 0x98u;
    static constexpr ::std::size_t kField_network_type = 0xA0u;
    static constexpr ::std::size_t kField_wmac = 0xA8u;
    static constexpr ::std::size_t kField_addressMac = 0xB0u;
    static constexpr ::std::size_t kField_gpuName = 0xB8u;
    static constexpr ::std::size_t kField_gpuMemSize = 0xC0u;
    static constexpr ::std::size_t kField_processorCount = 0xC8u;
    static constexpr ::std::size_t kField_processorFrequency = 0xD0u;
    static constexpr ::std::size_t kField_processorType = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFAA9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKReportModel__DeviceInfo_TypeDefinitionIndex = 7988u;
#pragma pack(push, 1)
class SDKReportModel__DeviceInfo : public ::Il2CppObject {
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
    ::System::String* uapc; // 0x50
    ::System::String* bundleId; // 0x58
    ::System::String* isp; // 0x60
    ::System::String* device_fp; // 0x68
    ::System::Int32 device_sciX; // 0x70
    ::System::Int32 device_sciY; // 0x74
    ::System::Int32 soft_sciX; // 0x78
    ::System::Int32 soft_sciY; // 0x7C
    ::System::Double romCapacity; // 0x80
    ::System::Double romRemain; // 0x88
    ::System::Double ramCapacity; // 0x90
    ::System::Double ramRemain; // 0x98
    ::System::String* network_type; // 0xA0
    ::System::String* wmac; // 0xA8
    ::System::String* addressMac; // 0xB0
    ::System::String* gpuName; // 0xB8
    ::System::Double gpuMemSize; // 0xC0
    ::System::Int32 processorCount; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::System::Double processorFrequency; // 0xD0
    ::System::String* processorType; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFAA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKREPORTMODEL_DEVICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKReportModel__DeviceInfo) == 0xE0, "SDKReportModel__DeviceInfo size mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, ip) == 0x10, "SDKReportModel__DeviceInfo.ip offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, platform) == 0x18, "SDKReportModel__DeviceInfo.platform offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, systemInfo) == 0x20, "SDKReportModel__DeviceInfo.systemInfo offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, deviceId) == 0x28, "SDKReportModel__DeviceInfo.deviceId offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, deviceName) == 0x30, "SDKReportModel__DeviceInfo.deviceName offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, deviceModel) == 0x38, "SDKReportModel__DeviceInfo.deviceModel offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, registerCPS) == 0x40, "SDKReportModel__DeviceInfo.registerCPS offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, cps) == 0x48, "SDKReportModel__DeviceInfo.cps offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, uapc) == 0x50, "SDKReportModel__DeviceInfo.uapc offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, bundleId) == 0x58, "SDKReportModel__DeviceInfo.bundleId offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, isp) == 0x60, "SDKReportModel__DeviceInfo.isp offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, device_fp) == 0x68, "SDKReportModel__DeviceInfo.device_fp offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, device_sciX) == 0x70, "SDKReportModel__DeviceInfo.device_sciX offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, device_sciY) == 0x74, "SDKReportModel__DeviceInfo.device_sciY offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, soft_sciX) == 0x78, "SDKReportModel__DeviceInfo.soft_sciX offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, soft_sciY) == 0x7C, "SDKReportModel__DeviceInfo.soft_sciY offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, romCapacity) == 0x80, "SDKReportModel__DeviceInfo.romCapacity offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, romRemain) == 0x88, "SDKReportModel__DeviceInfo.romRemain offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, ramCapacity) == 0x90, "SDKReportModel__DeviceInfo.ramCapacity offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, ramRemain) == 0x98, "SDKReportModel__DeviceInfo.ramRemain offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, network_type) == 0xA0, "SDKReportModel__DeviceInfo.network_type offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, wmac) == 0xA8, "SDKReportModel__DeviceInfo.wmac offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, addressMac) == 0xB0, "SDKReportModel__DeviceInfo.addressMac offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, gpuName) == 0xB8, "SDKReportModel__DeviceInfo.gpuName offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, gpuMemSize) == 0xC0, "SDKReportModel__DeviceInfo.gpuMemSize offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, processorCount) == 0xC8, "SDKReportModel__DeviceInfo.processorCount offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, processorFrequency) == 0xD0, "SDKReportModel__DeviceInfo.processorFrequency offset mismatch");
static_assert(offsetof(SDKReportModel__DeviceInfo, processorType) == 0xD8, "SDKReportModel__DeviceInfo.processorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
