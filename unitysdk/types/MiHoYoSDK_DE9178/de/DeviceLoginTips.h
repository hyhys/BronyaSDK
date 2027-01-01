#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE8CE0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCE71B0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCE7320)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_START_OFFSET UNITYSDK_OFFSET(0x1DCE82E0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCE7FC0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATECELL_OFFSET UNITYSDK_OFFSET(0x1DCE82F0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCE8A10)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_BACK_OFFSET UNITYSDK_OFFSET(0x1DCE8A80)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DCE8B10)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_BIND_OFFSET UNITYSDK_OFFSET(0x1DCE8BA0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_KNOW_OFFSET UNITYSDK_OFFSET(0x1DCE8C30)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_GETSHOWTIME_OFFSET UNITYSDK_OFFSET(0x1DCE87B0)
#define MIHOYO_SDK_WIN_DEVICELOGINTIPS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCE8CC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct DeviceLoginTips_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9637u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_backButton = 0x60u;
    static constexpr ::std::size_t kField_titleText = 0x68u;
    static constexpr ::std::size_t kField_subTitleText = 0x70u;
    static constexpr ::std::size_t kField_scrollContent = 0x78u;
    static constexpr ::std::size_t kField_deviceCell = 0x80u;
    static constexpr ::std::size_t kField_bindButton = 0x88u;
    static constexpr ::std::size_t kField_bindButtonText = 0x90u;
    static constexpr ::std::size_t kField_okButton = 0x98u;
    static constexpr ::std::size_t kField_okButtonText = 0xA0u;
    static constexpr ::std::size_t kField_OnClose = 0xA8u;
    static constexpr ::std::size_t kField_OnBack = 0xB0u;
    static constexpr ::std::size_t kField_OnBind = 0xB8u;
    static constexpr ::std::size_t kField_OnKnown = 0xC0u;
    static constexpr ::std::size_t kField_deviceList = 0xC8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1DC80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCE8CE0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCE71B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCE7320u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCE82E0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCE7FC0u;
    static constexpr ::std::uintptr_t kRva_UpdateCell = 0x1DCE82F0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCE8A10u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCE8A80u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DCE8B10u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DCE8BA0u;
    static constexpr ::std::uintptr_t kRva_Know = 0x1DCE8C30u;
    static constexpr ::std::uintptr_t kRva_GetShowTime = 0x1DCE87B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCE8CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceLoginTips_TypeDefinitionIndex = 9637u;
#pragma pack(push, 1)
class DeviceLoginTips : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::Win::DeviceLoginTips__u_u_c_u_DisplayClass30_0;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* backButton; // 0x60
    ::UnityEngine::UI::Text* titleText; // 0x68
    ::UnityEngine::UI::Text* subTitleText; // 0x70
    ::UnityEngine::GameObject* scrollContent; // 0x78
    ::UnityEngine::GameObject* deviceCell; // 0x80
    ::UnityEngine::UI::Button* bindButton; // 0x88
    ::UnityEngine::UI::Text* bindButtonText; // 0x90
    ::UnityEngine::UI::Button* okButton; // 0x98
    ::UnityEngine::UI::Text* okButtonText; // 0xA0
    ::System::Action* OnClose; // 0xA8
    ::System::Action* OnBack; // 0xB0
    ::System::Action* OnBind; // 0xB8
    ::System::Action* OnKnown; // 0xC0
    ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* deviceList; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::DeviceLoginTips** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::DeviceLoginTips**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceLoginTips_TypeDefinitionIndex, 0x1DC80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCE8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCE71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCE7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCE82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCE7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCell = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*);
    struct Hook_UpdateCell { static constexpr ::std::uintptr_t rva = 0x1DCE82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCell"; using Fn = Fn_UpdateCell; };
    ::System::Void UpdateCell(::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATECELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::Win::NewDeviceInfoModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_UPDATECELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCE8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCE8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DCE8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DCE8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Know = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Know { static constexpr ::std::uintptr_t rva = 0x1DCE8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Know"; using Fn = Fn_Know; };
    ::System::Void Know(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_KNOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_KNOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowTime = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetShowTime { static constexpr ::std::uintptr_t rva = 0x1DCE87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTime"; using Fn = Fn_GetShowTime; };
    static ::System::String* GetShowTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_GETSHOWTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_GETSHOWTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCE8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DEVICELOGINTIPS_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DEVICELOGINTIPS_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceLoginTips) == 0xD0, "DeviceLoginTips size mismatch");
static_assert(offsetof(DeviceLoginTips, closeButton) == 0x58, "DeviceLoginTips.closeButton offset mismatch");
static_assert(offsetof(DeviceLoginTips, backButton) == 0x60, "DeviceLoginTips.backButton offset mismatch");
static_assert(offsetof(DeviceLoginTips, titleText) == 0x68, "DeviceLoginTips.titleText offset mismatch");
static_assert(offsetof(DeviceLoginTips, subTitleText) == 0x70, "DeviceLoginTips.subTitleText offset mismatch");
static_assert(offsetof(DeviceLoginTips, scrollContent) == 0x78, "DeviceLoginTips.scrollContent offset mismatch");
static_assert(offsetof(DeviceLoginTips, deviceCell) == 0x80, "DeviceLoginTips.deviceCell offset mismatch");
static_assert(offsetof(DeviceLoginTips, bindButton) == 0x88, "DeviceLoginTips.bindButton offset mismatch");
static_assert(offsetof(DeviceLoginTips, bindButtonText) == 0x90, "DeviceLoginTips.bindButtonText offset mismatch");
static_assert(offsetof(DeviceLoginTips, okButton) == 0x98, "DeviceLoginTips.okButton offset mismatch");
static_assert(offsetof(DeviceLoginTips, okButtonText) == 0xA0, "DeviceLoginTips.okButtonText offset mismatch");
static_assert(offsetof(DeviceLoginTips, OnClose) == 0xA8, "DeviceLoginTips.OnClose offset mismatch");
static_assert(offsetof(DeviceLoginTips, OnBack) == 0xB0, "DeviceLoginTips.OnBack offset mismatch");
static_assert(offsetof(DeviceLoginTips, OnBind) == 0xB8, "DeviceLoginTips.OnBind offset mismatch");
static_assert(offsetof(DeviceLoginTips, OnKnown) == 0xC0, "DeviceLoginTips.OnKnown offset mismatch");
static_assert(offsetof(DeviceLoginTips, deviceList) == 0xC8, "DeviceLoginTips.deviceList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
