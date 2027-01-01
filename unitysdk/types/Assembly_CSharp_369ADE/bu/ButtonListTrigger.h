#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define RPG_GAMECORE_BUTTONLISTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4C370)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKBUTTONIDUNIQUE_OFFSET UNITYSDK_OFFSET(0xFA4C5D0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA4C810)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_DOONENTER_OFFSET UNITYSDK_OFFSET(0xFA4CA20)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xFA4CD90)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEUI_OFFSET UNITYSDK_OFFSET(0xFA4CB80)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_DISABLEUI_OFFSET UNITYSDK_OFFSET(0xFA4C8A0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKCDLIMIT_OFFSET UNITYSDK_OFFSET(0xFA4CDF0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_TICKCD_OFFSET UNITYSDK_OFFSET(0xFA4CE40)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RESETCD_OFFSET UNITYSDK_OFFSET(0xFA4CEB0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKINRANGE_OFFSET UNITYSDK_OFFSET(0xFA4CFA0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKALLLIMIT_OFFSET UNITYSDK_OFFSET(0xFA4CAC0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_DOONTICK_OFFSET UNITYSDK_OFFSET(0xFA4D5C0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFININTERACTIONANGLELIMIT_OFFSET UNITYSDK_OFFSET(0xFA4CFF0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFINOWNERFORWARDANGLELIMIT_OFFSET UNITYSDK_OFFSET(0xFA4D310)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_ONUIBUTTONCONFIRM_OFFSET UNITYSDK_OFFSET(0xFA4D680)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEBUTTONS_OFFSET UNITYSDK_OFFSET(0xFA4DAC0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_REFRESHRUNTIMECONFIG_OFFSET UNITYSDK_OFFSET(0xFA4DFE0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFA4E310)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFA4E320)

