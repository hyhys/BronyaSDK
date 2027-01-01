#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/ButtonShowPriority.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xFA4C5C0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONICON_OFFSET UNITYSDK_OFFSET(0xFA4E330)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONICON_OFFSET UNITYSDK_OFFSET(0xFA4E340)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xFA4E350)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXT_OFFSET UNITYSDK_OFFSET(0xFA4E360)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXTPARAM_OFFSET UNITYSDK_OFFSET(0xFA4E370)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXTPARAM_OFFSET UNITYSDK_OFFSET(0xFA4E380)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONNAME_OFFSET UNITYSDK_OFFSET(0xFA4E390)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONNAME_OFFSET UNITYSDK_OFFSET(0xFA4E3A0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_HOSTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFA4E3B0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_HOSTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFA4E3C0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0xFA4E3D0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0xFA4E3E0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_SHOWPRIORITY_OFFSET UNITYSDK_OFFSET(0xFA4E3F0)
#define RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_SHOWPRIORITY_OFFSET UNITYSDK_OFFSET(0xFA4E400)

namespace RPG::GameCore {
namespace offsets {
struct ButtonListTrigger__RuntimeButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59862u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ButtonName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ButtonTextParam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ButtonIcon_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowPriority_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Enable_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_HostRuntimeID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ButtonText_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA4C5C0u;
    static constexpr ::std::uintptr_t kRva_get_ButtonIcon = 0xFA4E330u;
    static constexpr int kSlot_get_ButtonIcon = 4;
    static constexpr ::std::uintptr_t kRva_set_ButtonIcon = 0xFA4E340u;
    static constexpr int kSlot_set_ButtonIcon = 5;
    static constexpr ::std::uintptr_t kRva_get_ButtonText = 0xFA4E350u;
    static constexpr int kSlot_get_ButtonText = 6;
    static constexpr ::std::uintptr_t kRva_set_ButtonText = 0xFA4E360u;
    static constexpr int kSlot_set_ButtonText = 7;
    static constexpr ::std::uintptr_t kRva_get_ButtonTextParam = 0xFA4E370u;
    static constexpr ::std::uintptr_t kRva_set_ButtonTextParam = 0xFA4E380u;
    static constexpr ::std::uintptr_t kRva_get_ButtonName = 0xFA4E390u;
    static constexpr int kSlot_get_ButtonName = 8;
    static constexpr ::std::uintptr_t kRva_set_ButtonName = 0xFA4E3A0u;
    static constexpr int kSlot_set_ButtonName = 9;
    static constexpr ::std::uintptr_t kRva_get_HostRuntimeID = 0xFA4E3B0u;
    static constexpr int kSlot_get_HostRuntimeID = 10;
    static constexpr ::std::uintptr_t kRva_set_HostRuntimeID = 0xFA4E3C0u;
    static constexpr int kSlot_set_HostRuntimeID = 11;
    static constexpr ::std::uintptr_t kRva_get_Enable = 0xFA4E3D0u;
    static constexpr int kSlot_get_Enable = 12;
    static constexpr ::std::uintptr_t kRva_set_Enable = 0xFA4E3E0u;
    static constexpr int kSlot_set_Enable = 13;
    static constexpr ::std::uintptr_t kRva_get_ShowPriority = 0xFA4E3F0u;
    static constexpr ::std::uintptr_t kRva_set_ShowPriority = 0xFA4E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ButtonListTrigger__RuntimeButton_TypeDefinitionIndex = 59862u;
#pragma pack(push, 1)
class ButtonListTrigger__RuntimeButton : public ::Il2CppObject {
public:
    ::System::String* m_ButtonName_k_u_BackingField; // 0x10
    ::System::String* m_ButtonTextParam_k_u_BackingField; // 0x18
    ::System::String* m_ButtonIcon_k_u_BackingField; // 0x20
    ::RPG::GameCore::ButtonShowPriority m_ShowPriority_k_u_BackingField; // 0x28
    ::System::Boolean m_Enable_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_HostRuntimeID_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_ButtonText_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA4C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ButtonIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonIcon { static constexpr ::std::uintptr_t rva = 0xFA4E330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ButtonIcon"; using Fn = Fn_get_ButtonIcon; };
    ::System::String* get_ButtonIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ButtonIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ButtonIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ButtonIcon { static constexpr ::std::uintptr_t rva = 0xFA4E340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ButtonIcon"; using Fn = Fn_set_ButtonIcon; };
    ::System::Void set_ButtonIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ButtonIcon(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_ButtonText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonText { static constexpr ::std::uintptr_t rva = 0xFA4E350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ButtonText"; using Fn = Fn_get_ButtonText; };
    ::RPG::Client::TextID get_ButtonText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ButtonText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ButtonText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ButtonText { static constexpr ::std::uintptr_t rva = 0xFA4E360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_ButtonText"; using Fn = Fn_set_ButtonText; };
    ::System::Void set_ButtonText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ButtonText(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ButtonTextParam = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonTextParam { static constexpr ::std::uintptr_t rva = 0xFA4E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonTextParam"; using Fn = Fn_get_ButtonTextParam; };
    ::System::String* get_ButtonTextParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONTEXTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ButtonTextParam = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ButtonTextParam { static constexpr ::std::uintptr_t rva = 0xFA4E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ButtonTextParam"; using Fn = Fn_set_ButtonTextParam; };
    ::System::Void set_ButtonTextParam(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONTEXTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ButtonName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonName { static constexpr ::std::uintptr_t rva = 0xFA4E390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ButtonName"; using Fn = Fn_get_ButtonName; };
    ::System::String* get_ButtonName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_BUTTONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ButtonName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ButtonName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ButtonName { static constexpr ::std::uintptr_t rva = 0xFA4E3A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_ButtonName"; using Fn = Fn_set_ButtonName; };
    ::System::Void set_ButtonName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_BUTTONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ButtonName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_HostRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostRuntimeID { static constexpr ::std::uintptr_t rva = 0xFA4E3B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_HostRuntimeID"; using Fn = Fn_get_HostRuntimeID; };
    ::System::UInt32 get_HostRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_HOSTRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_HOSTRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_HostRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_HostRuntimeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HostRuntimeID { static constexpr ::std::uintptr_t rva = 0xFA4E3C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_HostRuntimeID"; using Fn = Fn_set_HostRuntimeID; };
    ::System::Void set_HostRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_HOSTRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_HOSTRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_HostRuntimeID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_Enable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enable { static constexpr ::std::uintptr_t rva = 0xFA4E3D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Enable"; using Fn = Fn_get_Enable; };
    ::System::Boolean get_Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Enable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_Enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enable { static constexpr ::std::uintptr_t rva = 0xFA4E3E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_Enable"; using Fn = Fn_set_Enable; };
    ::System::Void set_Enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Enable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_ShowPriority = ::RPG::GameCore::ButtonShowPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPriority { static constexpr ::std::uintptr_t rva = 0xFA4E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPriority"; using Fn = Fn_get_ShowPriority; };
    ::RPG::GameCore::ButtonShowPriority get_ShowPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_SHOWPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ButtonShowPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_GET_SHOWPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowPriority = ::System::Void (*)(void*, ::RPG::GameCore::ButtonShowPriority, const ::MethodInfo*);
    struct Hook_set_ShowPriority { static constexpr ::std::uintptr_t rva = 0xFA4E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowPriority"; using Fn = Fn_set_ShowPriority; };
    ::System::Void set_ShowPriority(::RPG::GameCore::ButtonShowPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_SHOWPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ButtonShowPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUTTONLISTTRIGGER_RUNTIMEBUTTON_SET_SHOWPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ButtonListTrigger__RuntimeButton) == 0x48, "ButtonListTrigger__RuntimeButton size mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_ButtonName_k_u_BackingField) == 0x10, "ButtonListTrigger__RuntimeButton.m_ButtonName_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_ButtonTextParam_k_u_BackingField) == 0x18, "ButtonListTrigger__RuntimeButton.m_ButtonTextParam_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_ButtonIcon_k_u_BackingField) == 0x20, "ButtonListTrigger__RuntimeButton.m_ButtonIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_ShowPriority_k_u_BackingField) == 0x28, "ButtonListTrigger__RuntimeButton.m_ShowPriority_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_Enable_k_u_BackingField) == 0x2C, "ButtonListTrigger__RuntimeButton.m_Enable_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_HostRuntimeID_k_u_BackingField) == 0x30, "ButtonListTrigger__RuntimeButton.m_HostRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ButtonListTrigger__RuntimeButton, m_ButtonText_k_u_BackingField) == 0x38, "ButtonListTrigger__RuntimeButton.m_ButtonText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
