#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD96AC70)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GET_BRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD96AA70)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SET_BRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD96AA80)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD96AA90)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SHOW_OFFSET UNITYSDK_OFFSET(0xD96AAE0)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD96AB70)
#define RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETROOTNAVIGATIONAREA_OFFSET UNITYSDK_OFFSET(0xD96ABE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingBridgeWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87207u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BridgeHandle_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96AC70u;
    static constexpr ::std::uintptr_t kRva_get_BridgeHandle = 0xD96AA70u;
    static constexpr ::std::uintptr_t kRva_set_BridgeHandle = 0xD96AA80u;
    static constexpr ::std::uintptr_t kRva_SetBridgeHandle = 0xD96AA90u;
    static constexpr ::std::uintptr_t kRva_Show = 0xD96AAE0u;
    static constexpr ::std::uintptr_t kRva_GetUINavigationZoneManager = 0xD96AB70u;
    static constexpr ::std::uintptr_t kRva_GetRootNavigationArea = 0xD96ABE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingBridgeWindow_TypeDefinitionIndex = 87207u;
#pragma pack(push, 1)
class B51RacingBridgeWindow : public ::Sofa::BaseSofaWindow {
public:
    ::RPG::Client::B51Racing::LuaControllerHandle* m_BridgeHandle_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BridgeHandle { static constexpr ::std::uintptr_t rva = 0xD96AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BridgeHandle"; using Fn = Fn_get_BridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* get_BridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GET_BRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GET_BRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BridgeHandle = ::System::Void (*)(void*, ::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*);
    struct Hook_set_BridgeHandle { static constexpr ::std::uintptr_t rva = 0xD96AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BridgeHandle"; using Fn = Fn_set_BridgeHandle; };
    ::System::Void set_BridgeHandle(::RPG::Client::B51Racing::LuaControllerHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SET_BRIDGEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SET_BRIDGEHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBridgeHandle = ::System::Void (*)(void*, ::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*);
    struct Hook_SetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD96AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBridgeHandle"; using Fn = Fn_SetBridgeHandle; };
    ::System::Void SetBridgeHandle(::RPG::Client::B51Racing::LuaControllerHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SETBRIDGEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::LuaControllerHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SETBRIDGEHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xD96AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD96AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUINavigationZoneManager"; using Fn = Fn_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRootNavigationArea = ::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootNavigationArea { static constexpr ::std::uintptr_t rva = 0xD96ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootNavigationArea"; using Fn = Fn_GetRootNavigationArea; };
    ::RPG::UINavigation::UINavigationArea* GetRootNavigationArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETROOTNAVIGATIONAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGBRIDGEWINDOW_GETROOTNAVIGATIONAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingBridgeWindow) == 0x70, "B51RacingBridgeWindow size mismatch");
static_assert(offsetof(B51RacingBridgeWindow, m_BridgeHandle_k_u_BackingField) == 0x68, "B51RacingBridgeWindow.m_BridgeHandle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
