#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OPFPIKNCBKG__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_CreateView = 0x76CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPFPIKNCBKG__u_u_O_TypeDefinitionIndex = 63579u;
#pragma pack(push, 1)
class OPFPIKNCBKG__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_CreateView() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPFPIKNCBKG__u_u_O_TypeDefinitionIndex, 0x76CF0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPFPIKNCBKG__u_u_O) == 0x10, "OPFPIKNCBKG__u_u_O size mismatch");
UNITYSDK_DIAG_POP
