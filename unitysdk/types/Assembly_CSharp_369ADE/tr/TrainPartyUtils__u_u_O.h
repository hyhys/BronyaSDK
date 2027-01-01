#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrainPartyUtils__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnEntityLoadFinish = 0x34780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyUtils__u_u_O_TypeDefinitionIndex = 71319u;
#pragma pack(push, 1)
class TrainPartyUtils__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OnEntityLoadFinish() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyUtils__u_u_O_TypeDefinitionIndex, 0x34780u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyUtils__u_u_O) == 0x10, "TrainPartyUtils__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
