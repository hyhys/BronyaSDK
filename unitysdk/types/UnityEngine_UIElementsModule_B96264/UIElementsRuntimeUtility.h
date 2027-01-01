#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2166CF40)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOVERLAYPANELS_OFFSET UNITYSDK_OFFSET(0x2166CA80)

namespace UnityEngine::UIElements {
namespace offsets {
struct UIElementsRuntimeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5918u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_panelsIteration = 0x20020u;
    static constexpr ::std::uint32_t kStatic_s_RuntimeDispatcher = 0x20028u;
    static constexpr ::std::uint32_t kStatic_s_RepaintProfilerMarkerName = 0x20030u;
    static constexpr ::std::uint32_t kStatic_s_RepaintProfilerMarker = 0x7B00u;
    static constexpr ::std::uint32_t kStatic_s_RegisteredPlayerloopCallback = 0x7B08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2166CF40u;
    static constexpr ::std::uintptr_t kRva_RepaintOverlayPanels = 0x2166CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIElementsRuntimeUtility_TypeDefinitionIndex = 5918u;
#pragma pack(push, 1)
class UIElementsRuntimeUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UIElements::Panel*>** StaticGet_panelsIteration() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UIElements::Panel*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsRuntimeUtility_TypeDefinitionIndex, 0x20020u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::EventDispatcher** StaticGet_s_RuntimeDispatcher() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::EventDispatcher**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsRuntimeUtility_TypeDefinitionIndex, 0x20028u));
    }
    [[nodiscard]] static ::System::String** StaticGet_s_RepaintProfilerMarkerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsRuntimeUtility_TypeDefinitionIndex, 0x20030u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RepaintProfilerMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsRuntimeUtility_TypeDefinitionIndex, 0x7B00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_RegisteredPlayerloopCallback() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsRuntimeUtility_TypeDefinitionIndex, 0x7B08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2166CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RepaintOverlayPanels = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RepaintOverlayPanels { static constexpr ::std::uintptr_t rva = 0x2166CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepaintOverlayPanels"; using Fn = Fn_RepaintOverlayPanels; };
    static ::System::Void RepaintOverlayPanels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOVERLAYPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSRUNTIMEUTILITY_REPAINTOVERLAYPANELS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIElementsRuntimeUtility) == 0x10, "UIElementsRuntimeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
