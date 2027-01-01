#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Resolution.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerInputModule.h"

#define UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xFED9DB0)
#define UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_START_OFFSET UNITYSDK_OFFSET(0xFED93D0)
#define UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_PROCESS_OFFSET UNITYSDK_OFFSET(0xFED9500)
#define UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_ONGUI_OFFSET UNITYSDK_OFFSET(0xFED9AC0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct VirtualCursorInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49607u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cursorObject = 0x58u;
    static constexpr ::std::size_t kField_uiCamera = 0x60u;
    static constexpr ::std::size_t kField_eventSystem = 0x68u;
    static constexpr ::std::size_t kField_AGADKKGBPAP = 0x70u;
    static constexpr ::std::size_t kField_m_SubmitButton = 0x78u;
    static constexpr ::std::size_t kField_playerNumber = 0x80u;
    static constexpr ::std::size_t kField_OBPJAMFGFIP = 0x88u;
    static constexpr ::std::size_t kField_debugPos = 0x90u;
    static constexpr ::std::size_t kField_mousePos = 0x9Cu;
    static constexpr ::std::size_t kField_resolution = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED9DB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFED93D0u;
    static constexpr int kSlot_Start = 6;
    static constexpr ::std::uintptr_t kRva_Process = 0xFED9500u;
    static constexpr int kSlot_Process = 18;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0xFED9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorInputModule_TypeDefinitionIndex = 49607u;
#pragma pack(push, 1)
class VirtualCursorInputModule : public ::UnityEngine::EventSystems::PointerInputModule {
public:
    ::UnityEngine::GameObject* cursorObject; // 0x58
    ::UnityEngine::Camera* uiCamera; // 0x60
    ::UnityEngine::EventSystems::EventSystem* eventSystem; // 0x68
    ::UnityEngine::Vector2 AGADKKGBPAP; // 0x70
    ::System::String* m_SubmitButton; // 0x78
    ::System::Int32 playerNumber; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::EventSystems::PointerEventData* OBPJAMFGFIP; // 0x88
    ::UnityEngine::Vector3 debugPos; // 0x90
    ::UnityEngine::Vector3 mousePos; // 0x9C
    ::UnityEngine::Resolution resolution; // 0xA8
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFED93D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xFED9500u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Process() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0xFED9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_VIRTUALCURSORINPUTMODULE_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorInputModule) == 0xB8, "VirtualCursorInputModule size mismatch");
static_assert(offsetof(VirtualCursorInputModule, cursorObject) == 0x58, "VirtualCursorInputModule.cursorObject offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, uiCamera) == 0x60, "VirtualCursorInputModule.uiCamera offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, eventSystem) == 0x68, "VirtualCursorInputModule.eventSystem offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, AGADKKGBPAP) == 0x70, "VirtualCursorInputModule.AGADKKGBPAP offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, m_SubmitButton) == 0x78, "VirtualCursorInputModule.m_SubmitButton offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, playerNumber) == 0x80, "VirtualCursorInputModule.playerNumber offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, OBPJAMFGFIP) == 0x88, "VirtualCursorInputModule.OBPJAMFGFIP offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, debugPos) == 0x90, "VirtualCursorInputModule.debugPos offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, mousePos) == 0x9C, "VirtualCursorInputModule.mousePos offset mismatch");
static_assert(offsetof(VirtualCursorInputModule, resolution) == 0xA8, "VirtualCursorInputModule.resolution offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
