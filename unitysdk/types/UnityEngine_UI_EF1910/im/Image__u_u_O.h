#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_RebuildImage = 0x2C0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Image__u_u_O_TypeDefinitionIndex = 6761u;
#pragma pack(push, 1)
class Image__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_RebuildImage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Image__u_u_O_TypeDefinitionIndex, 0x2C0C0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Image__u_u_O) == 0x10, "Image__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
