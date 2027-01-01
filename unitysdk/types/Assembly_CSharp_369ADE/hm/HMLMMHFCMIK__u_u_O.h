#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HMLMMHFCMIK__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnOwnerGroupEntitiesCreated = 0x3AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLMMHFCMIK__u_u_O_TypeDefinitionIndex = 63067u;
#pragma pack(push, 1)
class HMLMMHFCMIK__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnOwnerGroupEntitiesCreated() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(HMLMMHFCMIK__u_u_O_TypeDefinitionIndex, 0x3AD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLMMHFCMIK__u_u_O) == 0x10, "HMLMMHFCMIK__u_u_O size mismatch");
UNITYSDK_DIAG_POP
