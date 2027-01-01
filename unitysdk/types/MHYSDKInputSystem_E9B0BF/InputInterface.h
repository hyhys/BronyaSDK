#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define UNITYENGINE_INPUTINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB81CC0)
#define UNITYENGINE_INPUTINTERFACE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB81C80)
#define UNITYENGINE_INPUTINTERFACE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB81CD0)
#define UNITYENGINE_INPUTINTERFACE_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x1DB81CE0)
#define UNITYENGINE_INPUTINTERFACE_GET_MOUSESCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x1DB81DE0)
#define UNITYENGINE_INPUTINTERFACE_SET_IMECOMPOSITIONMODE_OFFSET UNITYSDK_OFFSET(0x1DB81E90)
#define UNITYENGINE_INPUTINTERFACE_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x1DB81F30)
#define UNITYENGINE_INPUTINTERFACE_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB81FD0)
#define UNITYENGINE_INPUTINTERFACE_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DB82070)
#define UNITYENGINE_INPUTINTERFACE_DISABLEDEFAULTINPUT_OFFSET UNITYSDK_OFFSET(0x1DB82110)
#define UNITYENGINE_INPUTINTERFACE_ENABLEDEFAULTINPUT_OFFSET UNITYSDK_OFFSET(0x1DB82120)
#define UNITYENGINE_INPUTINTERFACE_ISDEFAULTINPUTENABLED_OFFSET UNITYSDK_OFFSET(0x1DB82130)
#define UNITYENGINE_INPUTINTERFACE_REGISTERJOYPADSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB82140)
#define UNITYENGINE_INPUTINTERFACE_REGISTERKEYBOARDSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB82170)
#define UNITYENGINE_INPUTINTERFACE_REGISTERGAMEPADSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB821A0)
#define UNITYENGINE_INPUTINTERFACE_REGISTERMOUSESERVICE_OFFSET UNITYSDK_OFFSET(0x1DB821D0)
#define UNITYENGINE_INPUTINTERFACE_REGISTERCOMMONSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB82260)
#define UNITYENGINE_INPUTINTERFACE_REGISTERPROPERTYSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB822F0)
#define UNITYENGINE_INPUTINTERFACE_REGISTERKEYMAPPING_OFFSET UNITYSDK_OFFSET(0x1DB82380)
#define UNITYENGINE_INPUTINTERFACE_SETINPUTACTIONASSET_OFFSET UNITYSDK_OFFSET(0x1DB82420)
#define UNITYENGINE_INPUTINTERFACE_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DB824B0)
#define UNITYENGINE_INPUTINTERFACE_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DB824F0)
#define UNITYENGINE_INPUTINTERFACE_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DB82530)
#define UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB82570)
#define UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB82610)
#define UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB826B0)
#define UNITYENGINE_INPUTINTERFACE_GETBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB82750)
#define UNITYENGINE_INPUTINTERFACE_GETBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB82800)
#define UNITYENGINE_INPUTINTERFACE_GETBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB828B0)
#define UNITYENGINE_INPUTINTERFACE_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x1DB82960)

