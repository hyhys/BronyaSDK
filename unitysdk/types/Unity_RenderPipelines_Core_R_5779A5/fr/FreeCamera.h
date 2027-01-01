#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_FREECAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x2146ACC0)
#define UNITYENGINE_RENDERING_FREECAMERA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2146ACE0)
#define UNITYENGINE_RENDERING_FREECAMERA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2146A260)
#define UNITYENGINE_RENDERING_FREECAMERA_REGISTERINPUTS_OFFSET UNITYSDK_OFFSET(0x2146A270)
#define UNITYENGINE_RENDERING_FREECAMERA_UPDATE_OFFSET UNITYSDK_OFFSET(0x2146A280)

namespace UnityEngine::Rendering {
namespace offsets {
struct FreeCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37155u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LookSpeedController = 0x18u;
    static constexpr ::std::size_t kField_m_LookSpeedMouse = 0x1Cu;
    static constexpr ::std::size_t kField_m_MoveSpeed = 0x20u;
    static constexpr ::std::size_t kField_m_MoveSpeedIncrement = 0x24u;
    static constexpr ::std::size_t kField_m_Turbo = 0x28u;
    static constexpr ::std::uint32_t kStatic_kRightStickY = 0x3B9F0u;
    static constexpr ::std::uint32_t kStatic_kHorizontal = 0x3B9F8u;
    static constexpr ::std::uint32_t kStatic_kYAxis = 0x3BA00u;
    static constexpr ::std::uint32_t kStatic_kVertical = 0x3BA08u;
    static constexpr ::std::uint32_t kStatic_kMouseY = 0x3BA10u;
    static constexpr ::std::uint32_t kStatic_kRightStickX = 0x3BA18u;
    static constexpr ::std::uint32_t kStatic_kSpeedAxis = 0x3BA20u;
    static constexpr ::std::uint32_t kStatic_kMouseX = 0x3BA28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146ACC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2146ACE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2146A260u;
    static constexpr ::std::uintptr_t kRva_RegisterInputs = 0x2146A270u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2146A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeCamera_TypeDefinitionIndex = 37155u;
#pragma pack(push, 1)
class FreeCamera : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_LookSpeedController; // 0x18
    ::System::Single m_LookSpeedMouse; // 0x1C
    ::System::Single m_MoveSpeed; // 0x20
    ::System::Single m_MoveSpeedIncrement; // 0x24
    ::System::Single m_Turbo; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_kRightStickY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3B9F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kHorizontal() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3B9F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kYAxis() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kVertical() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kMouseY() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA10u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kRightStickX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA18u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kSpeedAxis() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_kMouseX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(FreeCamera_TypeDefinitionIndex, 0x3BA28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FREECAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FREECAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2146ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FREECAMERA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FREECAMERA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2146A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FREECAMERA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FREECAMERA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterInputs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterInputs { static constexpr ::std::uintptr_t rva = 0x2146A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputs"; using Fn = Fn_RegisterInputs; };
    ::System::Void RegisterInputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FREECAMERA_REGISTERINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FREECAMERA_REGISTERINPUTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2146A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FREECAMERA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FREECAMERA_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeCamera) == 0x30, "FreeCamera size mismatch");
static_assert(offsetof(FreeCamera, m_LookSpeedController) == 0x18, "FreeCamera.m_LookSpeedController offset mismatch");
static_assert(offsetof(FreeCamera, m_LookSpeedMouse) == 0x1C, "FreeCamera.m_LookSpeedMouse offset mismatch");
static_assert(offsetof(FreeCamera, m_MoveSpeed) == 0x20, "FreeCamera.m_MoveSpeed offset mismatch");
static_assert(offsetof(FreeCamera, m_MoveSpeedIncrement) == 0x24, "FreeCamera.m_MoveSpeedIncrement offset mismatch");
static_assert(offsetof(FreeCamera, m_Turbo) == 0x28, "FreeCamera.m_Turbo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
