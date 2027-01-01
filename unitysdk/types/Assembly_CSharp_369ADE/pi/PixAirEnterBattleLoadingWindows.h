#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_CTOR_OFFSET UNITYSDK_OFFSET(0xEF469F0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF46AE0)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF46F70)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONTICK_OFFSET UNITYSDK_OFFSET(0xEF47140)
#define RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF47090)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEnterBattleLoadingWindows_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83927u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyIconImage = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerTalkContent = 0x70u;
    static constexpr ::std::size_t kField_m_EnemyTalkContent = 0x78u;
    static constexpr ::std::size_t kField_m_PlayerIconImage = 0x80u;
    static constexpr ::std::size_t kField_m_PlayerName = 0x88u;
    static constexpr ::std::size_t kField_m_EnemyName = 0x90u;
    static constexpr ::std::size_t kField_m_ShowTime = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF469F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF46AE0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF46F70u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xEF47140u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF47090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEnterBattleLoadingWindows_TypeDefinitionIndex = 83927u;
#pragma pack(push, 1)
class PixAirEnterBattleLoadingWindows : public ::Sofa::BaseSofaWindow {
public:
    ::UnityEngine::UI::Image* m_EnemyIconImage; // 0x68
    ::UnityEngine::UI::Text* m_PlayerTalkContent; // 0x70
    ::UnityEngine::UI::Text* m_EnemyTalkContent; // 0x78
    ::UnityEngine::UI::Image* m_PlayerIconImage; // 0x80
    ::UnityEngine::UI::Text* m_PlayerName; // 0x88
    ::UnityEngine::UI::Text* m_EnemyName; // 0x90
    ::System::Single m_ShowTime; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF469F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF46AE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF46F70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xEF47140u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF47090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEnterBattleLoadingViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRENTERBATTLELOADINGWINDOWS_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEnterBattleLoadingWindows) == 0xA0, "PixAirEnterBattleLoadingWindows size mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_EnemyIconImage) == 0x68, "PixAirEnterBattleLoadingWindows.m_EnemyIconImage offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_PlayerTalkContent) == 0x70, "PixAirEnterBattleLoadingWindows.m_PlayerTalkContent offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_EnemyTalkContent) == 0x78, "PixAirEnterBattleLoadingWindows.m_EnemyTalkContent offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_PlayerIconImage) == 0x80, "PixAirEnterBattleLoadingWindows.m_PlayerIconImage offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_PlayerName) == 0x88, "PixAirEnterBattleLoadingWindows.m_PlayerName offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_EnemyName) == 0x90, "PixAirEnterBattleLoadingWindows.m_EnemyName offset mismatch");
static_assert(offsetof(PixAirEnterBattleLoadingWindows, m_ShowTime) == 0x98, "PixAirEnterBattleLoadingWindows.m_ShowTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
