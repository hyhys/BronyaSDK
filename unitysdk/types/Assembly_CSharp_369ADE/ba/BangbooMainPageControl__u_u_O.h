#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooMainPageControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ResolveExploreState = 0x276C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooMainPageControl__u_u_O_TypeDefinitionIndex = 88293u;
#pragma pack(push, 1)
class BangbooMainPageControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ResolveExploreState() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooMainPageControl__u_u_O_TypeDefinitionIndex, 0x276C0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooMainPageControl__u_u_O) == 0x10, "BangbooMainPageControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
