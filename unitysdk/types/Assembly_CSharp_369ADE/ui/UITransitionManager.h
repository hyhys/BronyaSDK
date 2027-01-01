#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNHBKGOGEIA.h"

#define RPG_CLIENT_UITRANSITIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B5170)
#define RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITION_OFFSET UNITYSDK_OFFSET(0xF8B2EF0)
#define RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0xF8B3040)
#define RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDETRANSITIONANIMTYPE_OFFSET UNITYSDK_OFFSET(0xF8B3090)
#define RPG_CLIENT_UITRANSITIONMANAGER_SWITCHOPEN_OFFSET UNITYSDK_OFFSET(0xF8B32B0)
#define RPG_CLIENT_UITRANSITIONMANAGER_SWITCHBACK_OFFSET UNITYSDK_OFFSET(0xF8B3800)
#define RPG_CLIENT_UITRANSITIONMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0xF8B3B70)
#define RPG_CLIENT_UITRANSITIONMANAGER_EXIT_OFFSET UNITYSDK_OFFSET(0xF8B3E60)
#define RPG_CLIENT_UITRANSITIONMANAGER_FORCEFINISHSWITCH_OFFSET UNITYSDK_OFFSET(0xF8B4120)
#define RPG_CLIENT_UITRANSITIONMANAGER_HASANYTRANSITION_OFFSET UNITYSDK_OFFSET(0xF8B4440)
#define RPG_CLIENT_UITRANSITIONMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF8B44A0)
#define RPG_CLIENT_UITRANSITIONMANAGER_CREATETRANSITION_OFFSET UNITYSDK_OFFSET(0xF8B36C0)
#define RPG_CLIENT_UITRANSITIONMANAGER_SETNEXTTRANSITIONOPTION_OFFSET UNITYSDK_OFFSET(0xF8B2FD0)
#define RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONOPTION_OFFSET UNITYSDK_OFFSET(0xF8B4500)
#define RPG_CLIENT_UITRANSITIONMANAGER_MAKETRANSITIONOPTIONS_OFFSET UNITYSDK_OFFSET(0xF8B48F0)
#define RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0xF8B4850)
#define RPG_CLIENT_UITRANSITIONMANAGER_CLEAROVERRIDE_OFFSET UNITYSDK_OFFSET(0xF8B48A0)
#define RPG_CLIENT_UITRANSITIONMANAGER_GETANIMTYPE_OFFSET UNITYSDK_OFFSET(0xF8B4CB0)
#define RPG_CLIENT_UITRANSITIONMANAGER_ONSWITCHTRANSITIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF8B5080)
#define RPG_CLIENT_UITRANSITIONMANAGER_ONSHOWTRANSITIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF8B50D0)
#define RPG_CLIENT_UITRANSITIONMANAGER_ONCLOSETRANSITIONFINISHED_OFFSET UNITYSDK_OFFSET(0xF8B5120)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISABOVEBLACKSTYLE_OFFSET UNITYSDK_OFFSET(0xF8B4E50)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISBELOWBLACKSTYLE_OFFSET UNITYSDK_OFFSET(0xF8B4EA0)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISOPENWITHCUT_OFFSET UNITYSDK_OFFSET(0xF8B4FE0)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISCLOSEWITHCUT_OFFSET UNITYSDK_OFFSET(0xF8B4F40)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHCUT_OFFSET UNITYSDK_OFFSET(0xF8B4F90)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISEXITWITHCUT_OFFSET UNITYSDK_OFFSET(0xF8B4EF0)
#define RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHFASTFORWARDSTYLE_OFFSET UNITYSDK_OFFSET(0xF8B5030)

