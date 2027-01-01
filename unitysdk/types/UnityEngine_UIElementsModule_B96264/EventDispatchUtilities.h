#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATEEVENT_OFFSET UNITYSDK_OFFSET(0x21654540)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATETOIMGUICONTAINER_OFFSET UNITYSDK_OFFSET(0x21654210)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x21659520)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventDispatchUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PropagateEvent = 0x21654540u;
    static constexpr ::std::uintptr_t kRva_PropagateToIMGUIContainer = 0x21654210u;
    static constexpr ::std::uintptr_t kRva_ExecuteDefaultAction = 0x21659520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDispatchUtilities_TypeDefinitionIndex = 5968u;
#pragma pack(push, 1)
class EventDispatchUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PropagateEvent = ::System::Void (*)(::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_PropagateEvent { static constexpr ::std::uintptr_t rva = 0x21654540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropagateEvent"; using Fn = Fn_PropagateEvent; };
    static ::System::Void PropagateEvent(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATEEVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PropagateToIMGUIContainer = ::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_PropagateToIMGUIContainer { static constexpr ::std::uintptr_t rva = 0x21654210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropagateToIMGUIContainer"; using Fn = Fn_PropagateToIMGUIContainer; };
    static ::System::Void PropagateToIMGUIContainer(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::EventBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATETOIMGUICONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_PROPAGATETOIMGUICONTAINER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteDefaultAction = ::System::Void (*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_ExecuteDefaultAction { static constexpr ::std::uintptr_t rva = 0x21659520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteDefaultAction"; using Fn = Fn_ExecuteDefaultAction; };
    static ::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_EXECUTEDEFAULTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHUTILITIES_EXECUTEDEFAULTACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDispatchUtilities) == 0x10, "EventDispatchUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
