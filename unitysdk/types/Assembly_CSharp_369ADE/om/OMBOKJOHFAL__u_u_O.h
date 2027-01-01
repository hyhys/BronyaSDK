#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OMBOKJOHFAL__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnMapCreated = 0x6D0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBOKJOHFAL__u_u_O_TypeDefinitionIndex = 72645u;
#pragma pack(push, 1)
class OMBOKJOHFAL__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnMapCreated() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(OMBOKJOHFAL__u_u_O_TypeDefinitionIndex, 0x6D0B0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBOKJOHFAL__u_u_O) == 0x10, "OMBOKJOHFAL__u_u_O size mismatch");
UNITYSDK_DIAG_POP
