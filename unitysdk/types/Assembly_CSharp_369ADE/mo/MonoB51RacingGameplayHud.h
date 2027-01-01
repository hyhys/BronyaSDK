#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_CTOR_OFFSET UNITYSDK_OFFSET(0xD9BC910)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_BUILDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9BAD60)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9BADF0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONPAUSEBTNCLICK_OFFSET UNITYSDK_OFFSET(0xD9BB060)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9BB2F0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD9BB390)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9BB4C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERROOTNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9BBB20)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERROOTNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9BBC30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONFLOWSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xD9BBD40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONTREVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xD9BBE90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONGAMEPLAYSTARTANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xD9BBEF0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_INITIALIZEHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BBFA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYRESOLVEHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BB610)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_DISPOSEHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9BC030)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDTICKABLES_OFFSET UNITYSDK_OFFSET(0xD9BB8C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDSERVICETICK_OFFSET UNITYSDK_OFFSET(0xD9BC090)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERUISHOWSERVICETICK_OFFSET UNITYSDK_OFFSET(0xD9BC170)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDTICKABLES_OFFSET UNITYSDK_OFFSET(0xD9BB3E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDSERVICETICK_OFFSET UNITYSDK_OFFSET(0xD9BC250)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERUISHOWSERVICETICK_OFFSET UNITYSDK_OFFSET(0xD9BC2C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ENSURERUNTIMEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD9BAE40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYNOTIFYHUDREADY_OFFSET UNITYSDK_OFFSET(0xD9BB9C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETINGAMESERVICE_OFFSET UNITYSDK_OFFSET(0xD9BB250)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9BC330)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9BC540)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9BC7F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingGameplayHud_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87344u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QtePerformanceConfig = 0x40u;
    static constexpr ::std::size_t kField_m_GameplayStartAnimationTrigger = 0x48u;
    static constexpr ::std::size_t kField_m_InputButtonsControl = 0x50u;
    static constexpr ::std::size_t kField_m_BtnPause = 0x58u;
    static constexpr ::std::size_t kField_m_TRControl = 0x60u;
    static constexpr ::std::size_t kField_m_HudService = 0x68u;
    static constexpr ::std::size_t kField_m_UIShowService = 0x70u;
    static constexpr ::std::size_t kField_m_RuntimeInitialized = 0x78u;
    static constexpr ::std::size_t kField_m_HudReadyNotified = 0x79u;
    static constexpr ::std::size_t kField_m_HudReadyMissingMatchFlowLogged = 0x7Au;
    static constexpr ::std::size_t kField_m_RegisteredHudTickOwner = 0x80u;
    static constexpr ::std::size_t kField_m_RegisteredHudTickable = 0x88u;
    static constexpr ::std::size_t kField_m_RegisteredUIShowTickOwner = 0x90u;
    static constexpr ::std::size_t kField_m_RegisteredUIShowTickable = 0x98u;
    static constexpr ::std::size_t kField_m_ShortcutBtnPause = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9BC910u;
    static constexpr ::std::uintptr_t kRva_BuildViewModel = 0xD9BAD60u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9BADF0u;
    static constexpr ::std::uintptr_t kRva_OnPauseBtnClick = 0xD9BB060u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9BB2F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD9BB390u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9BB4C0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterRootNotifyHandlers = 0xD9BBB20u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterRootNotifyHandlers = 0xD9BBC30u;
    static constexpr ::std::uintptr_t kRva_m_OnFlowStateChange = 0xD9BBD40u;
    static constexpr ::std::uintptr_t kRva_m_OnTREventTriggered = 0xD9BBE90u;
    static constexpr ::std::uintptr_t kRva_m_OnGameplayStartAnimationEvent = 0xD9BBEF0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeHudService = 0xD9BBFA0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveHudService = 0xD9BB610u;
    static constexpr ::std::uintptr_t kRva_m_DisposeHudService = 0xD9BC030u;
    static constexpr ::std::uintptr_t kRva_m_RegisterHudTickables = 0xD9BB8C0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterHudServiceTick = 0xD9BC090u;
    static constexpr ::std::uintptr_t kRva_m_RegisterUIShowServiceTick = 0xD9BC170u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterHudTickables = 0xD9BB3E0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterHudServiceTick = 0xD9BC250u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterUIShowServiceTick = 0xD9BC2C0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureRuntimeInitialized = 0xD9BAE40u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyHudReady = 0xD9BB9C0u;
    static constexpr ::std::uintptr_t kRva_m_GetInGameService = 0xD9BB250u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9BC330u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9BC540u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9BC7F0u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingGameplayHud_TypeDefinitionIndex = 87344u;
