#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_UIELEMENTS_POINTEREVENTSHELPER_SENDOVEROUT_OFFSET UNITYSDK_OFFSET(0x216571D0)

namespace UnityEngine::UIElements {
namespace offsets {
struct PointerEventsHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SendOverOut = 0x216571D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerEventsHelper_TypeDefinitionIndex = 5993u;
#pragma pack(push, 1)
class PointerEventsHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendOverOut = ::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IPointerEvent*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendOverOut { static constexpr ::std::uintptr_t rva = 0x216571D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendOverOut"; using Fn = Fn_SendOverOut; };
    static ::System::Void SendOverOut(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::VisualElement* a2, ::UnityEngine::UIElements::IPointerEvent* a3, ::UnityEngine::Vector2 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_POINTEREVENTSHELPER_SENDOVEROUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IPointerEvent*, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_POINTEREVENTSHELPER_SENDOVEROUT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerEventsHelper) == 0x10, "PointerEventsHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
