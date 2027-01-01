#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21451BA0)
#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x21451C40)
#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x21451CA0)
#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GETCAPTUREACTIONS_OFFSET UNITYSDK_OFFSET(0x21451D00)
#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_ADDCAPTUREACTION_OFFSET UNITYSDK_OFFSET(0x21451E40)
#define UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_REMOVECAPTUREACTION_OFFSET UNITYSDK_OFFSET(0x214520C0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CameraCaptureBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_actionDict = 0x3A7E0u;
    static constexpr ::std::uint32_t kStatic__enabled = 0xDD40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21451BA0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x21451C40u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x21451CA0u;
    static constexpr ::std::uintptr_t kRva_GetCaptureActions = 0x21451D00u;
    static constexpr ::std::uintptr_t kRva_AddCaptureAction = 0x21451E40u;
    static constexpr ::std::uintptr_t kRva_RemoveCaptureAction = 0x214520C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraCaptureBridge_TypeDefinitionIndex = 37282u;
#pragma pack(push, 1)
class CameraCaptureBridge : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Camera*, ::Il2CppObject*>** StaticGet_actionDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Camera*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(CameraCaptureBridge_TypeDefinitionIndex, 0x3A7E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__enabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CameraCaptureBridge_TypeDefinitionIndex, 0xDD40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21451BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x21451C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    static ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x21451CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    static ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_SET_ENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCaptureActions = ::Il2CppObject* (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetCaptureActions { static constexpr ::std::uintptr_t rva = 0x21451D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptureActions"; using Fn = Fn_GetCaptureActions; };
    static ::Il2CppObject* GetCaptureActions(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GETCAPTUREACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_GETCAPTUREACTIONS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddCaptureAction = ::System::Void (*)(::UnityEngine::Camera*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddCaptureAction { static constexpr ::std::uintptr_t rva = 0x21451E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCaptureAction"; using Fn = Fn_AddCaptureAction; };
    static ::System::Void AddCaptureAction(::UnityEngine::Camera* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_ADDCAPTUREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_ADDCAPTUREACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveCaptureAction = ::System::Void (*)(::UnityEngine::Camera*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveCaptureAction { static constexpr ::std::uintptr_t rva = 0x214520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCaptureAction"; using Fn = Fn_RemoveCaptureAction; };
    static ::System::Void RemoveCaptureAction(::UnityEngine::Camera* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_REMOVECAPTUREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CAMERACAPTUREBRIDGE_REMOVECAPTUREACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraCaptureBridge) == 0x10, "CameraCaptureBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
