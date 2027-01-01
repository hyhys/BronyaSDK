#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9C7100)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9C7130)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9C5D30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9C5F10)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9C6170)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_DRIVERBUTTON_OFFSET UNITYSDK_OFFSET(0xD9C6210)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_CARDETAILBUTTON_OFFSET UNITYSDK_OFFSET(0xD9C6250)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9C6290)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_REFRESHDRIVERDETAIL_OFFSET UNITYSDK_OFFSET(0xD9C6470)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONDRIVERPANELCLICK_OFFSET UNITYSDK_OFFSET(0xD9C6B90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONVEHICLEDETAILCLICK_OFFSET UNITYSDK_OFFSET(0xD9C6EB0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_APPLYDRIVERPANELICONSTATE_OFFSET UNITYSDK_OFFSET(0xD9C6640)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETICONSTATENAME_OFFSET UNITYSDK_OFFSET(0xD9C70A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SHOWTOAST_OFFSET UNITYSDK_OFFSET(0xD9C6820)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPNAVIGATION_OFFSET UNITYSDK_OFFSET(0xD9C6A40)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingReadyDriverPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87412u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarImgCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_DriverBonusHint = 0x48u;
    static constexpr ::std::size_t kField_m_SwitchIconPanel = 0x50u;
    static constexpr ::std::size_t kField_m_SwitchIconStateCtrl = 0x58u;
    static constexpr ::std::size_t kField_m_VehicleDetailItem = 0x60u;
    static constexpr ::std::size_t kField_m_ValueIconList = 0x68u;
    static constexpr ::std::size_t kField_m_BtnDriver = 0x70u;
    static constexpr ::std::size_t kField_m_BtnCarDetail = 0x78u;
    static constexpr ::std::uint32_t kStatic_s_TextInGameStats = 0x143F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9C7100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9C7130u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9C5D30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9C5F10u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9C6170u;
    static constexpr ::std::uintptr_t kRva_get_DriverButton = 0xD9C6210u;
    static constexpr ::std::uintptr_t kRva_get_CarDetailButton = 0xD9C6250u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9C6290u;
    static constexpr ::std::uintptr_t kRva_RefreshDriverDetail = 0xD9C6470u;
    static constexpr ::std::uintptr_t kRva_OnDriverPanelClick = 0xD9C6B90u;
    static constexpr ::std::uintptr_t kRva_OnVehicleDetailClick = 0xD9C6EB0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyDriverPanelIconState = 0xD9C6640u;
    static constexpr ::std::uintptr_t kRva_m_GetIconStateName = 0xD9C70A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowToast = 0xD9C6820u;
    static constexpr ::std::uintptr_t kRva_m_SetupNavigation = 0xD9C6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingReadyDriverPanel_TypeDefinitionIndex = 87412u;
#pragma pack(push, 1)
class MonoB51RacingReadyDriverPanel : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_AvatarImgCtrl; // 0x40
    ::RPG::Client::LocalizedText* m_DriverBonusHint; // 0x48
    ::UnityEngine::Transform* m_SwitchIconPanel; // 0x50
    ::RPG::Client::UIStateCtrl* m_SwitchIconStateCtrl; // 0x58
    ::RPG::Client::B51Racing::MonoB51RacingReadyVehicleDetailItem* m_VehicleDetailItem; // 0x60
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_ValueIconList; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnDriver; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnCarDetail; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_s_TextInGameStats() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MonoB51RacingReadyDriverPanel_TypeDefinitionIndex, 0x143F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9C7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9C7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9C5D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9C5F10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9C6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DriverButton = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverButton { static constexpr ::std::uintptr_t rva = 0xD9C6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverButton"; using Fn = Fn_get_DriverButton; };
    ::RPG::Client::AnimatorButton* get_DriverButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_DRIVERBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_DRIVERBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarDetailButton = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarDetailButton { static constexpr ::std::uintptr_t rva = 0xD9C6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarDetailButton"; using Fn = Fn_get_CarDetailButton; };
    ::RPG::Client::AnimatorButton* get_CarDetailButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_CARDETAILBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GET_CARDETAILBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9C6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshDriverDetail = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyDriverDetailViewModel*, const ::MethodInfo*);
    struct Hook_RefreshDriverDetail { static constexpr ::std::uintptr_t rva = 0xD9C6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDriverDetail"; using Fn = Fn_RefreshDriverDetail; };
    ::System::Void RefreshDriverDetail(::RPG::Client::B51Racing::B51RacingReadyDriverDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_REFRESHDRIVERDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyDriverDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_REFRESHDRIVERDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDriverPanelClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDriverPanelClick { static constexpr ::std::uintptr_t rva = 0xD9C6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDriverPanelClick"; using Fn = Fn_OnDriverPanelClick; };
    ::System::Void OnDriverPanelClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONDRIVERPANELCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONDRIVERPANELCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVehicleDetailClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVehicleDetailClick { static constexpr ::std::uintptr_t rva = 0xD9C6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVehicleDetailClick"; using Fn = Fn_OnVehicleDetailClick; };
    ::System::Void OnVehicleDetailClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONVEHICLEDETAILCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_ONVEHICLEDETAILCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyDriverPanelIconState = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState, const ::MethodInfo*);
    struct Hook_m_ApplyDriverPanelIconState { static constexpr ::std::uintptr_t rva = 0xD9C6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyDriverPanelIconState"; using Fn = Fn_m_ApplyDriverPanelIconState; };
    ::System::Void m_ApplyDriverPanelIconState(::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_APPLYDRIVERPANELICONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_APPLYDRIVERPANELICONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIconStateName = ::System::String* (*)(::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState, const ::MethodInfo*);
    struct Hook_m_GetIconStateName { static constexpr ::std::uintptr_t rva = 0xD9C70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIconStateName"; using Fn = Fn_m_GetIconStateName; };
    static ::System::String* m_GetIconStateName(::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETICONSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::B51Racing::B51RacingReadyDriverPanelIconState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_GETICONSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowToast = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowToast { static constexpr ::std::uintptr_t rva = 0xD9C6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowToast"; using Fn = Fn_m_ShowToast; };
    static ::System::Void m_ShowToast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SHOWTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SHOWTOAST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SetupNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupNavigation { static constexpr ::std::uintptr_t rva = 0xD9C6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNavigation"; using Fn = Fn_m_SetupNavigation; };
    ::System::Void m_SetupNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYDRIVERPANEL_SETUPNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingReadyDriverPanel) == 0x80, "MonoB51RacingReadyDriverPanel size mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_AvatarImgCtrl) == 0x40, "MonoB51RacingReadyDriverPanel.m_AvatarImgCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_DriverBonusHint) == 0x48, "MonoB51RacingReadyDriverPanel.m_DriverBonusHint offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_SwitchIconPanel) == 0x50, "MonoB51RacingReadyDriverPanel.m_SwitchIconPanel offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_SwitchIconStateCtrl) == 0x58, "MonoB51RacingReadyDriverPanel.m_SwitchIconStateCtrl offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_VehicleDetailItem) == 0x60, "MonoB51RacingReadyDriverPanel.m_VehicleDetailItem offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_ValueIconList) == 0x68, "MonoB51RacingReadyDriverPanel.m_ValueIconList offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_BtnDriver) == 0x70, "MonoB51RacingReadyDriverPanel.m_BtnDriver offset mismatch");
static_assert(offsetof(MonoB51RacingReadyDriverPanel, m_BtnCarDetail) == 0x78, "MonoB51RacingReadyDriverPanel.m_BtnCarDetail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
