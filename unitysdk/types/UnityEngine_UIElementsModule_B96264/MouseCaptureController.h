#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_HASMOUSECAPTURE_OFFSET UNITYSDK_OFFSET(0x2165EF70)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_CAPTUREMOUSE_OFFSET UNITYSDK_OFFSET(0x2165FE80)
#define UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_RELEASEMOUSE_OFFSET UNITYSDK_OFFSET(0x216600A0)

namespace UnityEngine::UIElements {
namespace offsets {
struct MouseCaptureController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HasMouseCapture = 0x2165EF70u;
    static constexpr ::std::uintptr_t kRva_CaptureMouse = 0x2165FE80u;
    static constexpr ::std::uintptr_t kRva_ReleaseMouse = 0x216600A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseCaptureController_TypeDefinitionIndex = 5904u;
#pragma pack(push, 1)
class MouseCaptureController : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasMouseCapture = ::System::Boolean (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_HasMouseCapture { static constexpr ::std::uintptr_t rva = 0x2165EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMouseCapture"; using Fn = Fn_HasMouseCapture; };
    static ::System::Boolean HasMouseCapture(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_HASMOUSECAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_HASMOUSECAPTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CaptureMouse = ::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_CaptureMouse { static constexpr ::std::uintptr_t rva = 0x2165FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureMouse"; using Fn = Fn_CaptureMouse; };
    static ::System::Void CaptureMouse(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_CAPTUREMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_CAPTUREMOUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseMouse = ::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_ReleaseMouse { static constexpr ::std::uintptr_t rva = 0x216600A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMouse"; using Fn = Fn_ReleaseMouse; };
    static ::System::Void ReleaseMouse(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_RELEASEMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSECAPTURECONTROLLER_RELEASEMOUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseCaptureController) == 0x10, "MouseCaptureController size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
