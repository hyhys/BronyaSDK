#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEF48EA0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xEF48F90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF49250)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xEF493A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF492F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipAssembleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83916u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x68u;
    static constexpr ::std::size_t kField_m_BtnSwitch = 0x70u;
    static constexpr ::std::size_t kField_m_BagSlotListControl = 0x78u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x80u;
    static constexpr ::std::size_t kField_m_BattleEquipListControl = 0x88u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF48EA0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xEF48F90u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEF49250u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xEF493A0u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xEF492F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipAssembleWindow_TypeDefinitionIndex = 83916u;
#pragma pack(push, 1)
class PixAirEquipAssembleWindow : public ::Sofa::BaseSofaWindow {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x68
    ::UnityEngine::UI::Button* m_BtnSwitch; // 0x70
    ::RPG::Client::PixAir::PixAirBagSlotListControl* m_BagSlotListControl; // 0x78
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x80
    ::RPG::Client::PixAir::PixAirGameEquipListControl* m_BattleEquipListControl; // 0x88
    ::UnityEngine::UI::Button* m_BtnClose; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipAssembleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF48EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirEquipAssembleViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipAssembleViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xEF48F90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEF49250u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xEF493A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::PixAir::PixAirEquipAssembleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xEF492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::PixAir::PixAirEquipAssembleViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipAssembleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEWINDOW_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipAssembleWindow) == 0x98, "PixAirEquipAssembleWindow size mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_Messenger) == 0x68, "PixAirEquipAssembleWindow.m_Messenger offset mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_BtnSwitch) == 0x70, "PixAirEquipAssembleWindow.m_BtnSwitch offset mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_BagSlotListControl) == 0x78, "PixAirEquipAssembleWindow.m_BagSlotListControl offset mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_DraggableManager) == 0x80, "PixAirEquipAssembleWindow.m_DraggableManager offset mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_BattleEquipListControl) == 0x88, "PixAirEquipAssembleWindow.m_BattleEquipListControl offset mismatch");
static_assert(offsetof(PixAirEquipAssembleWindow, m_BtnClose) == 0x90, "PixAirEquipAssembleWindow.m_BtnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
