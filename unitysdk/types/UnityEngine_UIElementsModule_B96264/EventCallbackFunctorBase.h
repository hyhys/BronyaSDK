#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/CallbackPhase.h"

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x21658CC0)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventCallbackFunctorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5954u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__phase_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_phase = 0x21658CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventCallbackFunctorBase_TypeDefinitionIndex = 5954u;
#pragma pack(push, 1)
class EventCallbackFunctorBase : public ::Il2CppObject {
public:
    ::UnityEngine::UIElements::CallbackPhase _phase_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_phase = ::UnityEngine::UIElements::CallbackPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_phase { static constexpr ::std::uintptr_t rva = 0x21658CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_phase"; using Fn = Fn_get_phase; };
    ::UnityEngine::UIElements::CallbackPhase get_phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::CallbackPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventCallbackFunctorBase) == 0x18, "EventCallbackFunctorBase size mismatch");
static_assert(offsetof(EventCallbackFunctorBase, _phase_k_u_BackingField) == 0x10, "EventCallbackFunctorBase._phase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