namespace RPG::GameCore {
namespace offsets {
struct ButtonListTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59861u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeButtons = 0xA0u;
    static constexpr ::std::size_t kField_m_ContextOwner = 0xA8u;
    static constexpr ::std::size_t kField_OwnerForwardAngleRange = 0xB0u;
    static constexpr ::std::size_t kField_m_CD = 0xB4u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0xB8u;
    static constexpr ::std::size_t kField_m_IsTriggerUIShowing = 0xB9u;
    static constexpr ::std::size_t kField_m_IsInTriggerRegion = 0xBAu;
    static constexpr ::std::size_t kField_ConsiderOwnerForwardAngleLimit = 0xBBu;
    static constexpr ::std::size_t kField_m_DisableAfterTriggered_k_u_BackingField = 0xBCu;
    static constexpr ::std::size_t kField_InteractAngleRange = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4C370u;
    static constexpr ::std::uintptr_t kRva_m_CheckButtonIDUnique = 0xFA4C5D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA4C810u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xFA4CA20u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xFA4CD90u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_m_EnableUI = 0xFA4CB80u;
    static constexpr ::std::uintptr_t kRva_m_DisableUI = 0xFA4C8A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckCDLimit = 0xFA4CDF0u;
    static constexpr ::std::uintptr_t kRva_m_TickCD = 0xFA4CE40u;
    static constexpr ::std::uintptr_t kRva_m_ResetCD = 0xFA4CEB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckInRange = 0xFA4CFA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAllLimit = 0xFA4CAC0u;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0xFA4D5C0u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_m_CheckIfInInteractionAngleLimit = 0xFA4CFF0u;
    static constexpr ::std::uintptr_t kRva_CheckIfInOwnerForwardAngleLimit = 0xFA4D310u;
    static constexpr ::std::uintptr_t kRva_OnUIButtonConfirm = 0xFA4D680u;
    static constexpr ::std::uintptr_t kRva_EnableButtons = 0xFA4DAC0u;
    static constexpr ::std::uintptr_t kRva_RefreshRuntimeConfig = 0xFA4DFE0u;
    static constexpr ::std::uintptr_t kRva_get_DisableAfterTriggered = 0xFA4E310u;
    static constexpr ::std::uintptr_t kRva_set_DisableAfterTriggered = 0xFA4E320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ButtonListTrigger_TypeDefinitionIndex = 59861u;
#pragma pack(push, 1)
class ButtonListTrigger : public ::EDLDHDMLJDH {
public:
    using RuntimeButton = ::RPG::GameCore::ButtonListTrigger__RuntimeButton;
    ::Il2CppList<::RPG::GameCore::ButtonListTrigger__RuntimeButton*>* m_RuntimeButtons; // 0xA0
    ::RPG::GameCore::GameEntity* m_ContextOwner; // 0xA8
    ::System::Single OwnerForwardAngleRange; // 0xB0
    ::System::Single m_CD; // 0xB4
    ::System::Boolean ConsiderAngleLimit; // 0xB8
    ::System::Boolean m_IsTriggerUIShowing; // 0xB9
    ::System::Boolean m_IsInTriggerRegion; // 0xBA
    ::System::Boolean ConsiderOwnerForwardAngleLimit; // 0xBB
    ::System::Boolean m_DisableAfterTriggered_k_u_BackingField; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Single InteractAngleRange; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppList<::ILLJOMOEJGF*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckButtonIDUnique = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckButtonIDUnique { static constexpr ::std::uintptr_t rva = 0xFA4C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckButtonIDUnique"; using Fn = Fn_m_CheckButtonIDUnique; };
    ::System::Void m_CheckButtonIDUnique(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKBUTTONIDUNIQUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKBUTTONIDUNIQUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA4C810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xFA4CA20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xFA4CD90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_m_EnableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableUI { static constexpr ::std::uintptr_t rva = 0xFA4CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableUI"; using Fn = Fn_m_EnableUI; };
    ::System::Void m_EnableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableUI { static constexpr ::std::uintptr_t rva = 0xFA4C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableUI"; using Fn = Fn_m_DisableUI; };
    ::System::Void m_DisableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_DISABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_DISABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckCDLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCDLimit { static constexpr ::std::uintptr_t rva = 0xFA4CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCDLimit"; using Fn = Fn_m_CheckCDLimit; };
    ::System::Boolean m_CheckCDLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKCDLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKCDLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickCD { static constexpr ::std::uintptr_t rva = 0xFA4CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickCD"; using Fn = Fn_m_TickCD; };
    ::System::Void m_TickCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_TICKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_TICKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCD { static constexpr ::std::uintptr_t rva = 0xFA4CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCD"; using Fn = Fn_m_ResetCD; };
    ::System::Void m_ResetCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RESETCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RESETCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckInRange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckInRange { static constexpr ::std::uintptr_t rva = 0xFA4CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckInRange"; using Fn = Fn_m_CheckInRange; };
    ::System::Boolean m_CheckInRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKINRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKINRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAllLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAllLimit { static constexpr ::std::uintptr_t rva = 0xFA4CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAllLimit"; using Fn = Fn_m_CheckAllLimit; };
    ::System::Boolean m_CheckAllLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKALLLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKALLLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0xFA4D5C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_CheckIfInInteractionAngleLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIfInInteractionAngleLimit { static constexpr ::std::uintptr_t rva = 0xFA4CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfInInteractionAngleLimit"; using Fn = Fn_m_CheckIfInInteractionAngleLimit; };
    ::System::Boolean m_CheckIfInInteractionAngleLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFININTERACTIONANGLELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFININTERACTIONANGLELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIfInOwnerForwardAngleLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIfInOwnerForwardAngleLimit { static constexpr ::std::uintptr_t rva = 0xFA4D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfInOwnerForwardAngleLimit"; using Fn = Fn_CheckIfInOwnerForwardAngleLimit; };
    ::System::Boolean CheckIfInOwnerForwardAngleLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFINOWNERFORWARDANGLELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_CHECKIFINOWNERFORWARDANGLELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUIButtonConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnUIButtonConfirm { static constexpr ::std::uintptr_t rva = 0xFA4D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUIButtonConfirm"; using Fn = Fn_OnUIButtonConfirm; };
    ::System::Void OnUIButtonConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_ONUIBUTTONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_ONUIBUTTONCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableButtons = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableButtons { static constexpr ::std::uintptr_t rva = 0xFA4DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableButtons"; using Fn = Fn_EnableButtons; };
    ::System::Void EnableButtons(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEBUTTONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_ENABLEBUTTONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshRuntimeConfig = ::System::Void (*)(void*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*);
    struct Hook_RefreshRuntimeConfig { static constexpr ::std::uintptr_t rva = 0xFA4DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRuntimeConfig"; using Fn = Fn_RefreshRuntimeConfig; };
    ::System::Void RefreshRuntimeConfig(::Il2CppList<::ILLJOMOEJGF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_REFRESHRUNTIMECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_REFRESHRUNTIMECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableAfterTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFA4E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableAfterTriggered"; using Fn = Fn_get_DisableAfterTriggered; };
    ::System::Boolean get_DisableAfterTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableAfterTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFA4E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableAfterTriggered"; using Fn = Fn_set_DisableAfterTriggered; };
    ::System::Void set_DisableAfterTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ButtonListTrigger) == 0xC8, "ButtonListTrigger size mismatch");
static_assert(offsetof(ButtonListTrigger, m_RuntimeButtons) == 0xA0, "ButtonListTrigger.m_RuntimeButtons offset mismatch");
static_assert(offsetof(ButtonListTrigger, m_ContextOwner) == 0xA8, "ButtonListTrigger.m_ContextOwner offset mismatch");
static_assert(offsetof(ButtonListTrigger, OwnerForwardAngleRange) == 0xB0, "ButtonListTrigger.OwnerForwardAngleRange offset mismatch");
static_assert(offsetof(ButtonListTrigger, m_CD) == 0xB4, "ButtonListTrigger.m_CD offset mismatch");
static_assert(offsetof(ButtonListTrigger, ConsiderAngleLimit) == 0xB8, "ButtonListTrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(ButtonListTrigger, m_IsTriggerUIShowing) == 0xB9, "ButtonListTrigger.m_IsTriggerUIShowing offset mismatch");
static_assert(offsetof(ButtonListTrigger, m_IsInTriggerRegion) == 0xBA, "ButtonListTrigger.m_IsInTriggerRegion offset mismatch");
static_assert(offsetof(ButtonListTrigger, ConsiderOwnerForwardAngleLimit) == 0xBB, "ButtonListTrigger.ConsiderOwnerForwardAngleLimit offset mismatch");
static_assert(offsetof(ButtonListTrigger, m_DisableAfterTriggered_k_u_BackingField) == 0xBC, "ButtonListTrigger.m_DisableAfterTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger, InteractAngleRange) == 0xC0, "ButtonListTrigger.InteractAngleRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
