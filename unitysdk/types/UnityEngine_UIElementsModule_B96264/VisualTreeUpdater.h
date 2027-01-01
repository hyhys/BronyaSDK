#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATEVISUALTREEPHASE_OFFSET UNITYSDK_OFFSET(0x21663120)
#define UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x21663690)

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualTreeUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5928u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpdaterArray = 0x10u;
    static constexpr ::std::uintptr_t kRva_UpdateVisualTreePhase = 0x21663120u;
    static constexpr ::std::uintptr_t kRva_OnVersionChanged = 0x21663690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualTreeUpdater_TypeDefinitionIndex = 5928u;
#pragma pack(push, 1)
class VisualTreeUpdater : public ::Il2CppObject {
public:
    using UpdaterArray = ::UnityEngine::UIElements::VisualTreeUpdater__UpdaterArray;
    ::UnityEngine::UIElements::VisualTreeUpdater__UpdaterArray* m_UpdaterArray; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UpdateVisualTreePhase = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualTreeUpdatePhase, const ::MethodInfo*);
    struct Hook_UpdateVisualTreePhase { static constexpr ::std::uintptr_t rva = 0x21663120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVisualTreePhase"; using Fn = Fn_UpdateVisualTreePhase; };
    ::System::Void UpdateVisualTreePhase(::UnityEngine::UIElements::VisualTreeUpdatePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATEVISUALTREEPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualTreeUpdatePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_UPDATEVISUALTREEPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnVersionChanged = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*);
    struct Hook_OnVersionChanged { static constexpr ::std::uintptr_t rva = 0x21663690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVersionChanged"; using Fn = Fn_OnVersionChanged; };
    ::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::VersionChangeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_ONVERSIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALTREEUPDATER_ONVERSIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualTreeUpdater) == 0x18, "VisualTreeUpdater size mismatch");
static_assert(offsetof(VisualTreeUpdater, m_UpdaterArray) == 0x10, "VisualTreeUpdater.m_UpdaterArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
