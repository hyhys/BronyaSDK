#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD982DC0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9815E0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9818D0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD981BE0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONRETURNTOTOP_OFFSET UNITYSDK_OFFSET(0xD982440)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONITEMSELECTED_OFFSET UNITYSDK_OFFSET(0xD982490)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONSTARTCLICK_OFFSET UNITYSDK_OFFSET(0xD982590)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCUSTOMIZECARCLICK_OFFSET UNITYSDK_OFFSET(0xD982640)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCARDETAILCLICK_OFFSET UNITYSDK_OFFSET(0xD9826B0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCLOSECLICK_OFFSET UNITYSDK_OFFSET(0xD982720)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD982800)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGETGRIDITEM_OFFSET UNITYSDK_OFFSET(0xD982930)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGRIDITEMCLICK_OFFSET UNITYSDK_OFFSET(0xD982B70)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_REFRESHDETAIL_OFFSET UNITYSDK_OFFSET(0xD981F80)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_PLAYBGVIDEO_OFFSET UNITYSDK_OFFSET(0xD982210)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD982BF0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD981DA0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9817C0)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD981E80)
#define RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD981B40)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingChallengeMatchPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87283u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GridView = 0x40u;
    static constexpr ::std::size_t kField_m_BtnStart = 0x48u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x50u;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x58u;
    static constexpr ::std::size_t kField_m_BtnEdit = 0x60u;
    static constexpr ::std::size_t kField_m_MapImage = 0x68u;
    static constexpr ::std::size_t kField_m_TrackNameText = 0x70u;
    static constexpr ::std::size_t kField_m_PersonalBestText = 0x78u;
    static constexpr ::std::size_t kField_m_HistoryIcon = 0x80u;
    static constexpr ::std::size_t kField_m_HistoryNameText = 0x88u;
    static constexpr ::std::size_t kField_m_HistoryBestText = 0x90u;
    static constexpr ::std::size_t kField_m_ManaVideoPlayer = 0x98u;
    static constexpr ::std::size_t kField_m_ViewModel = 0xA0u;
    static constexpr ::std::size_t kField_m_IsEnteringReadyPage = 0xA8u;
    static constexpr ::std::size_t kField_m_SceneToken = 0xB0u;
    static constexpr ::std::size_t kField__gridInitialized = 0xB8u;
    static constexpr ::std::size_t kField__selectedIndex = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD982DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9815E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9818D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD981BE0u;
    static constexpr ::std::uintptr_t kRva_OnReturnToTop = 0xD982440u;
    static constexpr ::std::uintptr_t kRva_OnItemSelected = 0xD982490u;
    static constexpr ::std::uintptr_t kRva_OnStartClick = 0xD982590u;
    static constexpr ::std::uintptr_t kRva_OnCustomizeCarClick = 0xD982640u;
    static constexpr ::std::uintptr_t kRva_OnCarDetailClick = 0xD9826B0u;
    static constexpr ::std::uintptr_t kRva_OnCloseClick = 0xD982720u;
    static constexpr ::std::uintptr_t kRva_m_OnBackPressed = 0xD982800u;
    static constexpr ::std::uintptr_t kRva_m_OnGetGridItem = 0xD982930u;
    static constexpr ::std::uintptr_t kRva_m_OnGridItemClick = 0xD982B70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDetail = 0xD981F80u;
    static constexpr ::std::uintptr_t kRva_m_PlayBgVideo = 0xD982210u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD982BF0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_SetUpCamera = 0xD981DA0u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9817C0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD981E80u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD981B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingChallengeMatchPageControl_TypeDefinitionIndex = 87283u;
