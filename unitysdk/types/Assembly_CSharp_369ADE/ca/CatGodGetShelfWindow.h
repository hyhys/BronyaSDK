#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD7900)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDBD79E0)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0xDBD7C70)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBD7CD0)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_SUBSCRIBEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDBD7BB0)
#define RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONCATGODINTERACTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xDBD82D0)

namespace RPG::Client::CatGod {
namespace offsets {
struct CatGodGetShelfWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87107u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnGo = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger = 0x70u;
    static constexpr ::std::size_t kField_m_BtnStay = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD7900u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDBD79E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0xDBD7C70u;
    static constexpr int kSlot_m_OnExitFinalStep = 11;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBD7CD0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessage = 0xDBD7BB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCatGodInteractionMessage = 0xDBD82D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatGodGetShelfWindow_TypeDefinitionIndex = 87107u;
#pragma pack(push, 1)
class CatGodGetShelfWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::CatGod::CatGodGetShelfWindow__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnGo; // 0x68
    ::OBJANKHLNGO* m_Messenger; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnStay; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CatGod::CatGodViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CatGod::CatGodViewModel* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CatGod::CatGodViewModel*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDBD79E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0xDBD7C70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBD7CD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_SubscribeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessage { static constexpr ::std::uintptr_t rva = 0xDBD7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessage"; using Fn = Fn_m_SubscribeMessage; };
    ::System::Void m_SubscribeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_SUBSCRIBEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_SUBSCRIBEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCatGodInteractionMessage = ::System::Void (*)(void*, ::BBAAOCLHKGH*, const ::MethodInfo*);
    struct Hook_m_OnCatGodInteractionMessage { static constexpr ::std::uintptr_t rva = 0xDBD82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCatGodInteractionMessage"; using Fn = Fn_m_OnCatGodInteractionMessage; };
    ::System::Void m_OnCatGodInteractionMessage(::BBAAOCLHKGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONCATGODINTERACTIONMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBAAOCLHKGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODGETSHELFWINDOW_ONCATGODINTERACTIONMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatGodGetShelfWindow) == 0x80, "CatGodGetShelfWindow size mismatch");
static_assert(offsetof(CatGodGetShelfWindow, m_BtnGo) == 0x68, "CatGodGetShelfWindow.m_BtnGo offset mismatch");
static_assert(offsetof(CatGodGetShelfWindow, m_Messenger) == 0x70, "CatGodGetShelfWindow.m_Messenger offset mismatch");
static_assert(offsetof(CatGodGetShelfWindow, m_BtnStay) == 0x78, "CatGodGetShelfWindow.m_BtnStay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CatGod
