#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB81C00)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB7F1C0)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DB81C10)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB7FA40)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x1DB7F5B0)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x1DB7FD60)
#define MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x1DB81C20)

namespace MiHoYo::SDK::InputSystem {
namespace offsets {
struct MouseAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_service = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB81C00u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DB7F1C0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DB81C10u;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x1DB7FA40u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x1DB7F5B0u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x1DB7FD60u;
    static constexpr ::std::uintptr_t kRva_RegisterService = 0x1DB81C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseAdapter_TypeDefinitionIndex = 10234u;
#pragma pack(push, 1)
class MouseAdapter : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::InputSystem::IMouseService* m_service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystem::MouseAdapter** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystem::MouseAdapter**>(::Il2CppClass::GetStaticFieldFromIndex(MouseAdapter_TypeDefinitionIndex, 0x710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB81C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::InputSystem::MouseAdapter* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DB7F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::InputSystem::MouseAdapter* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::InputSystem::MouseAdapter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::InputSystem::MouseAdapter*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DB81C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::MouseAdapter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::InputSystem::MouseAdapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x1DB7FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x1DB7F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x1DB7FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterService = ::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*);
    struct Hook_RegisterService { static constexpr ::std::uintptr_t rva = 0x1DB81C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterService"; using Fn = Fn_RegisterService; };
    ::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IMouseService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_REGISTERSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::InputSystem::IMouseService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEM_MOUSEADAPTER_REGISTERSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseAdapter) == 0x18, "MouseAdapter size mismatch");
static_assert(offsetof(MouseAdapter, m_service) == 0x10, "MouseAdapter.m_service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::InputSystem
