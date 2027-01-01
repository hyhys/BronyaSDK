#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SDKDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFA4190)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GeNetworkAdapterDescription = 0x4180u;
    static constexpr ::std::uint32_t kStatic_UseRuntimeFontHandler = 0x4188u;
    static constexpr ::std::uint32_t kStatic_OnGetResourcePath = 0x4190u;
    static constexpr ::std::uint32_t kStatic_OnGyroscope = 0x4198u;
    static constexpr ::std::uint32_t kStatic_LoadFile = 0x41A0u;
    static constexpr ::std::uint32_t kStatic_OnGetAsbPath = 0x41A8u;
    static constexpr ::std::uint32_t kStatic_OnGameControlReceive = 0x41B0u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKDownloadNotification = 0x41B8u;
    static constexpr ::std::uint32_t kStatic_GetDiskType = 0x41C0u;
    static constexpr ::std::uint32_t kStatic_IsInStackTop = 0x41C8u;
    static constexpr ::std::uint32_t kStatic_OnGetDevice = 0x41D0u;
    static constexpr ::std::uint32_t kStatic_CheckHttpDnsPlusEnable = 0x41D8u;
    static constexpr ::std::uint32_t kStatic_OnGameRoleUpdate = 0x41E0u;
    static constexpr ::std::uint32_t kStatic_GetNetworkType = 0x41E8u;
    static constexpr ::std::uint32_t kStatic_OnBoxConfigReady = 0x41F0u;
    static constexpr ::std::uint32_t kStatic_GetNetworkAdapterList = 0x41F8u;
    static constexpr ::std::uint32_t kStatic_SetAPMAgeGate = 0x4200u;
    static constexpr ::std::uint32_t kStatic_OnHideNativeUI = 0x4208u;
    static constexpr ::std::uint32_t kStatic_GetMacAddress = 0x4210u;
    static constexpr ::std::uint32_t kStatic_GetDriveTotalFreeSpace = 0x4218u;
    static constexpr ::std::uint32_t kStatic_IsEditor = 0x4220u;
    static constexpr ::std::uint32_t kStatic_UnLoadAsset = 0x4228u;
    static constexpr ::std::uint32_t kStatic_OnGyroEvent = 0x4230u;
    static constexpr ::std::uint32_t kStatic_OnShowNativeUI = 0x4238u;
    static constexpr ::std::uint32_t kStatic_GetRamRemain = 0x4240u;
    static constexpr ::std::uint32_t kStatic_HttpRequestByHttpDnsPlus = 0x4248u;
    static constexpr ::std::uint32_t kStatic_OnWebViewJoypadCloseEnable = 0x4250u;
    static constexpr ::std::uint32_t kStatic_GetDriveTotalSpace = 0x4258u;
    static constexpr ::std::uint32_t kStatic_GetDiskFreeSpace_ = 0x4260u;
    static constexpr ::std::uint32_t kStatic_OnGetDeviceFP = 0x4268u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKShowTextNotification = 0x4270u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKLogNotification = 0x4278u;
    static constexpr ::std::uint32_t kStatic_SecuritySetLoginResult = 0x4280u;
    static constexpr ::std::uint32_t kStatic_LoadAsset = 0x4288u;
    static constexpr ::std::uint32_t kStatic_OnWebViewAnimationEnable = 0x4290u;
    static constexpr ::std::uint32_t kStatic_HttpRequestBytHttpDns = 0x4298u;
    static constexpr ::std::uint32_t kStatic_OnGetWebEvent = 0x42A0u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKNotification = 0x42A8u;
    static constexpr ::std::uint32_t kStatic_OnDeviceFPRefresh = 0x42B0u;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKAddInputField = 0x42B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFA4190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKDelegate_TypeDefinitionIndex = 7821u;
