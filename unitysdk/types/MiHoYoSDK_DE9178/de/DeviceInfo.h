#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE05680)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7928u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ip = 0x10u;
    static constexpr ::std::size_t kField_plat = 0x18u;
    static constexpr ::std::size_t kField_device_id = 0x20u;
    static constexpr ::std::size_t kField_device_fp = 0x28u;
    static constexpr ::std::size_t kField_device_name = 0x30u;
    static constexpr ::std::size_t kField_device_model = 0x38u;
    static constexpr ::std::size_t kField_register_cps = 0x40u;
    static constexpr ::std::size_t kField_current_cps = 0x48u;
    static constexpr ::std::size_t kField_uapc = 0x50u;
    static constexpr ::std::size_t kField_bundle_id = 0x58u;
    static constexpr ::std::size_t kField_os = 0x60u;
    static constexpr ::std::size_t kField_channel_id = 0x68u;
    static constexpr ::std::size_t kField_channel_subid = 0x70u;
    static constexpr ::std::size_t kField_network_type = 0x78u;
    static constexpr ::std::size_t kField_channel_subid_int = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE05680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceInfo_TypeDefinitionIndex = 7928u;
#pragma pack(push, 1)
class DeviceInfo : public ::Il2CppObject {
public:
    ::System::String* ip; // 0x10
    ::System::Int32 plat; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* device_id; // 0x20
    ::System::String* device_fp; // 0x28
    ::System::String* device_name; // 0x30
    ::System::String* device_model; // 0x38
    ::System::String* register_cps; // 0x40
    ::System::String* current_cps; // 0x48
    ::System::String* uapc; // 0x50
    ::System::String* bundle_id; // 0x58
    ::System::String* os; // 0x60
    ::System::String* channel_id; // 0x68
    ::System::String* channel_subid; // 0x70
    ::System::String* network_type; // 0x78
    ::System::Int32 channel_subid_int; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE05680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceInfo) == 0x88, "DeviceInfo size mismatch");
static_assert(offsetof(DeviceInfo, ip) == 0x10, "DeviceInfo.ip offset mismatch");
static_assert(offsetof(DeviceInfo, plat) == 0x18, "DeviceInfo.plat offset mismatch");
static_assert(offsetof(DeviceInfo, device_id) == 0x20, "DeviceInfo.device_id offset mismatch");
static_assert(offsetof(DeviceInfo, device_fp) == 0x28, "DeviceInfo.device_fp offset mismatch");
static_assert(offsetof(DeviceInfo, device_name) == 0x30, "DeviceInfo.device_name offset mismatch");
static_assert(offsetof(DeviceInfo, device_model) == 0x38, "DeviceInfo.device_model offset mismatch");
static_assert(offsetof(DeviceInfo, register_cps) == 0x40, "DeviceInfo.register_cps offset mismatch");
static_assert(offsetof(DeviceInfo, current_cps) == 0x48, "DeviceInfo.current_cps offset mismatch");
static_assert(offsetof(DeviceInfo, uapc) == 0x50, "DeviceInfo.uapc offset mismatch");
static_assert(offsetof(DeviceInfo, bundle_id) == 0x58, "DeviceInfo.bundle_id offset mismatch");
static_assert(offsetof(DeviceInfo, os) == 0x60, "DeviceInfo.os offset mismatch");
static_assert(offsetof(DeviceInfo, channel_id) == 0x68, "DeviceInfo.channel_id offset mismatch");
static_assert(offsetof(DeviceInfo, channel_subid) == 0x70, "DeviceInfo.channel_subid offset mismatch");
static_assert(offsetof(DeviceInfo, network_type) == 0x78, "DeviceInfo.network_type offset mismatch");
static_assert(offsetof(DeviceInfo, channel_subid_int) == 0x80, "DeviceInfo.channel_subid_int offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
