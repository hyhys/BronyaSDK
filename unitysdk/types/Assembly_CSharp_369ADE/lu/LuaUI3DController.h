#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DControllerBase.h"

#define RPG_CLIENT_LUAUI3DCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE905C50)
#define RPG_CLIENT_LUAUI3DCONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xE905C80)
#define RPG_CLIENT_LUAUI3DCONTROLLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE905D00)
#define RPG_CLIENT_LUAUI3DCONTROLLER_GETENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xE905E10)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ONRELOADENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xE905F80)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ONLOAD_OFFSET UNITYSDK_OFFSET(0xE9060D0)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xE906270)
#define RPG_CLIENT_LUAUI3DCONTROLLER_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE9062C0)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xE906310)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE906420)
#define RPG_CLIENT_LUAUI3DCONTROLLER_TRYCALLLUA_OFFSET UNITYSDK_OFFSET(0xE906120)
#define RPG_CLIENT_LUAUI3DCONTROLLER_ISCONTROLLERVALID_OFFSET UNITYSDK_OFFSET(0xE905DC0)

namespace RPG::Client {
namespace offsets {
struct LuaUI3DController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61839u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControllerTable = 0x70u;
    static constexpr ::std::size_t kField_m_ControllerName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE905C50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE905C80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE905D00u;
    static constexpr int kSlot_get_Name = 16;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentProfilePath = 0xE905E10u;
    static constexpr int kSlot_GetEnvironmentProfilePath = 17;
    static constexpr ::std::uintptr_t kRva_OnReloadEnvironment = 0xE905F80u;
    static constexpr int kSlot_OnReloadEnvironment = 18;
    static constexpr ::std::uintptr_t kRva_m_OnLoad = 0xE9060D0u;
    static constexpr int kSlot_m_OnLoad = 22;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xE906270u;
    static constexpr int kSlot_m_OnDispose = 23;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE9062C0u;
    static constexpr int kSlot_m_SetupView = 25;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xE906310u;
    static constexpr int kSlot_m_OnActiveChange = 26;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xE906420u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 28;
    static constexpr ::std::uintptr_t kRva_m_TryCallLua = 0xE906120u;
    static constexpr ::std::uintptr_t kRva_IsControllerValid = 0xE905DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaUI3DController_TypeDefinitionIndex = 61839u;
#pragma pack(push, 1)
class LuaUI3DController : public ::RPG::Client::UI3DControllerBase {
public:
    ::XLua::LuaTable* ControllerTable; // 0x70
    ::System::String* m_ControllerName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE905C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LuaUI3DController* (*)(::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE905C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LuaUI3DController* Create(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUI3DController* (*)(::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE905D00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetEnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xE905E10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetEnvironmentProfilePath"; using Fn = Fn_GetEnvironmentProfilePath; };
    ::System::String* GetEnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_GETENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_GETENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEnvironmentProfilePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnReloadEnvironment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReloadEnvironment { static constexpr ::std::uintptr_t rva = 0xE905F80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnReloadEnvironment"; using Fn = Fn_OnReloadEnvironment; };
    ::System::Void OnReloadEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ONRELOADENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ONRELOADENVIRONMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReloadEnvironment() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoad { static constexpr ::std::uintptr_t rva = 0xE9060D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_OnLoad"; using Fn = Fn_m_OnLoad; };
    ::System::Void m_OnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ONLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xE906270u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE9062C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xE906310u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE906420u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_TryCallLua = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryCallLua { static constexpr ::std::uintptr_t rva = 0xE906120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCallLua"; using Fn = Fn_m_TryCallLua; };
    ::System::Void m_TryCallLua(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_TRYCALLLUA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_TRYCALLLUA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsControllerValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsControllerValid { static constexpr ::std::uintptr_t rva = 0xE905DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControllerValid"; using Fn = Fn_IsControllerValid; };
    ::System::Boolean IsControllerValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LUAUI3DCONTROLLER_ISCONTROLLERVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LUAUI3DCONTROLLER_ISCONTROLLERVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaUI3DController) == 0x80, "LuaUI3DController size mismatch");
static_assert(offsetof(LuaUI3DController, ControllerTable) == 0x70, "LuaUI3DController.ControllerTable offset mismatch");
static_assert(offsetof(LuaUI3DController, m_ControllerName) == 0x78, "LuaUI3DController.m_ControllerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
