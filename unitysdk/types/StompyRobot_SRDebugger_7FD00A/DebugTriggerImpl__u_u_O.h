#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct DebugTriggerImpl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnActiveSceneChanged = 0x9FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugTriggerImpl__u_u_O_TypeDefinitionIndex = 39666u;
#pragma pack(push, 1)
class DebugTriggerImpl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_OnActiveSceneChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugTriggerImpl__u_u_O_TypeDefinitionIndex, 0x9FC0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugTriggerImpl__u_u_O) == 0x10, "DebugTriggerImpl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