#pragma pack(push, 1)
class B51RacingChallengeMatchPageControl : public ::Sofa::BaseSofaControl {
public:
    ::SuperScrollView::LoopGridView* m_GridView; // 0x40
    ::RPG::Client::AnimatorButton* m_BtnStart; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x58
    ::RPG::Client::AnimatorButton* m_BtnEdit; // 0x60
    ::UnityEngine::UI::Image* m_MapImage; // 0x68
    ::RPG::Client::LocalizedText* m_TrackNameText; // 0x70
    ::RPG::Client::LocalizedText* m_PersonalBestText; // 0x78
    ::UnityEngine::UI::Image* m_HistoryIcon; // 0x80
    ::RPG::Client::LocalizedText* m_HistoryNameText; // 0x88
    ::RPG::Client::LocalizedText* m_HistoryBestText; // 0x90
    ::RPG::Client::ManaVideoPlayer* m_ManaVideoPlayer; // 0x98
    ::RPG::Client::B51Racing::B51RacingChallengeMatchPageViewModel* m_ViewModel; // 0xA0
    ::System::Boolean m_IsEnteringReadyPage; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::BDPODLBIFOH* m_SceneToken; // 0xB0
    ::System::Boolean _gridInitialized; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Int32 _selectedIndex; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD982DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9815E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9818D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD981BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturnToTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturnToTop { static constexpr ::std::uintptr_t rva = 0xD982440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReturnToTop"; using Fn = Fn_OnReturnToTop; };
    ::System::Void OnReturnToTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONRETURNTOTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONRETURNTOTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnItemSelected = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnItemSelected { static constexpr ::std::uintptr_t rva = 0xD982490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemSelected"; using Fn = Fn_OnItemSelected; };
    ::System::Void OnItemSelected(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONITEMSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONITEMSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStartClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartClick { static constexpr ::std::uintptr_t rva = 0xD982590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartClick"; using Fn = Fn_OnStartClick; };
    ::System::Void OnStartClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONSTARTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONSTARTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCustomizeCarClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCustomizeCarClick { static constexpr ::std::uintptr_t rva = 0xD982640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCustomizeCarClick"; using Fn = Fn_OnCustomizeCarClick; };
    ::System::Void OnCustomizeCarClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCUSTOMIZECARCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCUSTOMIZECARCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCarDetailClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCarDetailClick { static constexpr ::std::uintptr_t rva = 0xD9826B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCarDetailClick"; using Fn = Fn_OnCarDetailClick; };
    ::System::Void OnCarDetailClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCARDETAILCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCARDETAILCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCloseClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCloseClick { static constexpr ::std::uintptr_t rva = 0xD982720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCloseClick"; using Fn = Fn_OnCloseClick; };
    ::System::Void OnCloseClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCLOSECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONCLOSECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBackPressed { static constexpr ::std::uintptr_t rva = 0xD982800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBackPressed"; using Fn = Fn_m_OnBackPressed; };
    ::System::Boolean m_OnBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetGridItem = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetGridItem { static constexpr ::std::uintptr_t rva = 0xD982930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetGridItem"; using Fn = Fn_m_OnGetGridItem; };
    ::SuperScrollView::LoopGridViewItem* m_OnGetGridItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGETGRIDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGETGRIDITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGridItemClick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGridItemClick { static constexpr ::std::uintptr_t rva = 0xD982B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGridItemClick"; using Fn = Fn_m_OnGridItemClick; };
    ::System::Void m_OnGridItemClick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGRIDITEMCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONGRIDITEMCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDetail { static constexpr ::std::uintptr_t rva = 0xD981F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDetail"; using Fn = Fn_m_RefreshDetail; };
    ::System::Void m_RefreshDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_REFRESHDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_REFRESHDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayBgVideo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayBgVideo { static constexpr ::std::uintptr_t rva = 0xD982210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayBgVideo"; using Fn = Fn_m_PlayBgVideo; };
    ::System::Void m_PlayBgVideo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_PLAYBGVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_PLAYBGVIDEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD982BF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_SetUpCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCamera { static constexpr ::std::uintptr_t rva = 0xD981DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCamera"; using Fn = Fn_m_SetUpCamera; };
    ::System::Void m_SetUpCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_SETUPCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9817C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD981E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD981B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCHALLENGEMATCHPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingChallengeMatchPageControl) == 0xC0, "B51RacingChallengeMatchPageControl size mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_GridView) == 0x40, "B51RacingChallengeMatchPageControl.m_GridView offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_BtnStart) == 0x48, "B51RacingChallengeMatchPageControl.m_BtnStart offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_BtnClose) == 0x50, "B51RacingChallengeMatchPageControl.m_BtnClose offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_BtnDetail) == 0x58, "B51RacingChallengeMatchPageControl.m_BtnDetail offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_BtnEdit) == 0x60, "B51RacingChallengeMatchPageControl.m_BtnEdit offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_MapImage) == 0x68, "B51RacingChallengeMatchPageControl.m_MapImage offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_TrackNameText) == 0x70, "B51RacingChallengeMatchPageControl.m_TrackNameText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_PersonalBestText) == 0x78, "B51RacingChallengeMatchPageControl.m_PersonalBestText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_HistoryIcon) == 0x80, "B51RacingChallengeMatchPageControl.m_HistoryIcon offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_HistoryNameText) == 0x88, "B51RacingChallengeMatchPageControl.m_HistoryNameText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_HistoryBestText) == 0x90, "B51RacingChallengeMatchPageControl.m_HistoryBestText offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_ManaVideoPlayer) == 0x98, "B51RacingChallengeMatchPageControl.m_ManaVideoPlayer offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_ViewModel) == 0xA0, "B51RacingChallengeMatchPageControl.m_ViewModel offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_IsEnteringReadyPage) == 0xA8, "B51RacingChallengeMatchPageControl.m_IsEnteringReadyPage offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, m_SceneToken) == 0xB0, "B51RacingChallengeMatchPageControl.m_SceneToken offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, _gridInitialized) == 0xB8, "B51RacingChallengeMatchPageControl._gridInitialized offset mismatch");
static_assert(offsetof(B51RacingChallengeMatchPageControl, _selectedIndex) == 0xBC, "B51RacingChallengeMatchPageControl._selectedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
