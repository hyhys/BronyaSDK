#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct UnityTimeTool__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CheckTime = 0x37C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTimeTool__u_u_O_TypeDefinitionIndex = 36864u;
#pragma pack(push, 1)
class UnityTimeTool__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction** StaticGet__0_u_CheckTime() noexcept {
        return reinterpret_cast<::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction**>(::Il2CppClass::GetStaticFieldFromIndex(UnityTimeTool__u_u_O_TypeDefinitionIndex, 0x37C60u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTimeTool__u_u_O) == 0x10, "UnityTimeTool__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
