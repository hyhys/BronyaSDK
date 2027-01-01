#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EMEJJBKGBHI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnAsyncLoaded = 0x48110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMEJJBKGBHI__u_u_O_TypeDefinitionIndex = 43208u;
#pragma pack(push, 1)
class EMEJJBKGBHI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OnAssetOperationDelegate** StaticGet__0_u_OnAsyncLoaded() noexcept {
        return reinterpret_cast<::RPG::Client::OnAssetOperationDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(EMEJJBKGBHI__u_u_O_TypeDefinitionIndex, 0x48110u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMEJJBKGBHI__u_u_O) == 0x10, "EMEJJBKGBHI__u_u_O size mismatch");
UNITYSDK_DIAG_POP
