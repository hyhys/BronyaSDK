#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF90D500)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ADD_ONPRESSED_OFFSET UNITYSDK_OFFSET(0xF90C720)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_REMOVE_ONPRESSED_OFFSET UNITYSDK_OFFSET(0xF90C780)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xF90C7E0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xF90C7F0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xF90A420)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xF90C900)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0xF90C9C0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_BUTTON_OFFSET UNITYSDK_OFFSET(0xF90C9D0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISCURSORHOVERED_OFFSET UNITYSDK_OFFSET(0xF90CC20)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF909FF0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF90CC30)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF90CD40)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF90CDB0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLMCOKEPNKE_OFFSET UNITYSDK_OFFSET(0xF90CED0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FNCKEADJMOO_OFFSET UNITYSDK_OFFSET(0xF90CB90)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_DDCCGJFLHEM_OFFSET UNITYSDK_OFFSET(0xF90D290)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLLIKMLLOFE_OFFSET UNITYSDK_OFFSET(0xF90CFD0)
#define RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_NAPINLDBBAJ_OFFSET UNITYSDK_OFFSET(0xF90C8B0)

namespace RPG::Client {
namespace offsets {
struct VirtualCursorActionReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76588u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionName = 0x18u;
    static constexpr ::std::size_t kField_m_ActionHintName = 0x20u;
    static constexpr ::std::size_t kField_m_Button = 0x28u;
    static constexpr ::std::size_t kField_OnPressed = 0x30u;
    static constexpr ::std::size_t kField_CLFDCONHOIN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90D500u;
    static constexpr ::std::uintptr_t kRva_add_OnPressed = 0xF90C720u;
    static constexpr ::std::uintptr_t kRva_remove_OnPressed = 0xF90C780u;
    static constexpr ::std::uintptr_t kRva_get_ActionName = 0xF90C7E0u;
    static constexpr ::std::uintptr_t kRva_set_ActionName = 0xF90C7F0u;
    static constexpr ::std::uintptr_t kRva_get_ActionHintName = 0xF90A420u;
    static constexpr ::std::uintptr_t kRva_set_ActionHintName = 0xF90C900u;
    static constexpr ::std::uintptr_t kRva_get_Button = 0xF90C9C0u;
    static constexpr ::std::uintptr_t kRva_set_Button = 0xF90C9D0u;
    static constexpr ::std::uintptr_t kRva_get_IsCursorHovered = 0xF90CC20u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xF909FF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF90CC30u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF90CD40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF90CDB0u;
    static constexpr ::std::uintptr_t kRva_FLMCOKEPNKE = 0xF90CED0u;
    static constexpr ::std::uintptr_t kRva_FNCKEADJMOO = 0xF90CB90u;
    static constexpr ::std::uintptr_t kRva_DDCCGJFLHEM = 0xF90D290u;
    static constexpr ::std::uintptr_t kRva_FLLIKMLLOFE = 0xF90CFD0u;
    static constexpr ::std::uintptr_t kRva_NAPINLDBBAJ = 0xF90C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorActionReceiver_TypeDefinitionIndex = 76588u;
#pragma pack(push, 1)
class VirtualCursorActionReceiver : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_ActionName; // 0x18
    ::System::String* m_ActionHintName; // 0x20
    ::UnityEngine::UI::Button* m_Button; // 0x28
    ::System::Action* OnPressed; // 0x30
    ::System::Boolean CLFDCONHOIN; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPressed { static constexpr ::std::uintptr_t rva = 0xF90C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPressed"; using Fn = Fn_add_OnPressed; };
    ::System::Void add_OnPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ADD_ONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ADD_ONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPressed { static constexpr ::std::uintptr_t rva = 0xF90C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPressed"; using Fn = Fn_remove_OnPressed; };
    ::System::Void remove_OnPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_REMOVE_ONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_REMOVE_ONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionName { static constexpr ::std::uintptr_t rva = 0xF90C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionName"; using Fn = Fn_get_ActionName; };
    ::System::String* get_ActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ActionName { static constexpr ::std::uintptr_t rva = 0xF90C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionName"; using Fn = Fn_set_ActionName; };
    ::System::Void set_ActionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionHintName { static constexpr ::std::uintptr_t rva = 0xF90A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionHintName"; using Fn = Fn_get_ActionHintName; };
    ::System::String* get_ActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionHintName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ActionHintName { static constexpr ::std::uintptr_t rva = 0xF90C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionHintName"; using Fn = Fn_set_ActionHintName; };
    ::System::Void set_ActionHintName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONHINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_ACTIONHINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Button = ::UnityEngine::UI::Button* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Button { static constexpr ::std::uintptr_t rva = 0xF90C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Button"; using Fn = Fn_get_Button; };
    ::UnityEngine::UI::Button* get_Button(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_BUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_BUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Button = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_set_Button { static constexpr ::std::uintptr_t rva = 0xF90C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Button"; using Fn = Fn_set_Button; };
    ::System::Void set_Button(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_BUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_SET_BUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCursorHovered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCursorHovered { static constexpr ::std::uintptr_t rva = 0xF90CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCursorHovered"; using Fn = Fn_get_IsCursorHovered; };
    ::System::Boolean get_IsCursorHovered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISCURSORHOVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISCURSORHOVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xF909FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF90CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF90CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF90CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLMCOKEPNKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLMCOKEPNKE { static constexpr ::std::uintptr_t rva = 0xF90CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMCOKEPNKE"; using Fn = Fn_FLMCOKEPNKE; };
    ::System::Void FLMCOKEPNKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLMCOKEPNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLMCOKEPNKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCKEADJMOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNCKEADJMOO { static constexpr ::std::uintptr_t rva = 0xF90CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCKEADJMOO"; using Fn = Fn_FNCKEADJMOO; };
    ::System::Boolean FNCKEADJMOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FNCKEADJMOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FNCKEADJMOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCCGJFLHEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDCCGJFLHEM { static constexpr ::std::uintptr_t rva = 0xF90D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCCGJFLHEM"; using Fn = Fn_DDCCGJFLHEM; };
    ::System::Void DDCCGJFLHEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_DDCCGJFLHEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_DDCCGJFLHEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLLIKMLLOFE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_FLLIKMLLOFE { static constexpr ::std::uintptr_t rva = 0xF90CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLLIKMLLOFE"; using Fn = Fn_FLLIKMLLOFE; };
    static ::System::Boolean FLLIKMLLOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLLIKMLLOFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_FLLIKMLLOFE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NAPINLDBBAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAPINLDBBAJ { static constexpr ::std::uintptr_t rva = 0xF90C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPINLDBBAJ"; using Fn = Fn_NAPINLDBBAJ; };
    ::System::Void NAPINLDBBAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_NAPINLDBBAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORACTIONRECEIVER_NAPINLDBBAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorActionReceiver) == 0x40, "VirtualCursorActionReceiver size mismatch");
static_assert(offsetof(VirtualCursorActionReceiver, m_ActionName) == 0x18, "VirtualCursorActionReceiver.m_ActionName offset mismatch");
static_assert(offsetof(VirtualCursorActionReceiver, m_ActionHintName) == 0x20, "VirtualCursorActionReceiver.m_ActionHintName offset mismatch");
static_assert(offsetof(VirtualCursorActionReceiver, m_Button) == 0x28, "VirtualCursorActionReceiver.m_Button offset mismatch");
static_assert(offsetof(VirtualCursorActionReceiver, OnPressed) == 0x30, "VirtualCursorActionReceiver.OnPressed offset mismatch");
static_assert(offsetof(VirtualCursorActionReceiver, CLFDCONHOIN) == 0x38, "VirtualCursorActionReceiver.CLFDCONHOIN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
