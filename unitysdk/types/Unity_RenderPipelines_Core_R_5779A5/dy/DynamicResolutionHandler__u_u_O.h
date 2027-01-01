#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DynamicResolutionHandler__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_DefaultDynamicResMethod = 0x3B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicResolutionHandler__u_u_O_TypeDefinitionIndex = 37170u;
#pragma pack(push, 1)
class DynamicResolutionHandler__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::PerformDynamicRes** StaticGet__0_u_DefaultDynamicResMethod() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::PerformDynamicRes**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicResolutionHandler__u_u_O_TypeDefinitionIndex, 0x3B960u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicResolutionHandler__u_u_O) == 0x10, "DynamicResolutionHandler__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
