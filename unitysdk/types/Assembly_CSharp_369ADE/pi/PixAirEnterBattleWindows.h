#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_CTOR_OFFSET UNITYSDK_OFFSET(0xEF479C0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF47AC0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF47E90)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEF480A0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF47FE0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONPIXAIRENTERBATTLEVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0xEF48100)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF47DE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEnterBattleWindows_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83929u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyCardImg = 0x68u;
    static constexpr ::std::size_t kField_m_EnterBattleBtn = 0x70u;
    static constexpr ::std::size_t kField_m_ExitBtn = 0x78u;
    static constexpr ::std::size_t kField_m_RewardItem2 = 0x80u;
    static constexpr ::std::size_t kField_m_RewardItem1 = 0x88u;
    static constexpr ::std::size_t kField_m_Messenger = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF479C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF47AC0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF47E90u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEF480A0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xEF47FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnPixAirEnterBattleViewMessage = 0xEF48100u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF47DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnterBattleWindows_TypeDefinitionIndex = 83929u;
#pragma pack(push, 1)
class PixAirEnterBattleWindows : public ::Sofa::BaseSofaWindow {
public:
    ::UnityEngine::UI::Image* m_EnemyCardImg; // 0x68
    ::UnityEngine::UI::Button* m_EnterBattleBtn; // 0x70
    ::UnityEngine::UI::Button* m_ExitBtn; // 0x78
    ::RPG::Client::PixAir::PixAirEnterBattleRewardItemControl* m_RewardItem2; // 0x80
    ::RPG::Client::PixAir::PixAirEnterBattleRewardItemControl* m_RewardItem1; // 0x88
    ::OBJANKHLNGO* m_Messenger; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEnterBattleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF479C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirEnterBattleViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEnterBattleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF47AC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF47E90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEF480A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xEF47FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPixAirEnterBattleViewMessage = ::System::Void (*)(void*, ::IHACDDGPDIA*, const ::MethodInfo*);
    struct Hook_m_OnPixAirEnterBattleViewMessage { static constexpr ::std::uintptr_t rva = 0xEF48100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPixAirEnterBattleViewMessage"; using Fn = Fn_m_OnPixAirEnterBattleViewMessage; };
    ::System::Void m_OnPixAirEnterBattleViewMessage(::IHACDDGPDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONPIXAIRENTERBATTLEVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHACDDGPDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_ONPIXAIRENTERBATTLEVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEnterBattleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF47DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEnterBattleViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEnterBattleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLEWINDOWS_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnterBattleWindows) == 0x98, "PixAirEnterBattleWindows size mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_EnemyCardImg) == 0x68, "PixAirEnterBattleWindows.m_EnemyCardImg offset mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_EnterBattleBtn) == 0x70, "PixAirEnterBattleWindows.m_EnterBattleBtn offset mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_ExitBtn) == 0x78, "PixAirEnterBattleWindows.m_ExitBtn offset mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_RewardItem2) == 0x80, "PixAirEnterBattleWindows.m_RewardItem2 offset mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_RewardItem1) == 0x88, "PixAirEnterBattleWindows.m_RewardItem1 offset mismatch");
static_assert(offsetof(PixAirEnterBattleWindows, m_Messenger) == 0x90, "PixAirEnterBattleWindows.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
