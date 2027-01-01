#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_POPUPMENUPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF058270)
#define RPG_CLIENT_POPUPMENUPROXY_SETOPTIONS_OFFSET UNITYSDK_OFFSET(0xF058280)
#define RPG_CLIENT_POPUPMENUPROXY_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xF0582F0)
#define RPG_CLIENT_POPUPMENUPROXY_SHOW_OFFSET UNITYSDK_OFFSET(0xF058360)
#define RPG_CLIENT_POPUPMENUPROXY_HIDE_OFFSET UNITYSDK_OFFSET(0xF0583C0)
#define RPG_CLIENT_POPUPMENUPROXY_INITDELEGATE_OFFSET UNITYSDK_OFFSET(0xF058420)

namespace RPG::Client {
namespace offsets {
struct PopupMenuProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75777u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HideDelegate = 0x10u;
    static constexpr ::std::size_t kField_m_LuaPopupMenuPanel = 0x18u;
    static constexpr ::std::size_t kField_m_SetOptionsDelegate = 0x20u;
    static constexpr ::std::size_t kField_m_SetPositionDelegate = 0x28u;
    static constexpr ::std::size_t kField_m_ShowDelegate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF058270u;
    static constexpr ::std::uintptr_t kRva_SetOptions = 0xF058280u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xF0582F0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF058360u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF0583C0u;
    static constexpr ::std::uintptr_t kRva_InitDelegate = 0xF058420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupMenuProxy_TypeDefinitionIndex = 75777u;
#pragma pack(push, 1)
class PopupMenuProxy : public ::Il2CppObject {
public:
    using Option = ::RPG::Client::PopupMenuProxy__Option;
    ::Il2CppObject* m_HideDelegate; // 0x10
    ::XLua::LuaTable* m_LuaPopupMenuPanel; // 0x18
    ::Il2CppObject* m_SetOptionsDelegate; // 0x20
    ::Il2CppObject* m_SetPositionDelegate; // 0x28
    ::Il2CppObject* m_ShowDelegate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF058270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOptions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PopupMenuProxy__Option*>*, const ::MethodInfo*);
    struct Hook_SetOptions { static constexpr ::std::uintptr_t rva = 0xF058280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOptions"; using Fn = Fn_SetOptions; };
    ::System::Void SetOptions(::Il2CppList<::RPG::Client::PopupMenuProxy__Option*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_SETOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PopupMenuProxy__Option*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_SETOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xF0582F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF058360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF0583C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDelegate = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitDelegate { static constexpr ::std::uintptr_t rva = 0xF058420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDelegate"; using Fn = Fn_InitDelegate; };
    ::System::Void InitDelegate(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POPUPMENUPROXY_INITDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POPUPMENUPROXY_INITDELEGATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupMenuProxy) == 0x38, "PopupMenuProxy size mismatch");
static_assert(offsetof(PopupMenuProxy, m_HideDelegate) == 0x10, "PopupMenuProxy.m_HideDelegate offset mismatch");
static_assert(offsetof(PopupMenuProxy, m_LuaPopupMenuPanel) == 0x18, "PopupMenuProxy.m_LuaPopupMenuPanel offset mismatch");
static_assert(offsetof(PopupMenuProxy, m_SetOptionsDelegate) == 0x20, "PopupMenuProxy.m_SetOptionsDelegate offset mismatch");
static_assert(offsetof(PopupMenuProxy, m_SetPositionDelegate) == 0x28, "PopupMenuProxy.m_SetPositionDelegate offset mismatch");
static_assert(offsetof(PopupMenuProxy, m_ShowDelegate) == 0x30, "PopupMenuProxy.m_ShowDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
