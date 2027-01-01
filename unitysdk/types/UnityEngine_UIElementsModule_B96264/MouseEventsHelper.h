#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_UIELEMENTS_MOUSEEVENTSHELPER_SENDMOUSEOVERMOUSEOUT_OFFSET UNITYSDK_OFFSET(0x21657550)

namespace UnityEngine::UIElements {
namespace offsets {
struct MouseEventsHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SendMouseOverMouseOut = 0x21657550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseEventsHelper_TypeDefinitionIndex = 5992u;
#pragma pack(push, 1)
class MouseEventsHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendMouseOverMouseOut = ::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IMouseEvent*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SendMouseOverMouseOut { static constexpr ::std::uintptr_t rva = 0x21657550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMouseOverMouseOut"; using Fn = Fn_SendMouseOverMouseOut; };
    static ::System::Void SendMouseOverMouseOut(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::VisualElement* a2, ::UnityEngine::UIElements::IMouseEvent* a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_MOUSEEVENTSHELPER_SENDMOUSEOVERMOUSEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IMouseEvent*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_MOUSEEVENTSHELPER_SENDMOUSEOVERMOUSEOUT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseEventsHelper) == 0x10, "MouseEventsHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
