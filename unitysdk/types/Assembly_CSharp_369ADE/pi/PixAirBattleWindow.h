#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF44950)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF44A50)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF44EC0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEF45410)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xEF45260)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBATTLECLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF45470)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONJUMPTEXTMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF45500)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SPAWNJUMPTEXT_OFFSET UNITYSDK_OFFSET(0xEF45550)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOREQUESTMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF45720)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF45950)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF44E10)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83925u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExitBtn = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerPlaneStatusControl = 0x70u;
    static constexpr ::std::size_t kField_m_JumpTextRoot = 0x78u;
    static constexpr ::std::size_t kField_m_EnemyPlaneStatusControl = 0x80u;
    static constexpr ::std::size_t kField_m_EquipInfoControl = 0x88u;
    static constexpr ::std::size_t kField_m_PlayerEquipOverviewControl = 0x90u;
    static constexpr ::std::size_t kField_m_Messenger = 0x98u;
    static constexpr ::std::size_t kField_m_EnemyEquipOverviewControl = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF44950u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF44A50u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF44EC0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEF45410u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xEF45260u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCloseMessage = 0xEF45470u;
    static constexpr ::std::uintptr_t kRva_m_OnJumpTextMessage = 0xEF45500u;
    static constexpr ::std::uintptr_t kRva_m_SpawnJumpText = 0xEF45550u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipInfoRequestMessage = 0xEF45720u;
    static constexpr ::std::uintptr_t kRva_m_OnEquipInfoCloseMessage = 0xEF45950u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF44E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleWindow_TypeDefinitionIndex = 83925u;
#pragma pack(push, 1)
class PixAirBattleWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirBattleWindow__u_u_c;
    ::UnityEngine::UI::Button* m_ExitBtn; // 0x68
    ::RPG::Client::PixAir::PixAirPlaneStatusControl* m_PlayerPlaneStatusControl; // 0x70
    ::UnityEngine::Transform* m_JumpTextRoot; // 0x78
    ::RPG::Client::PixAir::PixAirPlaneStatusControl* m_EnemyPlaneStatusControl; // 0x80
    ::RPG::Client::PixAir::PixAirEquipInfoControl* m_EquipInfoControl; // 0x88
    ::RPG::Client::PixAir::PixAirPlayerEquipOverviewControl* m_PlayerEquipOverviewControl; // 0x90
    ::OBJANKHLNGO* m_Messenger; // 0x98
    ::RPG::Client::PixAir::PixAirPlayerEquipOverviewControl* m_EnemyEquipOverviewControl; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBattleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF44950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirBattleViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirBattleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF44A50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF44EC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEF45410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xEF45260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleCloseMessage = ::System::Void (*)(void*, ::BEIDFMBKNAK*, const ::MethodInfo*);
    struct Hook_m_OnBattleCloseMessage { static constexpr ::std::uintptr_t rva = 0xEF45470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCloseMessage"; using Fn = Fn_m_OnBattleCloseMessage; };
    ::System::Void m_OnBattleCloseMessage(::BEIDFMBKNAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBATTLECLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEIDFMBKNAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONBATTLECLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnJumpTextMessage = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*);
    struct Hook_m_OnJumpTextMessage { static constexpr ::std::uintptr_t rva = 0xEF45500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnJumpTextMessage"; using Fn = Fn_m_OnJumpTextMessage; };
    ::System::Void m_OnJumpTextMessage(::RPG::Client::PixAir::PixAirJumpTextMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONJUMPTEXTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONJUMPTEXTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SpawnJumpText = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*);
    struct Hook_m_SpawnJumpText { static constexpr ::std::uintptr_t rva = 0xEF45550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnJumpText"; using Fn = Fn_m_SpawnJumpText; };
    ::System::Void m_SpawnJumpText(::RPG::Client::PixAir::PixAirJumpTextMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SPAWNJUMPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirJumpTextMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_SPAWNJUMPTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEquipInfoRequestMessage = ::System::Void (*)(void*, ::FKMJKOLGEHJ*, const ::MethodInfo*);
    struct Hook_m_OnEquipInfoRequestMessage { static constexpr ::std::uintptr_t rva = 0xEF45720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipInfoRequestMessage"; using Fn = Fn_m_OnEquipInfoRequestMessage; };
    ::System::Void m_OnEquipInfoRequestMessage(::FKMJKOLGEHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOREQUESTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKMJKOLGEHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOREQUESTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEquipInfoCloseMessage = ::System::Void (*)(void*, ::MAPIIGHJKEK*, const ::MethodInfo*);
    struct Hook_m_OnEquipInfoCloseMessage { static constexpr ::std::uintptr_t rva = 0xEF45950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipInfoCloseMessage"; using Fn = Fn_m_OnEquipInfoCloseMessage; };
    ::System::Void m_OnEquipInfoCloseMessage(::MAPIIGHJKEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAPIIGHJKEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_ONEQUIPINFOCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirBattleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF44E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirBattleViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleWindow) == 0xA8, "PixAirBattleWindow size mismatch");
static_assert(offsetof(PixAirBattleWindow, m_ExitBtn) == 0x68, "PixAirBattleWindow.m_ExitBtn offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_PlayerPlaneStatusControl) == 0x70, "PixAirBattleWindow.m_PlayerPlaneStatusControl offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_JumpTextRoot) == 0x78, "PixAirBattleWindow.m_JumpTextRoot offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_EnemyPlaneStatusControl) == 0x80, "PixAirBattleWindow.m_EnemyPlaneStatusControl offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_EquipInfoControl) == 0x88, "PixAirBattleWindow.m_EquipInfoControl offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_PlayerEquipOverviewControl) == 0x90, "PixAirBattleWindow.m_PlayerEquipOverviewControl offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_Messenger) == 0x98, "PixAirBattleWindow.m_Messenger offset mismatch");
static_assert(offsetof(PixAirBattleWindow, m_EnemyEquipOverviewControl) == 0xA0, "PixAirBattleWindow.m_EnemyEquipOverviewControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
