#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B71E0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B5E80)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9B61A0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9B63C0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD9B60B0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xD9B6460)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B6520)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHRANKLIST_OFFSET UNITYSDK_OFFSET(0xD9B69F0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONGETRANKITEM_OFFSET UNITYSDK_OFFSET(0xD9B6A80)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHBTNRESTARTTEXT_OFFSET UNITYSDK_OFFSET(0xD9B6600)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_HANDLEANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xD9B6CC0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PREPARERANKCHANGE_OFFSET UNITYSDK_OFFSET(0xD9B6840)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PLAYRANKCHANGEANIM_OFFSET UNITYSDK_OFFSET(0xD9B6FA0)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_TRYPLAYCYCLEWINANIM_OFFSET UNITYSDK_OFFSET(0xD9B7110)
#define RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ISRANKCHANGED_OFFSET UNITYSDK_OFFSET(0xD9B70A0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingScoreBoardPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87422u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankListView = 0x40u;
    static constexpr ::std::size_t kField_m_RankingAnim = 0x48u;
    static constexpr ::std::size_t kField_m_NameText = 0x50u;
    static constexpr ::std::size_t kField_m_CycleEndWinAnimation = 0x58u;
    static constexpr ::std::size_t kField_m_FadeInAnimTrigger = 0x60u;
    static constexpr ::std::size_t kField_m_BtnRestartText = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B71E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B5E80u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9B61A0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9B63C0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD9B60B0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xD9B6460u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B6520u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRankList = 0xD9B69F0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRankItem = 0xD9B6A80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBtnRestartText = 0xD9B6600u;
    static constexpr ::std::uintptr_t kRva_m_HandleAnimationEvent = 0xD9B6CC0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRankChange = 0xD9B6840u;
    static constexpr ::std::uintptr_t kRva_m_PlayRankChangeAnim = 0xD9B6FA0u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayCycleWinAnim = 0xD9B7110u;
    static constexpr ::std::uintptr_t kRva_m_IsRankChanged = 0xD9B70A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingScoreBoardPageControl_TypeDefinitionIndex = 87422u;
#pragma pack(push, 1)
class B51RacingScoreBoardPageControl : public ::Sofa::BaseSofaControl {
public:
    ::SuperScrollView::LoopListView2* m_RankListView; // 0x40
    ::RPG::Client::MonoRankingAnim* m_RankingAnim; // 0x48
    ::RPG::Client::LocalizedText* m_NameText; // 0x50
    ::UnityEngine::Animation* m_CycleEndWinAnimation; // 0x58
    ::RPG::Client::MonoAnimationTrigger* m_FadeInAnimTrigger; // 0x60
    ::RPG::Client::LocalizedText* m_BtnRestartText; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B5E80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9B61A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9B63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD9B60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xD9B6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshRankList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshRankList { static constexpr ::std::uintptr_t rva = 0xD9B69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRankList"; using Fn = Fn_m_RefreshRankList; };
    ::System::Void m_RefreshRankList(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHRANKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHRANKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRankItem = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetRankItem { static constexpr ::std::uintptr_t rva = 0xD9B6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRankItem"; using Fn = Fn_m_OnGetRankItem; };
    ::SuperScrollView::LoopListViewItem2* m_OnGetRankItem(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONGETRANKITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ONGETRANKITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshBtnRestartText = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshBtnRestartText { static constexpr ::std::uintptr_t rva = 0xD9B6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBtnRestartText"; using Fn = Fn_m_RefreshBtnRestartText; };
    ::System::Void m_RefreshBtnRestartText(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHBTNRESTARTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_REFRESHBTNRESTARTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HandleAnimationEvent { static constexpr ::std::uintptr_t rva = 0xD9B6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAnimationEvent"; using Fn = Fn_m_HandleAnimationEvent; };
    ::System::Void m_HandleAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_HANDLEANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_HANDLEANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareRankChange = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*);
    struct Hook_m_PrepareRankChange { static constexpr ::std::uintptr_t rva = 0xD9B6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRankChange"; using Fn = Fn_m_PrepareRankChange; };
    ::System::Void m_PrepareRankChange(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PREPARERANKCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PREPARERANKCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayRankChangeAnim = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*);
    struct Hook_m_PlayRankChangeAnim { static constexpr ::std::uintptr_t rva = 0xD9B6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayRankChangeAnim"; using Fn = Fn_m_PlayRankChangeAnim; };
    ::System::Void m_PlayRankChangeAnim(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PLAYRANKCHANGEANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_PLAYRANKCHANGEANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPlayCycleWinAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPlayCycleWinAnim { static constexpr ::std::uintptr_t rva = 0xD9B7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayCycleWinAnim"; using Fn = Fn_m_TryPlayCycleWinAnim; };
    ::System::Void m_TryPlayCycleWinAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_TRYPLAYCYCLEWINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_TRYPLAYCYCLEWINANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRankChanged = ::System::Boolean (*)(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*);
    struct Hook_m_IsRankChanged { static constexpr ::std::uintptr_t rva = 0xD9B70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRankChanged"; using Fn = Fn_m_IsRankChanged; };
    static ::System::Boolean m_IsRankChanged(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ISRANKCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::B51Racing::B51RacingScoreBoardPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGSCOREBOARDPAGECONTROL_ISRANKCHANGED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingScoreBoardPageControl) == 0x70, "B51RacingScoreBoardPageControl size mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_RankListView) == 0x40, "B51RacingScoreBoardPageControl.m_RankListView offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_RankingAnim) == 0x48, "B51RacingScoreBoardPageControl.m_RankingAnim offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_NameText) == 0x50, "B51RacingScoreBoardPageControl.m_NameText offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_CycleEndWinAnimation) == 0x58, "B51RacingScoreBoardPageControl.m_CycleEndWinAnimation offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_FadeInAnimTrigger) == 0x60, "B51RacingScoreBoardPageControl.m_FadeInAnimTrigger offset mismatch");
static_assert(offsetof(B51RacingScoreBoardPageControl, m_BtnRestartText) == 0x68, "B51RacingScoreBoardPageControl.m_BtnRestartText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
