#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCEA320)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCEA330)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_DEVICEINFOLIST_OFFSET UNITYSDK_OFFSET(0x1DCE8D50)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_DEVICEINFOLIST_OFFSET UNITYSDK_OFFSET(0x1DCE8D60)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_LASTESTDEVICEID_OFFSET UNITYSDK_OFFSET(0x1DCE8D70)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_LASTESTDEVICEID_OFFSET UNITYSDK_OFFSET(0x1DCE8D80)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DCE8D90)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DCE8DA0)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_OFFSET UNITYSDK_OFFSET(0x1DCE8DB0)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTNEWDEVICELIST_OFFSET UNITYSDK_OFFSET(0x1DCE8E40)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTACKNEWERDEVICES_OFFSET UNITYSDK_OFFSET(0x1DCE9120)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_ONGETDEVICELIST_OFFSET UNITYSDK_OFFSET(0x1DCE9450)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCE98E0)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_OFFSET UNITYSDK_OFFSET(0x1DCEA210)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DCEA370)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DCEA3C0)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_1_OFFSET UNITYSDK_OFFSET(0x1DCEA5E0)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_2_OFFSET UNITYSDK_OFFSET(0x1DCEA670)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_3_OFFSET UNITYSDK_OFFSET(0x1DCEA700)
#define MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DCEA7A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct DeviceTipsManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9454u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBind = 0x10u;
    static constexpr ::std::size_t kField__userData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__deviceInfoList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OnNotNewDevice = 0x28u;
    static constexpr ::std::size_t kField_OnBack = 0x30u;
    static constexpr ::std::size_t kField_OnClose = 0x38u;
    static constexpr ::std::size_t kField__lastestDeviceId_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_Instacne = 0x1A120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCEA320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCEA330u;
    static constexpr ::std::uintptr_t kRva_get_deviceInfoList = 0x1DCE8D50u;
    static constexpr ::std::uintptr_t kRva_set_deviceInfoList = 0x1DCE8D60u;
    static constexpr ::std::uintptr_t kRva_get_lastestDeviceId = 0x1DCE8D70u;
    static constexpr ::std::uintptr_t kRva_set_lastestDeviceId = 0x1DCE8D80u;
    static constexpr ::std::uintptr_t kRva_get_userData = 0x1DCE8D90u;
    static constexpr ::std::uintptr_t kRva_set_userData = 0x1DCE8DA0u;
    static constexpr ::std::uintptr_t kRva_CheckNewDeviceTips = 0x1DCE8DB0u;
    static constexpr ::std::uintptr_t kRva_RequestNewDeviceList = 0x1DCE8E40u;
    static constexpr ::std::uintptr_t kRva_RequestAckNewerDevices = 0x1DCE9120u;
    static constexpr ::std::uintptr_t kRva_OnGetDeviceList = 0x1DCE9450u;
    static constexpr ::std::uintptr_t kRva_ShowDeviceLoginTipsPluginUI = 0x1DCE98E0u;
    static constexpr ::std::uintptr_t kRva_ShowDeviceLoginTips = 0x1DCEA210u;
    static constexpr ::std::uintptr_t kRva_m_CheckNewDeviceTips_b_u_17_0 = 0x1DCEA370u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeviceLoginTipsPluginUI_b_u_21_0 = 0x1DCEA3C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeviceLoginTipsPluginUI_b_u_21_1 = 0x1DCEA5E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeviceLoginTipsPluginUI_b_u_21_2 = 0x1DCEA670u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeviceLoginTipsPluginUI_b_u_21_3 = 0x1DCEA700u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeviceLoginTips_b_u_22_0 = 0x1DCEA7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceTipsManager_TypeDefinitionIndex = 9454u;
