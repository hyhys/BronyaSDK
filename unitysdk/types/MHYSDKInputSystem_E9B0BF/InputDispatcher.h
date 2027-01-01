#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7EBB0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7EAB0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7EC40)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_INITENV_OFFSET UNITYSDK_OFFSET(0x1DB7EC50)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYMAPPING_OFFSET UNITYSDK_OFFSET(0x1DB7ECE0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETINPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0x1DB7ED70)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERJOYPADSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7EDF0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYBOARDSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7EF30)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERGAMEPADSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7F070)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERMOUSESERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7F140)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERCOMMONSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7F230)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERPROPERTYSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB7F2B0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DB7F3A0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DB7F850)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DB7FB70)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB7FE90)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB7FF10)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB7FF90)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB80010)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB80090)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB80110)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x1DB80190)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x1DB80250)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x1DB80440)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETIMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x1DB805F0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETIMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x1DB807A0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x1DB80950)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB80B00)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB80CB0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYCODETYPE_OFFSET UNITYSDK_OFFSET(0x1DB80E60)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYADAPTER_OFFSET UNITYSDK_OFFSET(0x1DB7F6E0)
#define MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_KEYCODETOMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB7F590)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct InputDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicMapping = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7EBB0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7EAB0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB7EC40u;
    static constexpr ::std::uintptr_t kRva_InitEnv = 0x1DB7EC50u;
    static constexpr ::std::uintptr_t kRva_RegisterKeyMapping = 0x1DB7ECE0u;
    static constexpr ::std::uintptr_t kRva_SetInputActionAsset = 0x1DB7ED70u;
    static constexpr ::std::uintptr_t kRva_RegisterJoypadService = 0x1DB7EDF0u;
    static constexpr ::std::uintptr_t kRva_RegisterKeyboardService = 0x1DB7EF30u;
    static constexpr ::std::uintptr_t kRva_RegisterGamepadService = 0x1DB7F070u;
    static constexpr ::std::uintptr_t kRva_RegisterMouseService = 0x1DB7F140u;
    static constexpr ::std::uintptr_t kRva_RegisterCommonService = 0x1DB7F230u;
    static constexpr ::std::uintptr_t kRva_RegisterPropertyService = 0x1DB7F2B0u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DB7F3A0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DB7F850u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DB7FB70u;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x1DB7FE90u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x1DB7FF10u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x1DB7FF90u;
    static constexpr ::std::uintptr_t kRva_GetButtonDown = 0x1DB80010u;
    static constexpr ::std::uintptr_t kRva_GetButton = 0x1DB80090u;
    static constexpr ::std::uintptr_t kRva_GetButtonUp = 0x1DB80110u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x1DB80190u;
    static constexpr ::std::uintptr_t kRva_GetMousePosition = 0x1DB80250u;
    static constexpr ::std::uintptr_t kRva_GetMouseScrollDelta = 0x1DB80440u;
    static constexpr ::std::uintptr_t kRva_GetImeCompositionMode = 0x1DB805F0u;
    static constexpr ::std::uintptr_t kRva_SetImeCompositionMode = 0x1DB807A0u;
    static constexpr ::std::uintptr_t kRva_GetTouchCount = 0x1DB80950u;
    static constexpr ::std::uintptr_t kRva_GetSimulateMouseWithTouches = 0x1DB80B00u;
    static constexpr ::std::uintptr_t kRva_SetSimulateMouseWithTouches = 0x1DB80CB0u;
    static constexpr ::std::uintptr_t kRva_GetKeyCodeType = 0x1DB80E60u;
    static constexpr ::std::uintptr_t kRva_GetKeyAdapter = 0x1DB7F6E0u;
    static constexpr ::std::uintptr_t kRva_KeyCodeToMouseButton = 0x1DB7F590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDispatcher_TypeDefinitionIndex = 10237u;
