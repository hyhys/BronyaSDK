#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GHGCKEMFMDM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnAdventurePhaseEnd = 0x61340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHGCKEMFMDM__u_u_O_TypeDefinitionIndex = 54583u;
#pragma pack(push, 1)
class GHGCKEMFMDM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnAdventurePhaseEnd() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(GHGCKEMFMDM__u_u_O_TypeDefinitionIndex, 0x61340u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHGCKEMFMDM__u_u_O) == 0x10, "GHGCKEMFMDM__u_u_O size mismatch");
UNITYSDK_DIAG_POP