#pragma pack(push, 1)
class MonoB51RacingGameplayHud : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingQTEPerformanceConfig* m_QtePerformanceConfig; // 0x40
    ::RPG::Client::MonoAnimationTrigger* m_GameplayStartAnimationTrigger; // 0x48
    ::RPG::Client::B51Racing::B51RacingGameplayInputButtonsControl* m_InputButtonsControl; // 0x50
    ::RPG::Client::AnimatorButton* m_BtnPause; // 0x58
    ::RPG::Client::B51Racing::B51RacingTRControl* m_TRControl; // 0x60
    ::HIJPIJFOOCN* m_HudService; // 0x68
    ::EILKAMDFJPI* m_UIShowService; // 0x70
    ::System::Boolean m_RuntimeInitialized; // 0x78
    ::System::Boolean m_HudReadyNotified; // 0x79
    ::System::Boolean m_HudReadyMissingMatchFlowLogged; // 0x7A
    ::std::uint8_t _pad_0x7B[0x5];
    ::CFEFOGNGCMH* m_RegisteredHudTickOwner; // 0x80
    ::HIJPIJFOOCN* m_RegisteredHudTickable; // 0x88
    ::CFEFOGNGCMH* m_RegisteredUIShowTickOwner; // 0x90
    ::EILKAMDFJPI* m_RegisteredUIShowTickable; // 0x98
    ::RPG::UINavigation::UINavigationShortcut* m_ShortcutBtnPause; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9BC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildViewModel = ::RPG::Client::B51Racing::B51RacingGameplayHudViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_BuildViewModel { static constexpr ::std::uintptr_t rva = 0xD9BAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildViewModel"; using Fn = Fn_BuildViewModel; };
    ::RPG::Client::B51Racing::B51RacingGameplayHudViewModel* BuildViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_BUILDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayHudViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_BUILDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9BADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPauseBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPauseBtnClick { static constexpr ::std::uintptr_t rva = 0xD9BB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPauseBtnClick"; using Fn = Fn_OnPauseBtnClick; };
    ::System::Void OnPauseBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONPAUSEBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONPAUSEBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9BB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD9BB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9BB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterRootNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterRootNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9BBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterRootNotifyHandlers"; using Fn = Fn_m_RegisterRootNotifyHandlers; };
    ::System::Void m_RegisterRootNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERROOTNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERROOTNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterRootNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterRootNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9BBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterRootNotifyHandlers"; using Fn = Fn_m_UnregisterRootNotifyHandlers; };
    ::System::Void m_UnregisterRootNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERROOTNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERROOTNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFlowStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFlowStateChange { static constexpr ::std::uintptr_t rva = 0xD9BBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFlowStateChange"; using Fn = Fn_m_OnFlowStateChange; };
    ::System::Void m_OnFlowStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONFLOWSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONFLOWSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTREventTriggered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTREventTriggered { static constexpr ::std::uintptr_t rva = 0xD9BBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTREventTriggered"; using Fn = Fn_m_OnTREventTriggered; };
    ::System::Void m_OnTREventTriggered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONTREVENTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONTREVENTTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameplayStartAnimationEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGameplayStartAnimationEvent { static constexpr ::std::uintptr_t rva = 0xD9BBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameplayStartAnimationEvent"; using Fn = Fn_m_OnGameplayStartAnimationEvent; };
    ::System::Void m_OnGameplayStartAnimationEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONGAMEPLAYSTARTANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONGAMEPLAYSTARTANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeHudService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeHudService { static constexpr ::std::uintptr_t rva = 0xD9BBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeHudService"; using Fn = Fn_m_InitializeHudService; };
    ::System::Void m_InitializeHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_INITIALIZEHUDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_INITIALIZEHUDSERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveHudService = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveHudService { static constexpr ::std::uintptr_t rva = 0xD9BB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveHudService"; using Fn = Fn_m_TryResolveHudService; };
    ::System::Boolean m_TryResolveHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYRESOLVEHUDSERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYRESOLVEHUDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeHudService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeHudService { static constexpr ::std::uintptr_t rva = 0xD9BC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeHudService"; using Fn = Fn_m_DisposeHudService; };
    ::System::Void m_DisposeHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_DISPOSEHUDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_DISPOSEHUDSERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterHudTickables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterHudTickables { static constexpr ::std::uintptr_t rva = 0xD9BB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterHudTickables"; using Fn = Fn_m_RegisterHudTickables; };
    ::System::Void m_RegisterHudTickables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDTICKABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDTICKABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterHudServiceTick = ::System::Void (*)(void*, ::CFEFOGNGCMH*, const ::MethodInfo*);
    struct Hook_m_RegisterHudServiceTick { static constexpr ::std::uintptr_t rva = 0xD9BC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterHudServiceTick"; using Fn = Fn_m_RegisterHudServiceTick; };
    ::System::Void m_RegisterHudServiceTick(::CFEFOGNGCMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDSERVICETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFEFOGNGCMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERHUDSERVICETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RegisterUIShowServiceTick = ::System::Void (*)(void*, ::CFEFOGNGCMH*, const ::MethodInfo*);
    struct Hook_m_RegisterUIShowServiceTick { static constexpr ::std::uintptr_t rva = 0xD9BC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterUIShowServiceTick"; using Fn = Fn_m_RegisterUIShowServiceTick; };
    ::System::Void m_RegisterUIShowServiceTick(::CFEFOGNGCMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERUISHOWSERVICETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFEFOGNGCMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_REGISTERUISHOWSERVICETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnregisterHudTickables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterHudTickables { static constexpr ::std::uintptr_t rva = 0xD9BB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterHudTickables"; using Fn = Fn_m_UnregisterHudTickables; };
    ::System::Void m_UnregisterHudTickables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDTICKABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDTICKABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterHudServiceTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterHudServiceTick { static constexpr ::std::uintptr_t rva = 0xD9BC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterHudServiceTick"; using Fn = Fn_m_UnregisterHudServiceTick; };
    ::System::Void m_UnregisterHudServiceTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDSERVICETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERHUDSERVICETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterUIShowServiceTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterUIShowServiceTick { static constexpr ::std::uintptr_t rva = 0xD9BC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterUIShowServiceTick"; using Fn = Fn_m_UnregisterUIShowServiceTick; };
    ::System::Void m_UnregisterUIShowServiceTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERUISHOWSERVICETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_UNREGISTERUISHOWSERVICETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureRuntimeInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureRuntimeInitialized { static constexpr ::std::uintptr_t rva = 0xD9BAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureRuntimeInitialized"; using Fn = Fn_m_EnsureRuntimeInitialized; };
    ::System::Void m_EnsureRuntimeInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ENSURERUNTIMEINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ENSURERUNTIMEINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryNotifyHudReady = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyHudReady { static constexpr ::std::uintptr_t rva = 0xD9BB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyHudReady"; using Fn = Fn_m_TryNotifyHudReady; };
    ::System::Void m_TryNotifyHudReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYNOTIFYHUDREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_TRYNOTIFYHUDREADY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInGameService = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInGameService { static constexpr ::std::uintptr_t rva = 0xD9BB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInGameService"; using Fn = Fn_m_GetInGameService; };
    ::CFEFOGNGCMH* m_GetInGameService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETINGAMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_GETINGAMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9BC330u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9BC540u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9BC7F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYHUD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingGameplayHud) == 0xA8, "MonoB51RacingGameplayHud size mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_QtePerformanceConfig) == 0x40, "MonoB51RacingGameplayHud.m_QtePerformanceConfig offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_GameplayStartAnimationTrigger) == 0x48, "MonoB51RacingGameplayHud.m_GameplayStartAnimationTrigger offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_InputButtonsControl) == 0x50, "MonoB51RacingGameplayHud.m_InputButtonsControl offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_BtnPause) == 0x58, "MonoB51RacingGameplayHud.m_BtnPause offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_TRControl) == 0x60, "MonoB51RacingGameplayHud.m_TRControl offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_HudService) == 0x68, "MonoB51RacingGameplayHud.m_HudService offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_UIShowService) == 0x70, "MonoB51RacingGameplayHud.m_UIShowService offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_RuntimeInitialized) == 0x78, "MonoB51RacingGameplayHud.m_RuntimeInitialized offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_HudReadyNotified) == 0x79, "MonoB51RacingGameplayHud.m_HudReadyNotified offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_HudReadyMissingMatchFlowLogged) == 0x7A, "MonoB51RacingGameplayHud.m_HudReadyMissingMatchFlowLogged offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_RegisteredHudTickOwner) == 0x80, "MonoB51RacingGameplayHud.m_RegisteredHudTickOwner offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_RegisteredHudTickable) == 0x88, "MonoB51RacingGameplayHud.m_RegisteredHudTickable offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_RegisteredUIShowTickOwner) == 0x90, "MonoB51RacingGameplayHud.m_RegisteredUIShowTickOwner offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_RegisteredUIShowTickable) == 0x98, "MonoB51RacingGameplayHud.m_RegisteredUIShowTickable offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayHud, m_ShortcutBtnPause) == 0xA0, "MonoB51RacingGameplayHud.m_ShortcutBtnPause offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
