#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVEREXTENSION_FINDCONTEXTOBSERVER_OFFSET UNITYSDK_OFFSET(0x17E9E310)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct ContextObserverExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindContextObserver = 0x17E9E310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextObserverExtension_TypeDefinitionIndex = 10195u;
#pragma pack(push, 1)
class ContextObserverExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindContextObserver = ::Entitas::VisualDebugging::Unity::ContextObserverBehaviour* (*)(::Entitas::IContext*, const ::MethodInfo*);
    struct Hook_FindContextObserver { static constexpr ::std::uintptr_t rva = 0x17E9E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindContextObserver"; using Fn = Fn_FindContextObserver; };
    static ::Entitas::VisualDebugging::Unity::ContextObserverBehaviour* FindContextObserver(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVEREXTENSION_FINDCONTEXTOBSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::VisualDebugging::Unity::ContextObserverBehaviour* (*)(::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVEREXTENSION_FINDCONTEXTOBSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextObserverExtension) == 0x10, "ContextObserverExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
