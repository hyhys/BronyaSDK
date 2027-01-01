#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define RPG_GAMECORE_PROPOPTIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFF180)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBFFF10)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBFF2D0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_DOONENTER_OFFSET UNITYSDK_OFFSET(0xFBFF450)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xFBFF660)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_DOONTICK_OFFSET UNITYSDK_OFFSET(0xFBFF6C0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xFBFF1D0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEUI_OFFSET UNITYSDK_OFFSET(0xFBFF4C0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_DISABLEUI_OFFSET UNITYSDK_OFFSET(0xFBFF360)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_CHECKCUSTOMSTRINGVAILD_OFFSET UNITYSDK_OFFSET(0xFBFFA00)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_ONOPTIONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFFB00)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_RESETCD_OFFSET UNITYSDK_OFFSET(0xFBFFD50)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_GENOPTIONS_OFFSET UNITYSDK_OFFSET(0xFBFF7E0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEOPTIONBYINDEX_OFFSET UNITYSDK_OFFSET(0xFBFFE50)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFFED0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFFEE0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFFEF0)
#define RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFFF00)

namespace RPG::GameCore {
namespace offsets {
struct PropOptionTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59885u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllOptionList = 0xA0u;
    static constexpr ::std::size_t kField_m_OptionAvailableStateList = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentButtonParam = 0xB0u;
    static constexpr ::std::size_t kField_m_UIShowing = 0xB8u;
    static constexpr ::std::size_t kField_DestroyPropAfterTrigger = 0xB9u;
    static constexpr ::std::size_t kField_m_IsInTriggerRegion = 0xBAu;
    static constexpr ::std::size_t kField_m_CD = 0xBCu;
    static constexpr ::std::size_t kField_m_DisableWhenTriggered_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_DisableAfterTriggered_k_u_BackingField = 0xC1u;
    static constexpr ::std::uint32_t kStatic_TriggerName = 0x640E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFF180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBFFF10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBFF2D0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xFBFF450u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xFBFF660u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0xFBFF6C0u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_m_InitOptions = 0xFBFF1D0u;
    static constexpr ::std::uintptr_t kRva_EnableUI = 0xFBFF4C0u;
    static constexpr ::std::uintptr_t kRva_DisableUI = 0xFBFF360u;
    static constexpr ::std::uintptr_t kRva_m_CheckCustomStringVaild = 0xFBFFA00u;
    static constexpr ::std::uintptr_t kRva_m_OnOptionTriggered = 0xFBFFB00u;
    static constexpr ::std::uintptr_t kRva_ResetCD = 0xFBFFD50u;
    static constexpr ::std::uintptr_t kRva_m_GenOptions = 0xFBFF7E0u;
    static constexpr ::std::uintptr_t kRva_EnableOptionByIndex = 0xFBFFE50u;
    static constexpr ::std::uintptr_t kRva_get_DisableAfterTriggered = 0xFBFFED0u;
    static constexpr ::std::uintptr_t kRva_set_DisableAfterTriggered = 0xFBFFEE0u;
    static constexpr ::std::uintptr_t kRva_get_DisableWhenTriggered = 0xFBFFEF0u;
    static constexpr ::std::uintptr_t kRva_set_DisableWhenTriggered = 0xFBFFF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropOptionTrigger_TypeDefinitionIndex = 59885u;
#pragma pack(push, 1)
class PropOptionTrigger : public ::EDLDHDMLJDH {
public:
    using ButtonParam = ::RPG::GameCore::PropOptionTrigger__ButtonParam;
    ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* m_AllOptionList; // 0xA0
    ::Il2CppArray<::System::Boolean>* m_OptionAvailableStateList; // 0xA8
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* m_CurrentButtonParam; // 0xB0
    ::System::Boolean m_UIShowing; // 0xB8
    ::System::Boolean DestroyPropAfterTrigger; // 0xB9
    ::System::Boolean m_IsInTriggerRegion; // 0xBA
    ::std::uint8_t _pad_0xBB[0x1];
    ::System::Single m_CD; // 0xBC
    ::System::Boolean m_DisableWhenTriggered_k_u_BackingField; // 0xC0
    ::System::Boolean m_DisableAfterTriggered_k_u_BackingField; // 0xC1
    ::std::uint8_t _tail_pad_0xC2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_TriggerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropOptionTrigger_TypeDefinitionIndex, 0x640E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBFFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBFF2D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xFBFF450u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xFBFF660u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0xFBFF6C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_InitOptions = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*);
    struct Hook_m_InitOptions { static constexpr ::std::uintptr_t rva = 0xFBFF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOptions"; using Fn = Fn_m_InitOptions; };
    ::System::Void m_InitOptions(::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_INITOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_INITOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableUI { static constexpr ::std::uintptr_t rva = 0xFBFF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableUI"; using Fn = Fn_EnableUI; };
    ::System::Void EnableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableUI { static constexpr ::std::uintptr_t rva = 0xFBFF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableUI"; using Fn = Fn_DisableUI; };
    ::System::Void DisableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_DISABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_DISABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckCustomStringVaild = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckCustomStringVaild { static constexpr ::std::uintptr_t rva = 0xFBFFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCustomStringVaild"; using Fn = Fn_m_CheckCustomStringVaild; };
    ::System::Boolean m_CheckCustomStringVaild(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_CHECKCUSTOMSTRINGVAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_CHECKCUSTOMSTRINGVAILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOptionTriggered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnOptionTriggered { static constexpr ::std::uintptr_t rva = 0xFBFFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOptionTriggered"; using Fn = Fn_m_OnOptionTriggered; };
    ::System::Void m_OnOptionTriggered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_ONOPTIONTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_ONOPTIONTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCD { static constexpr ::std::uintptr_t rva = 0xFBFFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCD"; using Fn = Fn_ResetCD; };
    ::System::Void ResetCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_RESETCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_RESETCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenOptions = ::RPG::GameCore::PropOptionTrigger__ButtonParam* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenOptions { static constexpr ::std::uintptr_t rva = 0xFBFF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenOptions"; using Fn = Fn_m_GenOptions; };
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* m_GenOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_GENOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropOptionTrigger__ButtonParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_GENOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableOptionByIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableOptionByIndex { static constexpr ::std::uintptr_t rva = 0xFBFFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableOptionByIndex"; using Fn = Fn_EnableOptionByIndex; };
    ::System::Void EnableOptionByIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEOPTIONBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_ENABLEOPTIONBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DisableAfterTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFBFFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableAfterTriggered"; using Fn = Fn_get_DisableAfterTriggered; };
    ::System::Boolean get_DisableAfterTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableAfterTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFBFFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableAfterTriggered"; using Fn = Fn_set_DisableAfterTriggered; };
    ::System::Void set_DisableAfterTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableWhenTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableWhenTriggered { static constexpr ::std::uintptr_t rva = 0xFBFFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableWhenTriggered"; using Fn = Fn_get_DisableWhenTriggered; };
    ::System::Boolean get_DisableWhenTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableWhenTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableWhenTriggered { static constexpr ::std::uintptr_t rva = 0xFBFFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableWhenTriggered"; using Fn = Fn_set_DisableWhenTriggered; };
    ::System::Void set_DisableWhenTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPOPTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropOptionTrigger) == 0xC8, "PropOptionTrigger size mismatch");
static_assert(offsetof(PropOptionTrigger, m_AllOptionList) == 0xA0, "PropOptionTrigger.m_AllOptionList offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_OptionAvailableStateList) == 0xA8, "PropOptionTrigger.m_OptionAvailableStateList offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_CurrentButtonParam) == 0xB0, "PropOptionTrigger.m_CurrentButtonParam offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_UIShowing) == 0xB8, "PropOptionTrigger.m_UIShowing offset mismatch");
static_assert(offsetof(PropOptionTrigger, DestroyPropAfterTrigger) == 0xB9, "PropOptionTrigger.DestroyPropAfterTrigger offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_IsInTriggerRegion) == 0xBA, "PropOptionTrigger.m_IsInTriggerRegion offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_CD) == 0xBC, "PropOptionTrigger.m_CD offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_DisableWhenTriggered_k_u_BackingField) == 0xC0, "PropOptionTrigger.m_DisableWhenTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(PropOptionTrigger, m_DisableAfterTriggered_k_u_BackingField) == 0xC1, "PropOptionTrigger.m_DisableAfterTriggered_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
