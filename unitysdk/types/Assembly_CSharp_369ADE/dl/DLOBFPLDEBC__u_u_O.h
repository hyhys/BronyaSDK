#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DLOBFPLDEBC__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50400u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnTimelineRefEnvProfileLoadFinish = 0x430F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLOBFPLDEBC__u_u_O_TypeDefinitionIndex = 50400u;
#pragma pack(push, 1)
class DLOBFPLDEBC__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OnAssetOperationDelegate** StaticGet__0_u_u_OnTimelineRefEnvProfileLoadFinish() noexcept {
        return reinterpret_cast<::RPG::Client::OnAssetOperationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(DLOBFPLDEBC__u_u_O_TypeDefinitionIndex, 0x430F0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLOBFPLDEBC__u_u_O) == 0x10, "DLOBFPLDEBC__u_u_O size mismatch");
UNITYSDK_DIAG_POP
