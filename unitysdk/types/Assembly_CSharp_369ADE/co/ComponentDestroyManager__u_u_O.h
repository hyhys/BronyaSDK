#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ComponentDestroyManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_ProcessPendingDestroy = 0x1B000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentDestroyManager__u_u_O_TypeDefinitionIndex = 49116u;
#pragma pack(push, 1)
class ComponentDestroyManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction** StaticGet__0_u_ProcessPendingDestroy() noexcept {
        return reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ComponentDestroyManager__u_u_O_TypeDefinitionIndex, 0x1B000u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentDestroyManager__u_u_O) == 0x10, "ComponentDestroyManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
