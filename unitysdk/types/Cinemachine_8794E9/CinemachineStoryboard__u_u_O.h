#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineStoryboard__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41345u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_StaticBlendingHandler = 0x235D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStoryboard__u_u_O_TypeDefinitionIndex = 41345u;
#pragma pack(push, 1)
class CinemachineStoryboard__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_StaticBlendingHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineStoryboard__u_u_O_TypeDefinitionIndex, 0x235D0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStoryboard__u_u_O) == 0x10, "CinemachineStoryboard__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
