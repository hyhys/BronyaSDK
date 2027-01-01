#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ga/GamePadState.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceManager.h"

#define INCONTROL_XINPUTDEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB03810)
#define INCONTROL_XINPUTDEVICEMANAGER_STARTWORKER_OFFSET UNITYSDK_OFFSET(0x1DB03DD0)
#define INCONTROL_XINPUTDEVICEMANAGER_STOPWORKER_OFFSET UNITYSDK_OFFSET(0x1DB040D0)
#define INCONTROL_XINPUTDEVICEMANAGER_WORKER_OFFSET UNITYSDK_OFFSET(0x1DB04130)
#define INCONTROL_XINPUTDEVICEMANAGER_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1DB03770)
#define INCONTROL_XINPUTDEVICEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DB03EA0)
#define INCONTROL_XINPUTDEVICEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x1DB04DD0)
#define INCONTROL_XINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET UNITYSDK_OFFSET(0x1DB04E30)
#define INCONTROL_XINPUTDEVICEMANAGER_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DB04F50)

namespace InControl {
namespace offsets {
struct XInputDeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42553u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gamePadState = 0x18u;
    static constexpr ::std::size_t kField_thread = 0x20u;
    static constexpr ::std::size_t kField_deviceConnected = 0x28u;
    static constexpr ::std::size_t kField_timeStep = 0x30u;
    static constexpr ::std::size_t kField_bufferSize = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB03810u;
    static constexpr ::std::uintptr_t kRva_StartWorker = 0x1DB03DD0u;
    static constexpr ::std::uintptr_t kRva_StopWorker = 0x1DB040D0u;
    static constexpr ::std::uintptr_t kRva_Worker = 0x1DB04130u;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1DB03770u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DB03EA0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x1DB04DD0u;
    static constexpr int kSlot_Destroy = 5;
    static constexpr ::std::uintptr_t kRva_CheckPlatformSupport = 0x1DB04E30u;
    static constexpr ::std::uintptr_t kRva_Enable = 0x1DB04F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XInputDeviceManager_TypeDefinitionIndex = 42553u;
#pragma pack(push, 1)
class XInputDeviceManager : public ::InControl::InputDeviceManager {
public:
    ::Il2CppArray<::Il2CppObject*>* gamePadState; // 0x18
    ::System::Threading::Thread* thread; // 0x20
    ::Il2CppArray<::System::Boolean>* deviceConnected; // 0x28
    ::System::Int32 timeStep; // 0x30
    ::System::Int32 bufferSize; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB03810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWorker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWorker { static constexpr ::std::uintptr_t rva = 0x1DB03DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWorker"; using Fn = Fn_StartWorker; };
    ::System::Void StartWorker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_STARTWORKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_STARTWORKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWorker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWorker { static constexpr ::std::uintptr_t rva = 0x1DB040D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWorker"; using Fn = Fn_StopWorker; };
    ::System::Void StopWorker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_STOPWORKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_STOPWORKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Worker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Worker { static constexpr ::std::uintptr_t rva = 0x1DB04130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Worker"; using Fn = Fn_Worker; };
    ::System::Void Worker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_WORKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_WORKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetState = ::XInputDotNetPure::GamePadState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1DB03770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::XInputDotNetPure::GamePadState GetState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XInputDotNetPure::GamePadState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DB03EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x1DB04DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CheckPlatformSupport = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckPlatformSupport { static constexpr ::std::uintptr_t rva = 0x1DB04E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPlatformSupport"; using Fn = Fn_CheckPlatformSupport; };
    static ::System::Boolean CheckPlatformSupport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_CHECKPLATFORMSUPPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Enable = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x1DB04F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    static ::System::Void Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_XINPUTDEVICEMANAGER_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_XINPUTDEVICEMANAGER_ENABLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XInputDeviceManager) == 0x38, "XInputDeviceManager size mismatch");
static_assert(offsetof(XInputDeviceManager, gamePadState) == 0x18, "XInputDeviceManager.gamePadState offset mismatch");
static_assert(offsetof(XInputDeviceManager, thread) == 0x20, "XInputDeviceManager.thread offset mismatch");
static_assert(offsetof(XInputDeviceManager, deviceConnected) == 0x28, "XInputDeviceManager.deviceConnected offset mismatch");
static_assert(offsetof(XInputDeviceManager, timeStep) == 0x30, "XInputDeviceManager.timeStep offset mismatch");
static_assert(offsetof(XInputDeviceManager, bufferSize) == 0x34, "XInputDeviceManager.bufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
