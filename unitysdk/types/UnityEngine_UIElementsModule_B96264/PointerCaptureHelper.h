#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETSTATEFOR_OFFSET UNITYSDK_OFFSET(0x21664710)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_HASPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x2165FDD0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_CAPTUREPOINTER_OFFSET UNITYSDK_OFFSET(0x2165FFE0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET UNITYSDK_OFFSET(0x21660230)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETCAPTURINGELEMENT_OFFSET UNITYSDK_OFFSET(0x21660BC0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET_2 UNITYSDK_OFFSET(0x21663DD0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21664A20)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21664AA0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21663E20)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PROCESSPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x21660070)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerCaptureHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5913u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetStateFor = 0x21664710u;
    static constexpr ::std::uintptr_t kRva_HasPointerCapture = 0x2165FDD0u;
    static constexpr ::std::uintptr_t kRva_CapturePointer = 0x2165FFE0u;
    static constexpr ::std::uintptr_t kRva_ReleasePointer = 0x21660230u;
    static constexpr ::std::uintptr_t kRva_GetCapturingElement = 0x21660BC0u;
    static constexpr ::std::uintptr_t kRva_ReleasePointer_2 = 0x21663DD0u;
    static constexpr ::std::uintptr_t kRva_ActivateCompatibilityMouseEvents = 0x21664A20u;
    static constexpr ::std::uintptr_t kRva_PreventCompatibilityMouseEvents = 0x21664AA0u;
    static constexpr ::std::uintptr_t kRva_ShouldSendCompatibilityMouseEvents = 0x21663E20u;
    static constexpr ::std::uintptr_t kRva_ProcessPointerCapture = 0x21660070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerCaptureHelper_TypeDefinitionIndex = 5913u;
#pragma pack(push, 1)
class PointerCaptureHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetStateFor = ::UnityEngine::UIElements::PointerDispatchState* (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_GetStateFor { static constexpr ::std::uintptr_t rva = 0x21664710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateFor"; using Fn = Fn_GetStateFor; };
    static ::UnityEngine::UIElements::PointerDispatchState* GetStateFor(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETSTATEFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PointerDispatchState* (*)(::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETSTATEFOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasPointerCapture = ::System::Boolean (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasPointerCapture { static constexpr ::std::uintptr_t rva = 0x2165FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPointerCapture"; using Fn = Fn_HasPointerCapture; };
    static ::System::Boolean HasPointerCapture(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_HASPOINTERCAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_HASPOINTERCAPTURE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CapturePointer = ::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CapturePointer { static constexpr ::std::uintptr_t rva = 0x2165FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapturePointer"; using Fn = Fn_CapturePointer; };
    static ::System::Void CapturePointer(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_CAPTUREPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_CAPTUREPOINTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleasePointer = ::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleasePointer { static constexpr ::std::uintptr_t rva = 0x21660230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePointer"; using Fn = Fn_ReleasePointer; };
    static ::System::Void ReleasePointer(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCapturingElement = ::UnityEngine::UIElements::IEventHandler* (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCapturingElement { static constexpr ::std::uintptr_t rva = 0x21660BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapturingElement"; using Fn = Fn_GetCapturingElement; };
    static ::UnityEngine::UIElements::IEventHandler* GetCapturingElement(::UnityEngine::UIElements::IPanel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETCAPTURINGELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IEventHandler* (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETCAPTURINGELEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleasePointer_2 = ::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleasePointer_2 { static constexpr ::std::uintptr_t rva = 0x21663DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePointer"; using Fn = Fn_ReleasePointer_2; };
    static ::System::Void ReleasePointer_2(::UnityEngine::UIElements::IPanel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ActivateCompatibilityMouseEvents = ::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActivateCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21664A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateCompatibilityMouseEvents"; using Fn = Fn_ActivateCompatibilityMouseEvents; };
    static ::System::Void ActivateCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PreventCompatibilityMouseEvents = ::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreventCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21664AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreventCompatibilityMouseEvents"; using Fn = Fn_PreventCompatibilityMouseEvents; };
    static ::System::Void PreventCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldSendCompatibilityMouseEvents = ::System::Boolean (*)(::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*);
    struct Hook_ShouldSendCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21663E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSendCompatibilityMouseEvents"; using Fn = Fn_ShouldSendCompatibilityMouseEvents; };
    static ::System::Boolean ShouldSendCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* a1, ::UnityEngine::UIElements::IPointerEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ProcessPointerCapture = ::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessPointerCapture { static constexpr ::std::uintptr_t rva = 0x21660070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessPointerCapture"; using Fn = Fn_ProcessPointerCapture; };
    static ::System::Void ProcessPointerCapture(::UnityEngine::UIElements::IPanel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PROCESSPOINTERCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::IPanel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PROCESSPOINTERCAPTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerCaptureHelper) == 0x10, "PointerCaptureHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