#pragma pack(push, 1)
class InputDispatcher : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::MiHoYo::SDK::InputSystem::KeyboardType, ::MiHoYo::SDK::InputSystem::IKeyMapping*>* m_dicMapping; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::InputDispatcher** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::InputDispatcher**>(::Il2CppClass::GetStaticFieldFromIndex(InputDispatcher_TypeDefinitionIndex, 0x6E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::InputDispatcher* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::InputDispatcher* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::InputDispatcher* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::InputDispatcher*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::InputDispatcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::InputDispatcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitEnv = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitEnv { static constexpr ::std::uintptr_t rva = 0x1DB7EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEnv"; using Fn = Fn_InitEnv; };
    ::System::Void InitEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_INITENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_INITENV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterKeyMapping = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::KeyboardType, ::MiHoYo::SDK::InputSystem::IKeyMapping*, const ::MethodInfo*);
    struct Hook_RegisterKeyMapping { static constexpr ::std::uintptr_t rva = 0x1DB7ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterKeyMapping"; using Fn = Fn_RegisterKeyMapping; };
    ::System::Void RegisterKeyMapping(::MiHoYo::SDK::InputSystem::KeyboardType a1, ::MiHoYo::SDK::InputSystem::IKeyMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::KeyboardType, ::MiHoYo::SDK::InputSystem::IKeyMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYMAPPING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInputActionAsset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetInputActionAsset { static constexpr ::std::uintptr_t rva = 0x1DB7ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputActionAsset"; using Fn = Fn_SetInputActionAsset; };
    ::System::Void SetInputActionAsset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETINPUTACTIONASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETINPUTACTIONASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterJoypadService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterJoypadService { static constexpr ::std::uintptr_t rva = 0x1DB7EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterJoypadService"; using Fn = Fn_RegisterJoypadService; };
    ::System::Void RegisterJoypadService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERJOYPADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERJOYPADSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterKeyboardService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterKeyboardService { static constexpr ::std::uintptr_t rva = 0x1DB7EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterKeyboardService"; using Fn = Fn_RegisterKeyboardService; };
    ::System::Void RegisterKeyboardService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYBOARDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERKEYBOARDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterGamepadService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterGamepadService { static constexpr ::std::uintptr_t rva = 0x1DB7F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGamepadService"; using Fn = Fn_RegisterGamepadService; };
    ::System::Void RegisterGamepadService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERGAMEPADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERGAMEPADSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterMouseService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*);
    struct Hook_RegisterMouseService { static constexpr ::std::uintptr_t rva = 0x1DB7F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMouseService"; using Fn = Fn_RegisterMouseService; };
    ::System::Void RegisterMouseService(::MiHoYo::SDK::InputSystem::IMouseService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERMOUSESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERMOUSESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCommonService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*);
    struct Hook_RegisterCommonService { static constexpr ::std::uintptr_t rva = 0x1DB7F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCommonService"; using Fn = Fn_RegisterCommonService; };
    ::System::Void RegisterCommonService(::MiHoYo::SDK::InputSystem::ICommonService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERCOMMONSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERCOMMONSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPropertyService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*);
    struct Hook_RegisterPropertyService { static constexpr ::std::uintptr_t rva = 0x1DB7F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropertyService"; using Fn = Fn_RegisterPropertyService; };
    ::System::Void RegisterPropertyService(::MiHoYo::SDK::InputSystem::IPropertyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERPROPERTYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_REGISTERPROPERTYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DB7F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    ::System::Boolean GetKeyDown(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DB7F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::Boolean GetKey(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DB7FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    ::System::Boolean GetKeyUp(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x1DB7FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB7FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB7FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonDown = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB80010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonDown"; using Fn = Fn_GetButtonDown; };
    ::System::Boolean GetButtonDown(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButton = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButton { static constexpr ::std::uintptr_t rva = 0x1DB80090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButton"; using Fn = Fn_GetButton; };
    ::System::Boolean GetButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonUp = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB80110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonUp"; using Fn = Fn_GetButtonUp; };
    ::System::Boolean GetButtonUp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x1DB80190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMousePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMousePosition { static constexpr ::std::uintptr_t rva = 0x1DB80250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMousePosition"; using Fn = Fn_GetMousePosition; };
    ::UnityEngine::Vector3 GetMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMouseScrollDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMouseScrollDelta { static constexpr ::std::uintptr_t rva = 0x1DB80440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseScrollDelta"; using Fn = Fn_GetMouseScrollDelta; };
    ::UnityEngine::Vector2 GetMouseScrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSESCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETMOUSESCROLLDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetImeCompositionMode = ::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetImeCompositionMode { static constexpr ::std::uintptr_t rva = 0x1DB805F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImeCompositionMode"; using Fn = Fn_GetImeCompositionMode; };
    ::UnityEngine::IMECompositionMode GetImeCompositionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETIMECOMPOSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IMECompositionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETIMECOMPOSITIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetImeCompositionMode = ::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*);
    struct Hook_SetImeCompositionMode { static constexpr ::std::uintptr_t rva = 0x1DB807A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetImeCompositionMode"; using Fn = Fn_SetImeCompositionMode; };
    ::System::Void SetImeCompositionMode(::UnityEngine::IMECompositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETIMECOMPOSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETIMECOMPOSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTouchCount { static constexpr ::std::uintptr_t rva = 0x1DB80950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchCount"; using Fn = Fn_GetTouchCount; };
    ::System::Int32 GetTouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETTOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSimulateMouseWithTouches = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetSimulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB80B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSimulateMouseWithTouches"; using Fn = Fn_GetSimulateMouseWithTouches; };
    ::System::Boolean GetSimulateMouseWithTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETSIMULATEMOUSEWITHTOUCHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimulateMouseWithTouches = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSimulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB80CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulateMouseWithTouches"; using Fn = Fn_SetSimulateMouseWithTouches; };
    ::System::Void SetSimulateMouseWithTouches(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_SETSIMULATEMOUSEWITHTOUCHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyCodeType = ::System::Void (*)(void*, ::UnityEngine::KeyCode, ::MiHoYo::SDK::InputSystem::KeyboardType*, ::System::Int32*, ::MiHoYo::SDK::InputSystem::KeyType*, const ::MethodInfo*);
    struct Hook_GetKeyCodeType { static constexpr ::std::uintptr_t rva = 0x1DB80E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyCodeType"; using Fn = Fn_GetKeyCodeType; };
    ::System::Void GetKeyCodeType(::UnityEngine::KeyCode a1, ::MiHoYo::SDK::InputSystem::KeyboardType* a2, ::System::Int32* a3, ::MiHoYo::SDK::InputSystem::KeyType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYCODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, ::MiHoYo::SDK::InputSystem::KeyboardType*, ::System::Int32*, ::MiHoYo::SDK::InputSystem::KeyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYCODETYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetKeyAdapter = ::MiHoYo::SDK::InputSystem::IKeyAdapter* (*)(void*, ::UnityEngine::KeyCode, ::System::Int32*, ::MiHoYo::SDK::InputSystem::KeyType*, const ::MethodInfo*);
    struct Hook_GetKeyAdapter { static constexpr ::std::uintptr_t rva = 0x1DB7F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyAdapter"; using Fn = Fn_GetKeyAdapter; };
    ::MiHoYo::SDK::InputSystem::IKeyAdapter* GetKeyAdapter(::UnityEngine::KeyCode a1, ::System::Int32* a2, ::MiHoYo::SDK::InputSystem::KeyType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYADAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::IKeyAdapter* (*)(void*, ::UnityEngine::KeyCode, ::System::Int32*, ::MiHoYo::SDK::InputSystem::KeyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_GETKEYADAPTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KeyCodeToMouseButton = ::System::Int32 (*)(::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_KeyCodeToMouseButton { static constexpr ::std::uintptr_t rva = 0x1DB7F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyCodeToMouseButton"; using Fn = Fn_KeyCodeToMouseButton; };
    static ::System::Int32 KeyCodeToMouseButton(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_KEYCODETOMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_INPUTDISPATCHER_KEYCODETOMOUSEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDispatcher) == 0x18, "InputDispatcher size mismatch");
static_assert(offsetof(InputDispatcher, m_dicMapping) == 0x10, "InputDispatcher.m_dicMapping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
