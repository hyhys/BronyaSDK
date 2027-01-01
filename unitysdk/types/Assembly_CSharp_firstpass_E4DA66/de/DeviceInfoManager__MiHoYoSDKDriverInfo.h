#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEINFOMANAGER_MIHOYOSDKDRIVERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB912210)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceInfoManager__MiHoYoSDKDriverInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48331u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strDriveName = 0x10u;
    static constexpr ::std::size_t kField_m_lTotalSize = 0x18u;
    static constexpr ::std::size_t kField_m_lAvailableFreeSpace = 0x20u;
    static constexpr ::std::size_t kField_m_lTotalFreeSpace = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB912210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceInfoManager__MiHoYoSDKDriverInfo_TypeDefinitionIndex = 48331u;
#pragma pack(push, 1)
class DeviceInfoManager__MiHoYoSDKDriverInfo : public ::Il2CppObject {
public:
    ::System::String* m_strDriveName; // 0x10
    ::System::Int64 m_lTotalSize; // 0x18
    ::System::Int64 m_lAvailableFreeSpace; // 0x20
    ::System::Int64 m_lTotalFreeSpace; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB912210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEINFOMANAGER_MIHOYOSDKDRIVERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEINFOMANAGER_MIHOYOSDKDRIVERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceInfoManager__MiHoYoSDKDriverInfo) == 0x30, "DeviceInfoManager__MiHoYoSDKDriverInfo size mismatch");
static_assert(offsetof(DeviceInfoManager__MiHoYoSDKDriverInfo, m_strDriveName) == 0x10, "DeviceInfoManager__MiHoYoSDKDriverInfo.m_strDriveName offset mismatch");
static_assert(offsetof(DeviceInfoManager__MiHoYoSDKDriverInfo, m_lTotalSize) == 0x18, "DeviceInfoManager__MiHoYoSDKDriverInfo.m_lTotalSize offset mismatch");
static_assert(offsetof(DeviceInfoManager__MiHoYoSDKDriverInfo, m_lAvailableFreeSpace) == 0x20, "DeviceInfoManager__MiHoYoSDKDriverInfo.m_lAvailableFreeSpace offset mismatch");
static_assert(offsetof(DeviceInfoManager__MiHoYoSDKDriverInfo, m_lTotalFreeSpace) == 0x28, "DeviceInfoManager__MiHoYoSDKDriverInfo.m_lTotalFreeSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