#pragma pack(push, 1)
class SDKDelegate : public ::Il2CppObject {
public:
    using GetDeviceDelegate = ::MiHoYo::SDK::SDKDelegate__GetDeviceDelegate;
    using GetDeviceFPDelegate = ::MiHoYo::SDK::SDKDelegate__GetDeviceFPDelegate;
    using DeviceFPRefreshDelegate = ::MiHoYo::SDK::SDKDelegate__DeviceFPRefreshDelegate;
    using NotificationDelegate = ::MiHoYo::SDK::SDKDelegate__NotificationDelegate;
    using DownloadDelegate = ::MiHoYo::SDK::SDKDelegate__DownloadDelegate;
    using InputFieldDelegate = ::MiHoYo::SDK::SDKDelegate__InputFieldDelegate;
    using ShowTextDelegate = ::MiHoYo::SDK::SDKDelegate__ShowTextDelegate;
    using LogDelegate = ::MiHoYo::SDK::SDKDelegate__LogDelegate;
    using WebEventDelegate = ::MiHoYo::SDK::SDKDelegate__WebEventDelegate;
    using IsEditorDelegate = ::MiHoYo::SDK::SDKDelegate__IsEditorDelegate;
    using ResourcePathDelegate = ::MiHoYo::SDK::SDKDelegate__ResourcePathDelegate;
    using AsbPathDelegate = ::MiHoYo::SDK::SDKDelegate__AsbPathDelegate;
    using LoadFileDelegate = ::MiHoYo::SDK::SDKDelegate__LoadFileDelegate;
    using LoadAssetDelegate = ::MiHoYo::SDK::SDKDelegate__LoadAssetDelegate;
    using UnLoadAssetDelegate = ::MiHoYo::SDK::SDKDelegate__UnLoadAssetDelegate;
    using UseRuntimeFontDelegate = ::MiHoYo::SDK::SDKDelegate__UseRuntimeFontDelegate;
    using SecuritySetLoginResultDelegate = ::MiHoYo::SDK::SDKDelegate__SecuritySetLoginResultDelegate;
    using GetDiskFreeSpaceDelegate = ::MiHoYo::SDK::SDKDelegate__GetDiskFreeSpaceDelegate;
    using GetDriveTotalSpaceDelegate = ::MiHoYo::SDK::SDKDelegate__GetDriveTotalSpaceDelegate;
    using GetDriveTotalFreeSpaceDelegate = ::MiHoYo::SDK::SDKDelegate__GetDriveTotalFreeSpaceDelegate;
    using GetRamRemainDelegate = ::MiHoYo::SDK::SDKDelegate__GetRamRemainDelegate;
    using GetMacAddressDelegate = ::MiHoYo::SDK::SDKDelegate__GetMacAddressDelegate;
    using GeNetworkAdapterDescriptionDelegate = ::MiHoYo::SDK::SDKDelegate__GeNetworkAdapterDescriptionDelegate;
    using GetNetworkAdapterListDelegate = ::MiHoYo::SDK::SDKDelegate__GetNetworkAdapterListDelegate;
    using GetNetworkTypeDelegate = ::MiHoYo::SDK::SDKDelegate__GetNetworkTypeDelegate;
    using OnGyroEventDelegate = ::MiHoYo::SDK::SDKDelegate__OnGyroEventDelegate;
    using OnGyroscopeDelegate = ::MiHoYo::SDK::SDKDelegate__OnGyroscopeDelegate;
    using OnGameRoleUpdateDelegate = ::MiHoYo::SDK::SDKDelegate__OnGameRoleUpdateDelegate;
    using OnGameControlReceiveDelegate = ::MiHoYo::SDK::SDKDelegate__OnGameControlReceiveDelegate;
    using HttpRequestBytHttpDnsDelegate = ::MiHoYo::SDK::SDKDelegate__HttpRequestBytHttpDnsDelegate;
    using HttpRequestByHttpDnsPlusDelegate = ::MiHoYo::SDK::SDKDelegate__HttpRequestByHttpDnsPlusDelegate;
    using CheckHttpDnsPlusEnableDelegate = ::MiHoYo::SDK::SDKDelegate__CheckHttpDnsPlusEnableDelegate;
    using GetDiskTypeDelegate = ::MiHoYo::SDK::SDKDelegate__GetDiskTypeDelegate;
    using WebViewAnimationEnable = ::MiHoYo::SDK::SDKDelegate__WebViewAnimationEnable;
    using WebViewJoypadCloseEnable = ::MiHoYo::SDK::SDKDelegate__WebViewJoypadCloseEnable;
    using OnShowNativeUIDelegate = ::MiHoYo::SDK::SDKDelegate__OnShowNativeUIDelegate;
    using OnHideNativeUIDelegate = ::MiHoYo::SDK::SDKDelegate__OnHideNativeUIDelegate;
    using IsInStackTopDelegate = ::MiHoYo::SDK::SDKDelegate__IsInStackTopDelegate;
    using SetAPMAgeGateDelegate = ::MiHoYo::SDK::SDKDelegate__SetAPMAgeGateDelegate;
    using OnBoxConfigReadyDelegate = ::MiHoYo::SDK::SDKDelegate__OnBoxConfigReadyDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GeNetworkAdapterDescriptionDelegate** StaticGet_GeNetworkAdapterDescription() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GeNetworkAdapterDescriptionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4180u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__UseRuntimeFontDelegate** StaticGet_UseRuntimeFontHandler() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__UseRuntimeFontDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4188u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__ResourcePathDelegate** StaticGet_OnGetResourcePath() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__ResourcePathDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4190u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnGyroscopeDelegate** StaticGet_OnGyroscope() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnGyroscopeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4198u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LoadFileDelegate** StaticGet_LoadFile() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LoadFileDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__AsbPathDelegate** StaticGet_OnGetAsbPath() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__AsbPathDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnGameControlReceiveDelegate** StaticGet_OnGameControlReceive() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnGameControlReceiveDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__DownloadDelegate** StaticGet_MiHoYoSDKDownloadNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__DownloadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDiskTypeDelegate** StaticGet_GetDiskType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDiskTypeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__IsInStackTopDelegate** StaticGet_IsInStackTop() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__IsInStackTopDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDeviceDelegate** StaticGet_OnGetDevice() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDeviceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__CheckHttpDnsPlusEnableDelegate** StaticGet_CheckHttpDnsPlusEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__CheckHttpDnsPlusEnableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnGameRoleUpdateDelegate** StaticGet_OnGameRoleUpdate() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnGameRoleUpdateDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetNetworkTypeDelegate** StaticGet_GetNetworkType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetNetworkTypeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnBoxConfigReadyDelegate** StaticGet_OnBoxConfigReady() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnBoxConfigReadyDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetNetworkAdapterListDelegate** StaticGet_GetNetworkAdapterList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetNetworkAdapterListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x41F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__SetAPMAgeGateDelegate** StaticGet_SetAPMAgeGate() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__SetAPMAgeGateDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4200u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnHideNativeUIDelegate** StaticGet_OnHideNativeUI() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnHideNativeUIDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4208u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetMacAddressDelegate** StaticGet_GetMacAddress() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetMacAddressDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4210u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDriveTotalFreeSpaceDelegate** StaticGet_GetDriveTotalFreeSpace() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDriveTotalFreeSpaceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4218u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__IsEditorDelegate** StaticGet_IsEditor() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__IsEditorDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4220u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__UnLoadAssetDelegate** StaticGet_UnLoadAsset() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__UnLoadAssetDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4228u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnGyroEventDelegate** StaticGet_OnGyroEvent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnGyroEventDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4230u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__OnShowNativeUIDelegate** StaticGet_OnShowNativeUI() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__OnShowNativeUIDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4238u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetRamRemainDelegate** StaticGet_GetRamRemain() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetRamRemainDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4240u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__HttpRequestByHttpDnsPlusDelegate** StaticGet_HttpRequestByHttpDnsPlus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__HttpRequestByHttpDnsPlusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4248u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebViewJoypadCloseEnable** StaticGet_OnWebViewJoypadCloseEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebViewJoypadCloseEnable**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4250u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDriveTotalSpaceDelegate** StaticGet_GetDriveTotalSpace() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDriveTotalSpaceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4258u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDiskFreeSpaceDelegate** StaticGet_GetDiskFreeSpace_() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDiskFreeSpaceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4260u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__GetDeviceFPDelegate** StaticGet_OnGetDeviceFP() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__GetDeviceFPDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4268u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__ShowTextDelegate** StaticGet_MiHoYoSDKShowTextNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__ShowTextDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4270u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LogDelegate** StaticGet_MiHoYoSDKLogNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4278u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__SecuritySetLoginResultDelegate** StaticGet_SecuritySetLoginResult() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__SecuritySetLoginResultDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4280u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__LoadAssetDelegate** StaticGet_LoadAsset() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__LoadAssetDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4288u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebViewAnimationEnable** StaticGet_OnWebViewAnimationEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebViewAnimationEnable**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4290u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__HttpRequestBytHttpDnsDelegate** StaticGet_HttpRequestBytHttpDns() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__HttpRequestBytHttpDnsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x4298u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__WebEventDelegate** StaticGet_OnGetWebEvent() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__WebEventDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x42A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__NotificationDelegate** StaticGet_MiHoYoSDKNotification() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__NotificationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x42A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__DeviceFPRefreshDelegate** StaticGet_OnDeviceFPRefresh() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__DeviceFPRefreshDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x42B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SDKDelegate__InputFieldDelegate** StaticGet_MiHoYoSDKAddInputField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SDKDelegate__InputFieldDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SDKDelegate_TypeDefinitionIndex, 0x42B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFA4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKDelegate) == 0x10, "SDKDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