#pragma pack(push, 1)
class DeviceTipsManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::Win::DeviceTipsManager__u_u_c_u_DisplayClass18_0;
    using u_u_c = ::MiHoYo::SDK::Win::DeviceTipsManager__u_u_c;
    ::System::Action* OnBind; // 0x10
    ::MiHoYo::SDK::AccountModel* _userData_k_u_BackingField; // 0x18
    ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* _deviceInfoList_k_u_BackingField; // 0x20
    ::System::Action* OnNotNewDevice; // 0x28
    ::System::Action* OnBack; // 0x30
    ::System::Action* OnClose; // 0x38
    ::System::Int32 _lastestDeviceId_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::DeviceTipsManager** StaticGet_Instacne() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::DeviceTipsManager**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceTipsManager_TypeDefinitionIndex, 0x1A120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCEA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCEA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceInfoList = ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_deviceInfoList { static constexpr ::std::uintptr_t rva = 0x1DCE8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceInfoList"; using Fn = Fn_get_deviceInfoList; };
    ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* get_deviceInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_DEVICEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_DEVICEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deviceInfoList = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*);
    struct Hook_set_deviceInfoList { static constexpr ::std::uintptr_t rva = 0x1DCE8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deviceInfoList"; using Fn = Fn_set_deviceInfoList; };
    ::System::Void set_deviceInfoList(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_DEVICEINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_DEVICEINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lastestDeviceId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastestDeviceId { static constexpr ::std::uintptr_t rva = 0x1DCE8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastestDeviceId"; using Fn = Fn_get_lastestDeviceId; };
    ::System::Int32 get_lastestDeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_LASTESTDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_LASTESTDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lastestDeviceId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_lastestDeviceId { static constexpr ::std::uintptr_t rva = 0x1DCE8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lastestDeviceId"; using Fn = Fn_set_lastestDeviceId; };
    ::System::Void set_lastestDeviceId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_LASTESTDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_LASTESTDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_userData = ::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userData { static constexpr ::std::uintptr_t rva = 0x1DCE8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userData"; using Fn = Fn_get_userData; };
    ::MiHoYo::SDK::AccountModel* get_userData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_userData = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_set_userData { static constexpr ::std::uintptr_t rva = 0x1DCE8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_userData"; using Fn = Fn_set_userData; };
    ::System::Void set_userData(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckNewDeviceTips = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_CheckNewDeviceTips { static constexpr ::std::uintptr_t rva = 0x1DCE8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNewDeviceTips"; using Fn = Fn_CheckNewDeviceTips; };
    ::System::Void CheckNewDeviceTips(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestNewDeviceList = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestNewDeviceList { static constexpr ::std::uintptr_t rva = 0x1DCE8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestNewDeviceList"; using Fn = Fn_RequestNewDeviceList; };
    ::System::Void RequestNewDeviceList(::MiHoYo::SDK::AccountModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTNEWDEVICELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTNEWDEVICELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestAckNewerDevices = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequestAckNewerDevices { static constexpr ::std::uintptr_t rva = 0x1DCE9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAckNewerDevices"; using Fn = Fn_RequestAckNewerDevices; };
    ::System::Void RequestAckNewerDevices(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTACKNEWERDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_REQUESTACKNEWERDEVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetDeviceList = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetDeviceList { static constexpr ::std::uintptr_t rva = 0x1DCE9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetDeviceList"; using Fn = Fn_OnGetDeviceList; };
    ::System::Void OnGetDeviceList(::MiHoYo::SDK::NetworkResponseModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_ONGETDEVICELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_ONGETDEVICELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowDeviceLoginTipsPluginUI = ::System::Boolean (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*);
    struct Hook_ShowDeviceLoginTipsPluginUI { static constexpr ::std::uintptr_t rva = 0x1DCE98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDeviceLoginTipsPluginUI"; using Fn = Fn_ShowDeviceLoginTipsPluginUI; };
    ::System::Boolean ShowDeviceLoginTipsPluginUI(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDeviceLoginTips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowDeviceLoginTips { static constexpr ::std::uintptr_t rva = 0x1DCEA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDeviceLoginTips"; using Fn = Fn_ShowDeviceLoginTips; };
    ::System::Void ShowDeviceLoginTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNewDeviceTips_b_u_17_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_CheckNewDeviceTips_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DCEA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckNewDeviceTips>b__17_0"; using Fn = Fn_m_CheckNewDeviceTips_b_u_17_0; };
    ::System::Void m_CheckNewDeviceTips_b_u_17_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_CHECKNEWDEVICETIPS_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowDeviceLoginTipsPluginUI_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DCEA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDeviceLoginTipsPluginUI>b__21_0"; using Fn = Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_0; };
    ::System::Void m_ShowDeviceLoginTipsPluginUI_b_u_21_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowDeviceLoginTipsPluginUI_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0x1DCEA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDeviceLoginTipsPluginUI>b__21_1"; using Fn = Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_1; };
    ::System::Void m_ShowDeviceLoginTipsPluginUI_b_u_21_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowDeviceLoginTipsPluginUI_b_u_21_2 { static constexpr ::std::uintptr_t rva = 0x1DCEA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDeviceLoginTipsPluginUI>b__21_2"; using Fn = Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_2; };
    ::System::Void m_ShowDeviceLoginTipsPluginUI_b_u_21_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowDeviceLoginTipsPluginUI_b_u_21_3 { static constexpr ::std::uintptr_t rva = 0x1DCEA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDeviceLoginTipsPluginUI>b__21_3"; using Fn = Fn_m_ShowDeviceLoginTipsPluginUI_b_u_21_3; };
    ::System::Void m_ShowDeviceLoginTipsPluginUI_b_u_21_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPSPLUGINUI_B_21_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowDeviceLoginTips_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowDeviceLoginTips_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DCEA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowDeviceLoginTips>b__22_0"; using Fn = Fn_m_ShowDeviceLoginTips_b_u_22_0; };
    ::System::Void m_ShowDeviceLoginTips_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICETIPSMANAGER_SHOWDEVICELOGINTIPS_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceTipsManager) == 0x48, "DeviceTipsManager size mismatch");
static_assert(offsetof(DeviceTipsManager, OnBind) == 0x10, "DeviceTipsManager.OnBind offset mismatch");
static_assert(offsetof(DeviceTipsManager, _userData_k_u_BackingField) == 0x18, "DeviceTipsManager._userData_k_u_BackingField offset mismatch");
static_assert(offsetof(DeviceTipsManager, _deviceInfoList_k_u_BackingField) == 0x20, "DeviceTipsManager._deviceInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(DeviceTipsManager, OnNotNewDevice) == 0x28, "DeviceTipsManager.OnNotNewDevice offset mismatch");
static_assert(offsetof(DeviceTipsManager, OnBack) == 0x30, "DeviceTipsManager.OnBack offset mismatch");
static_assert(offsetof(DeviceTipsManager, OnClose) == 0x38, "DeviceTipsManager.OnClose offset mismatch");
static_assert(offsetof(DeviceTipsManager, _lastestDeviceId_k_u_BackingField) == 0x40, "DeviceTipsManager._lastestDeviceId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