namespace UnityEngine {
namespace offsets {
struct InputInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10248u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_bDisableDefaultInput = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB81CC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB81C80u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB81CD0u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x1DB81CE0u;
    static constexpr ::std::uintptr_t kRva_get_mouseScrollDelta = 0x1DB81DE0u;
    static constexpr ::std::uintptr_t kRva_set_imeCompositionMode = 0x1DB81E90u;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0x1DB81F30u;
    static constexpr ::std::uintptr_t kRva_get_simulateMouseWithTouches = 0x1DB81FD0u;
    static constexpr ::std::uintptr_t kRva_set_simulateMouseWithTouches = 0x1DB82070u;
    static constexpr ::std::uintptr_t kRva_DisableDefaultInput = 0x1DB82110u;
    static constexpr ::std::uintptr_t kRva_EnableDefaultInput = 0x1DB82120u;
    static constexpr ::std::uintptr_t kRva_IsDefaultInputEnabled = 0x1DB82130u;
    static constexpr ::std::uintptr_t kRva_RegisterJoypadService = 0x1DB82140u;
    static constexpr ::std::uintptr_t kRva_RegisterKeyboardService = 0x1DB82170u;
    static constexpr ::std::uintptr_t kRva_RegisterGamepadService = 0x1DB821A0u;
    static constexpr ::std::uintptr_t kRva_RegisterMouseService = 0x1DB821D0u;
    static constexpr ::std::uintptr_t kRva_RegisterCommonService = 0x1DB82260u;
    static constexpr ::std::uintptr_t kRva_RegisterPropertyService = 0x1DB822F0u;
    static constexpr ::std::uintptr_t kRva_RegisterKeyMapping = 0x1DB82380u;
    static constexpr ::std::uintptr_t kRva_SetInputActionAsset = 0x1DB82420u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DB824B0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DB824F0u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DB82530u;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x1DB82570u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x1DB82610u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x1DB826B0u;
    static constexpr ::std::uintptr_t kRva_GetButtonDown = 0x1DB82750u;
    static constexpr ::std::uintptr_t kRva_GetButton = 0x1DB82800u;
    static constexpr ::std::uintptr_t kRva_GetButtonUp = 0x1DB828B0u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x1DB82960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputInterface_TypeDefinitionIndex = 10248u;
#pragma pack(push, 1)
class InputInterface : public ::Il2CppObject {
public:
    ::System::Boolean m_bDisableDefaultInput; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::InputInterface** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::UnityEngine::InputInterface**>(::Il2CppClass::GetStaticFieldFromIndex(InputInterface_TypeDefinitionIndex, 0x730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB81CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::UnityEngine::InputInterface* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB81C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::UnityEngine::InputInterface* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::InputInterface* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::UnityEngine::InputInterface*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB81CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::UnityEngine::InputInterface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::InputInterface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x1DB81CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    ::UnityEngine::Vector3 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mouseScrollDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mouseScrollDelta { static constexpr ::std::uintptr_t rva = 0x1DB81DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mouseScrollDelta"; using Fn = Fn_get_mouseScrollDelta; };
    ::UnityEngine::Vector2 get_mouseScrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GET_MOUSESCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GET_MOUSESCROLLDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imeCompositionMode = ::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*);
    struct Hook_set_imeCompositionMode { static constexpr ::std::uintptr_t rva = 0x1DB81E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imeCompositionMode"; using Fn = Fn_set_imeCompositionMode; };
    ::System::Void set_imeCompositionMode(::UnityEngine::IMECompositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_SET_IMECOMPOSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::IMECompositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_SET_IMECOMPOSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0x1DB81F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_simulateMouseWithTouches = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_simulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB81FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_simulateMouseWithTouches"; using Fn = Fn_get_simulateMouseWithTouches; };
    ::System::Boolean get_simulateMouseWithTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GET_SIMULATEMOUSEWITHTOUCHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_simulateMouseWithTouches = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_simulateMouseWithTouches { static constexpr ::std::uintptr_t rva = 0x1DB82070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_simulateMouseWithTouches"; using Fn = Fn_set_simulateMouseWithTouches; };
    ::System::Void set_simulateMouseWithTouches(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_SET_SIMULATEMOUSEWITHTOUCHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableDefaultInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableDefaultInput { static constexpr ::std::uintptr_t rva = 0x1DB82110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableDefaultInput"; using Fn = Fn_DisableDefaultInput; };
    ::System::Void DisableDefaultInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_DISABLEDEFAULTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_DISABLEDEFAULTINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableDefaultInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableDefaultInput { static constexpr ::std::uintptr_t rva = 0x1DB82120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableDefaultInput"; using Fn = Fn_EnableDefaultInput; };
    ::System::Void EnableDefaultInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_ENABLEDEFAULTINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_ENABLEDEFAULTINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDefaultInputEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultInputEnabled { static constexpr ::std::uintptr_t rva = 0x1DB82130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultInputEnabled"; using Fn = Fn_IsDefaultInputEnabled; };
    ::System::Boolean IsDefaultInputEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_ISDEFAULTINPUTENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_ISDEFAULTINPUTENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterJoypadService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterJoypadService { static constexpr ::std::uintptr_t rva = 0x1DB82140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterJoypadService"; using Fn = Fn_RegisterJoypadService; };
    ::System::Void RegisterJoypadService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERJOYPADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERJOYPADSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterKeyboardService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterKeyboardService { static constexpr ::std::uintptr_t rva = 0x1DB82170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterKeyboardService"; using Fn = Fn_RegisterKeyboardService; };
    ::System::Void RegisterKeyboardService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERKEYBOARDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERKEYBOARDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterGamepadService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*);
    struct Hook_RegisterGamepadService { static constexpr ::std::uintptr_t rva = 0x1DB821A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGamepadService"; using Fn = Fn_RegisterGamepadService; };
    ::System::Void RegisterGamepadService(::MiHoYo::SDK::InputSystem::IKeyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERGAMEPADSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IKeyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERGAMEPADSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterMouseService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*);
    struct Hook_RegisterMouseService { static constexpr ::std::uintptr_t rva = 0x1DB821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMouseService"; using Fn = Fn_RegisterMouseService; };
    ::System::Void RegisterMouseService(::MiHoYo::SDK::InputSystem::IMouseService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERMOUSESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERMOUSESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterCommonService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*);
    struct Hook_RegisterCommonService { static constexpr ::std::uintptr_t rva = 0x1DB82260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCommonService"; using Fn = Fn_RegisterCommonService; };
    ::System::Void RegisterCommonService(::MiHoYo::SDK::InputSystem::ICommonService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERCOMMONSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::ICommonService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERCOMMONSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPropertyService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*);
    struct Hook_RegisterPropertyService { static constexpr ::std::uintptr_t rva = 0x1DB822F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPropertyService"; using Fn = Fn_RegisterPropertyService; };
    ::System::Void RegisterPropertyService(::MiHoYo::SDK::InputSystem::IPropertyService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERPROPERTYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IPropertyService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERPROPERTYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterKeyMapping = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::KeyboardType, ::MiHoYo::SDK::InputSystem::IKeyMapping*, const ::MethodInfo*);
    struct Hook_RegisterKeyMapping { static constexpr ::std::uintptr_t rva = 0x1DB82380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterKeyMapping"; using Fn = Fn_RegisterKeyMapping; };
    ::System::Void RegisterKeyMapping(::MiHoYo::SDK::InputSystem::KeyboardType a1, ::MiHoYo::SDK::InputSystem::IKeyMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_REGISTERKEYMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::KeyboardType, ::MiHoYo::SDK::InputSystem::IKeyMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_REGISTERKEYMAPPING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInputActionAsset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetInputActionAsset { static constexpr ::std::uintptr_t rva = 0x1DB82420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputActionAsset"; using Fn = Fn_SetInputActionAsset; };
    ::System::Void SetInputActionAsset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_SETINPUTACTIONASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_SETINPUTACTIONASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DB824B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    ::System::Boolean GetKeyDown(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETKEYDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DB824F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::Boolean GetKey(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DB82530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    ::System::Boolean GetKeyUp(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETKEYUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x1DB82570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB82610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB826B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonDown = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB82750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonDown"; using Fn = Fn_GetButtonDown; };
    ::System::Boolean GetButtonDown(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButton = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButton { static constexpr ::std::uintptr_t rva = 0x1DB82800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButton"; using Fn = Fn_GetButton; };
    ::System::Boolean GetButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetButtonUp = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonUp"; using Fn = Fn_GetButtonUp; };
    ::System::Boolean GetButtonUp(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x1DB82960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTINTERFACE_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTINTERFACE_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputInterface) == 0x18, "InputInterface size mismatch");
static_assert(offsetof(InputInterface, m_bDisableDefaultInput) == 0x10, "InputInterface.m_bDisableDefaultInput offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
