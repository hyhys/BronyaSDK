#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTDEBUGGER_LOGPROPAGATIONPATHS_OFFSET UNITYSDK_OFFSET(0x21658030)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventDebugger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LogPropagationPaths = 0x21658030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDebugger_TypeDefinitionIndex = 6015u;
#pragma pack(push, 1)
class EventDebugger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LogPropagationPaths = ::System::Void (*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*);
    struct Hook_LogPropagationPaths { static constexpr ::std::uintptr_t rva = 0x21658030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogPropagationPaths"; using Fn = Fn_LogPropagationPaths; };
    static ::System::Void LogPropagationPaths(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::PropagationPaths* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDEBUGGER_LOGPROPAGATIONPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDEBUGGER_LOGPROPAGATIONPATHS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDebugger) == 0x10, "EventDebugger size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
