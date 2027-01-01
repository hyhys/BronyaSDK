#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21659C70)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RESET_OFFSET UNITYSDK_OFFSET(0x21665A20)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_GETCAPTURINGELEMENT_OFFSET UNITYSDK_OFFSET(0x216649C0)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_HASPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x21664790)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CAPTUREPOINTER_OFFSET UNITYSDK_OFFSET(0x216647C0)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET UNITYSDK_OFFSET(0x216649F0)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET_2 UNITYSDK_OFFSET(0x21664980)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PROCESSPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x21664DA0)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21664A70)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21664AF0)
#define UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x21664B20)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerDispatchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5914u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingPointerCapture = 0x10u;
    static constexpr ::std::size_t kField_m_PointerCapture = 0x18u;
    static constexpr ::std::size_t kField_m_ShouldSendCompatibilityMouseEvents = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21659C70u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21665A20u;
    static constexpr ::std::uintptr_t kRva_GetCapturingElement = 0x216649C0u;
    static constexpr ::std::uintptr_t kRva_HasPointerCapture = 0x21664790u;
    static constexpr ::std::uintptr_t kRva_CapturePointer = 0x216647C0u;
    static constexpr ::std::uintptr_t kRva_ReleasePointer = 0x216649F0u;
    static constexpr ::std::uintptr_t kRva_ReleasePointer_2 = 0x21664980u;
    static constexpr ::std::uintptr_t kRva_ProcessPointerCapture = 0x21664DA0u;
    static constexpr ::std::uintptr_t kRva_ActivateCompatibilityMouseEvents = 0x21664A70u;
    static constexpr ::std::uintptr_t kRva_PreventCompatibilityMouseEvents = 0x21664AF0u;
    static constexpr ::std::uintptr_t kRva_ShouldSendCompatibilityMouseEvents = 0x21664B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerDispatchState_TypeDefinitionIndex = 5914u;
#pragma pack(push, 1)
class PointerDispatchState : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::UIElements::IEventHandler*>* m_PendingPointerCapture; // 0x10
    ::Il2CppArray<::UnityEngine::UIElements::IEventHandler*>* m_PointerCapture; // 0x18
    ::Il2CppArray<::System::Boolean>* m_ShouldSendCompatibilityMouseEvents; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21659C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21665A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCapturingElement = ::UnityEngine::UIElements::IEventHandler* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCapturingElement { static constexpr ::std::uintptr_t rva = 0x216649C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapturingElement"; using Fn = Fn_GetCapturingElement; };
    ::UnityEngine::UIElements::IEventHandler* GetCapturingElement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_GETCAPTURINGELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IEventHandler* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_GETCAPTURINGELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPointerCapture = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasPointerCapture { static constexpr ::std::uintptr_t rva = 0x21664790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPointerCapture"; using Fn = Fn_HasPointerCapture; };
    ::System::Boolean HasPointerCapture(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_HASPOINTERCAPTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_HASPOINTERCAPTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CapturePointer = ::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CapturePointer { static constexpr ::std::uintptr_t rva = 0x216647C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CapturePointer"; using Fn = Fn_CapturePointer; };
    ::System::Void CapturePointer(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CAPTUREPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_CAPTUREPOINTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleasePointer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleasePointer { static constexpr ::std::uintptr_t rva = 0x216649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePointer"; using Fn = Fn_ReleasePointer; };
    ::System::Void ReleasePointer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleasePointer_2 = ::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleasePointer_2 { static constexpr ::std::uintptr_t rva = 0x21664980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasePointer"; using Fn = Fn_ReleasePointer_2; };
    ::System::Void ReleasePointer_2(::UnityEngine::UIElements::IEventHandler* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_RELEASEPOINTER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessPointerCapture = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessPointerCapture { static constexpr ::std::uintptr_t rva = 0x21664DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessPointerCapture"; using Fn = Fn_ProcessPointerCapture; };
    ::System::Void ProcessPointerCapture(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PROCESSPOINTERCAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PROCESSPOINTERCAPTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateCompatibilityMouseEvents = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActivateCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21664A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateCompatibilityMouseEvents"; using Fn = Fn_ActivateCompatibilityMouseEvents; };
    ::System::Void ActivateCompatibilityMouseEvents(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreventCompatibilityMouseEvents = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreventCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21664AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreventCompatibilityMouseEvents"; using Fn = Fn_PreventCompatibilityMouseEvents; };
    ::System::Void PreventCompatibilityMouseEvents(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldSendCompatibilityMouseEvents = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*);
    struct Hook_ShouldSendCompatibilityMouseEvents { static constexpr ::std::uintptr_t rva = 0x21664B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSendCompatibilityMouseEvents"; using Fn = Fn_ShouldSendCompatibilityMouseEvents; };
    ::System::Boolean ShouldSendCompatibilityMouseEvents(::UnityEngine::UIElements::IPointerEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::IPointerEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTERDISPATCHSTATE_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerDispatchState) == 0x28, "PointerDispatchState size mismatch");
static_assert(offsetof(PointerDispatchState, m_PendingPointerCapture) == 0x10, "PointerDispatchState.m_PendingPointerCapture offset mismatch");
static_assert(offsetof(PointerDispatchState, m_PointerCapture) == 0x18, "PointerDispatchState.m_PointerCapture offset mismatch");
static_assert(offsetof(PointerDispatchState, m_ShouldSendCompatibilityMouseEvents) == 0x20, "PointerDispatchState.m_ShouldSendCompatibilityMouseEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
