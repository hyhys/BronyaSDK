#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AIBOPLOBAFN__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnAsyncLoadFinish = 0x2C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBOPLOBAFN__u_u_O_TypeDefinitionIndex = 61799u;
#pragma pack(push, 1)
class AIBOPLOBAFN__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OnAssetOperationDelegate** StaticGet__0_u_u_OnAsyncLoadFinish() noexcept {
        return reinterpret_cast<::RPG::Client::OnAssetOperationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(AIBOPLOBAFN__u_u_O_TypeDefinitionIndex, 0x2C520u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBOPLOBAFN__u_u_O) == 0x10, "AIBOPLOBAFN__u_u_O size mismatch");
UNITYSDK_DIAG_POP
