#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DHBOGGBEMFF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SyncAllBlocks = 0x339D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHBOGGBEMFF__u_u_O_TypeDefinitionIndex = 51062u;
#pragma pack(push, 1)
class DHBOGGBEMFF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_SyncAllBlocks() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(DHBOGGBEMFF__u_u_O_TypeDefinitionIndex, 0x339D0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHBOGGBEMFF__u_u_O) == 0x10, "DHBOGGBEMFF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
