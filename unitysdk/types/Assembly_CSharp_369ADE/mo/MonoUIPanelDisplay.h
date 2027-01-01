#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIPANELDISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0xEC84680)
#define RPG_CLIENT_MONOUIPANELDISPLAY_ADDPANEL_OFFSET UNITYSDK_OFFSET(0xEC84490)
#define RPG_CLIENT_MONOUIPANELDISPLAY_GETPANELS_OFFSET UNITYSDK_OFFSET(0xEC845B0)
#define RPG_CLIENT_MONOUIPANELDISPLAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC845F0)

namespace RPG::Client {
namespace offsets {
struct MonoUIPanelDisplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76394u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PanelTables = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC84680u;
    static constexpr ::std::uintptr_t kRva_AddPanel = 0xEC84490u;
    static constexpr ::std::uintptr_t kRva_GetPanels = 0xEC845B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC845F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIPanelDisplay_TypeDefinitionIndex = 76394u;
#pragma pack(push, 1)
class MonoUIPanelDisplay : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::XLua::LuaTable*>* m_PanelTables; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC84680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPANELDISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPANELDISPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPanel = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_AddPanel { static constexpr ::std::uintptr_t rva = 0xEC84490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPanel"; using Fn = Fn_AddPanel; };
    ::System::Void AddPanel(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPANELDISPLAY_ADDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPANELDISPLAY_ADDPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanels = ::Il2CppList<::XLua::LuaTable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanels { static constexpr ::std::uintptr_t rva = 0xEC845B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanels"; using Fn = Fn_GetPanels; };
    ::Il2CppList<::XLua::LuaTable*>* GetPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPANELDISPLAY_GETPANELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::XLua::LuaTable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPANELDISPLAY_GETPANELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC845F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPANELDISPLAY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPANELDISPLAY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIPanelDisplay) == 0x20, "MonoUIPanelDisplay size mismatch");
static_assert(offsetof(MonoUIPanelDisplay, m_PanelTables) == 0x18, "MonoUIPanelDisplay.m_PanelTables offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