namespace RPG::Client {
namespace offsets {
struct UITransitionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76475u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrOpenTransition = 0x10u;
    static constexpr ::std::size_t kField_m_TransitionMap = 0x18u;
    static constexpr ::std::size_t kField_m_PageFactory = 0x20u;
    static constexpr ::std::size_t kField_m_NextTransitionFactory = 0x28u;
    static constexpr ::std::size_t kField_m_DialogFactory = 0x30u;
    static constexpr ::std::size_t kField_m_CurrCloseTransition = 0x38u;
    static constexpr ::std::size_t kField_m_CurrSwitchTransition = 0x40u;
    static constexpr ::std::size_t kField_m_NextTransitionOption = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B5170u;
    static constexpr ::std::uintptr_t kRva_OverrideNextTransition = 0xF8B2EF0u;
    static constexpr ::std::uintptr_t kRva_OverrideNextTransitionFactory = 0xF8B3040u;
    static constexpr ::std::uintptr_t kRva_OverrideTransitionAnimType = 0xF8B3090u;
    static constexpr ::std::uintptr_t kRva_SwitchOpen = 0xF8B32B0u;
    static constexpr ::std::uintptr_t kRva_SwitchBack = 0xF8B3800u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF8B3B70u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xF8B3E60u;
    static constexpr ::std::uintptr_t kRva_ForceFinishSwitch = 0xF8B4120u;
    static constexpr ::std::uintptr_t kRva_HasAnyTransition = 0xF8B4440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF8B44A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTransition = 0xF8B36C0u;
    static constexpr ::std::uintptr_t kRva_m_SetNextTransitionOption = 0xF8B2FD0u;
    static constexpr ::std::uintptr_t kRva_m_GetTransitionOption = 0xF8B4500u;
    static constexpr ::std::uintptr_t kRva_m_MakeTransitionOptions = 0xF8B48F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTransitionFactory = 0xF8B4850u;
    static constexpr ::std::uintptr_t kRva_m_ClearOverride = 0xF8B48A0u;
    static constexpr ::std::uintptr_t kRva_m_GetAnimType = 0xF8B4CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchTransitionFinished = 0xF8B5080u;
    static constexpr ::std::uintptr_t kRva_m_OnShowTransitionFinished = 0xF8B50D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCloseTransitionFinished = 0xF8B5120u;
    static constexpr ::std::uintptr_t kRva_IsAboveBlackStyle = 0xF8B4E50u;
    static constexpr ::std::uintptr_t kRva_IsBelowBlackStyle = 0xF8B4EA0u;
    static constexpr ::std::uintptr_t kRva_IsOpenWithCut = 0xF8B4FE0u;
    static constexpr ::std::uintptr_t kRva_IsCloseWithCut = 0xF8B4F40u;
    static constexpr ::std::uintptr_t kRva_IsEnterWithCut = 0xF8B4F90u;
    static constexpr ::std::uintptr_t kRva_IsExitWithCut = 0xF8B4EF0u;
    static constexpr ::std::uintptr_t kRva_IsEnterWithFastForwardStyle = 0xF8B5030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITransitionManager_TypeDefinitionIndex = 76475u;
#pragma pack(push, 1)
class UITransitionManager : public ::Il2CppObject {
public:
    using UITransitionOpenListener = ::RPG::Client::UITransitionManager__UITransitionOpenListener;
    using UITransitionCloseListener = ::RPG::Client::UITransitionManager__UITransitionCloseListener;
    ::AKBKPOFPBAL* m_CurrOpenTransition; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::MNHBKGOGEIA>*>* m_TransitionMap; // 0x18
    ::OOJKAGHIAOC* m_PageFactory; // 0x20
    ::OOJKAGHIAOC* m_NextTransitionFactory; // 0x28
    ::GGNFPIKDCOD* m_DialogFactory; // 0x30
    ::AKBKPOFPBAL* m_CurrCloseTransition; // 0x38
    ::AKBKPOFPBAL* m_CurrSwitchTransition; // 0x40
    ::std::uint8_t m_NextTransitionOption[0x10]; // 0x48 (opaque: System.Nullable<MNHBKGOGEIA>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideNextTransition = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OverrideNextTransition { static constexpr ::std::uintptr_t rva = 0xF8B2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNextTransition"; using Fn = Fn_OverrideNextTransition; };
    ::System::Void OverrideNextTransition(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideNextTransitionFactory = ::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*);
    struct Hook_OverrideNextTransitionFactory { static constexpr ::std::uintptr_t rva = 0xF8B3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideNextTransitionFactory"; using Fn = Fn_OverrideNextTransitionFactory; };
    ::System::Void OverrideNextTransitionFactory(::OOJKAGHIAOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITIONFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOJKAGHIAOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDENEXTTRANSITIONFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideTransitionAnimType = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*);
    struct Hook_OverrideTransitionAnimType { static constexpr ::std::uintptr_t rva = 0xF8B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideTransitionAnimType"; using Fn = Fn_OverrideTransitionAnimType; };
    ::System::Void OverrideTransitionAnimType(::System::String* a1, ::System::String* a2, ::RPG::Client::UITransitionAnimType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDETRANSITIONANIMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_OVERRIDETRANSITIONANIMTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SwitchOpen = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_SwitchOpen { static constexpr ::std::uintptr_t rva = 0xF8B32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchOpen"; using Fn = Fn_SwitchOpen; };
    ::System::Void SwitchOpen(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_SWITCHOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_SWITCHOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchBack = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_SwitchBack { static constexpr ::std::uintptr_t rva = 0xF8B3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBack"; using Fn = Fn_SwitchBack; };
    ::System::Void SwitchBack(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_SWITCHBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_SWITCHBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF8B3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xF8B3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_EXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceFinishSwitch = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ForceFinishSwitch { static constexpr ::std::uintptr_t rva = 0xF8B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceFinishSwitch"; using Fn = Fn_ForceFinishSwitch; };
    ::System::Void ForceFinishSwitch(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_FORCEFINISHSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_FORCEFINISHSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasAnyTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyTransition { static constexpr ::std::uintptr_t rva = 0xF8B4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyTransition"; using Fn = Fn_HasAnyTransition; };
    ::System::Boolean HasAnyTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_HASANYTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_HASANYTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF8B44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTransition = ::BEMBBOJGAON* (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook_m_CreateTransition { static constexpr ::std::uintptr_t rva = 0xF8B36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTransition"; using Fn = Fn_m_CreateTransition; };
    ::BEMBBOJGAON* m_CreateTransition(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_CREATETRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_CREATETRANSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetNextTransitionOption = ::System::Void (*)(void*, ::MNHBKGOGEIA, const ::MethodInfo*);
    struct Hook_m_SetNextTransitionOption { static constexpr ::std::uintptr_t rva = 0xF8B2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNextTransitionOption"; using Fn = Fn_m_SetNextTransitionOption; };
    ::System::Void m_SetNextTransitionOption(::MNHBKGOGEIA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_SETNEXTTRANSITIONOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_SETNEXTTRANSITIONOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTransitionOption = ::MNHBKGOGEIA (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook_m_GetTransitionOption { static constexpr ::std::uintptr_t rva = 0xF8B4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransitionOption"; using Fn = Fn_m_GetTransitionOption; };
    ::MNHBKGOGEIA m_GetTransitionOption(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MNHBKGOGEIA (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MakeTransitionOptions = ::MNHBKGOGEIA (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_MakeTransitionOptions { static constexpr ::std::uintptr_t rva = 0xF8B48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MakeTransitionOptions"; using Fn = Fn_m_MakeTransitionOptions; };
    ::MNHBKGOGEIA m_MakeTransitionOptions(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_MAKETRANSITIONOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MNHBKGOGEIA (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_MAKETRANSITIONOPTIONS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTransitionFactory = ::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTransitionFactory { static constexpr ::std::uintptr_t rva = 0xF8B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTransitionFactory"; using Fn = Fn_m_GetTransitionFactory; };
    ::OOJKAGHIAOC* m_GetTransitionFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOJKAGHIAOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_GETTRANSITIONFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearOverride { static constexpr ::std::uintptr_t rva = 0xF8B48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearOverride"; using Fn = Fn_m_ClearOverride; };
    ::System::Void m_ClearOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_CLEAROVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_CLEAROVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAnimType = ::RPG::Client::UITransitionAnimType (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_GetAnimType { static constexpr ::std::uintptr_t rva = 0xF8B4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnimType"; using Fn = Fn_m_GetAnimType; };
    ::RPG::Client::UITransitionAnimType m_GetAnimType(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_GETANIMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UITransitionAnimType (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_GETANIMTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSwitchTransitionFinished = ::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook_m_OnSwitchTransitionFinished { static constexpr ::std::uintptr_t rva = 0xF8B5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchTransitionFinished"; using Fn = Fn_m_OnSwitchTransitionFinished; };
    ::System::Void m_OnSwitchTransitionFinished(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ONSWITCHTRANSITIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ONSWITCHTRANSITIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnShowTransitionFinished = ::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook_m_OnShowTransitionFinished { static constexpr ::std::uintptr_t rva = 0xF8B50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowTransitionFinished"; using Fn = Fn_m_OnShowTransitionFinished; };
    ::System::Void m_OnShowTransitionFinished(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ONSHOWTRANSITIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ONSHOWTRANSITIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCloseTransitionFinished = ::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*);
    struct Hook_m_OnCloseTransitionFinished { static constexpr ::std::uintptr_t rva = 0xF8B5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCloseTransitionFinished"; using Fn = Fn_m_OnCloseTransitionFinished; };
    ::System::Void m_OnCloseTransitionFinished(::AKBKPOFPBAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ONCLOSETRANSITIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKBKPOFPBAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ONCLOSETRANSITIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAboveBlackStyle = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsAboveBlackStyle { static constexpr ::std::uintptr_t rva = 0xF8B4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAboveBlackStyle"; using Fn = Fn_IsAboveBlackStyle; };
    static ::System::Boolean IsAboveBlackStyle(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISABOVEBLACKSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISABOVEBLACKSTYLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBelowBlackStyle = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsBelowBlackStyle { static constexpr ::std::uintptr_t rva = 0xF8B4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBelowBlackStyle"; using Fn = Fn_IsBelowBlackStyle; };
    static ::System::Boolean IsBelowBlackStyle(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISBELOWBLACKSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISBELOWBLACKSTYLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOpenWithCut = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsOpenWithCut { static constexpr ::std::uintptr_t rva = 0xF8B4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpenWithCut"; using Fn = Fn_IsOpenWithCut; };
    static ::System::Boolean IsOpenWithCut(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISOPENWITHCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISOPENWITHCUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCloseWithCut = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsCloseWithCut { static constexpr ::std::uintptr_t rva = 0xF8B4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCloseWithCut"; using Fn = Fn_IsCloseWithCut; };
    static ::System::Boolean IsCloseWithCut(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISCLOSEWITHCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISCLOSEWITHCUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnterWithCut = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsEnterWithCut { static constexpr ::std::uintptr_t rva = 0xF8B4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnterWithCut"; using Fn = Fn_IsEnterWithCut; };
    static ::System::Boolean IsEnterWithCut(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHCUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsExitWithCut = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsExitWithCut { static constexpr ::std::uintptr_t rva = 0xF8B4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExitWithCut"; using Fn = Fn_IsExitWithCut; };
    static ::System::Boolean IsExitWithCut(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISEXITWITHCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISEXITWITHCUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnterWithFastForwardStyle = ::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*);
    struct Hook_IsEnterWithFastForwardStyle { static constexpr ::std::uintptr_t rva = 0xF8B5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnterWithFastForwardStyle"; using Fn = Fn_IsEnterWithFastForwardStyle; };
    static ::System::Boolean IsEnterWithFastForwardStyle(::RPG::Client::UIController__TransitionStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHFASTFORWARDSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIController__TransitionStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITRANSITIONMANAGER_ISENTERWITHFASTFORWARDSTYLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITransitionManager) == 0x58, "UITransitionManager size mismatch");
static_assert(offsetof(UITransitionManager, m_CurrOpenTransition) == 0x10, "UITransitionManager.m_CurrOpenTransition offset mismatch");
static_assert(offsetof(UITransitionManager, m_TransitionMap) == 0x18, "UITransitionManager.m_TransitionMap offset mismatch");
static_assert(offsetof(UITransitionManager, m_PageFactory) == 0x20, "UITransitionManager.m_PageFactory offset mismatch");
static_assert(offsetof(UITransitionManager, m_NextTransitionFactory) == 0x28, "UITransitionManager.m_NextTransitionFactory offset mismatch");
static_assert(offsetof(UITransitionManager, m_DialogFactory) == 0x30, "UITransitionManager.m_DialogFactory offset mismatch");
static_assert(offsetof(UITransitionManager, m_CurrCloseTransition) == 0x38, "UITransitionManager.m_CurrCloseTransition offset mismatch");
static_assert(offsetof(UITransitionManager, m_CurrSwitchTransition) == 0x40, "UITransitionManager.m_CurrSwitchTransition offset mismatch");
static_assert(offsetof(UITransitionManager, m_NextTransitionOption) == 0x48, "UITransitionManager.m_NextTransitionOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
