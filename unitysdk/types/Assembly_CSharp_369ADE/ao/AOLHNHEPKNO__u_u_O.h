#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AOLHNHEPKNO__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_SampleError = 0x3DAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLHNHEPKNO__u_u_O_TypeDefinitionIndex = 58438u;
#pragma pack(push, 1)
class AOLHNHEPKNO__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_SampleError() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AOLHNHEPKNO__u_u_O_TypeDefinitionIndex, 0x3DAF0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLHNHEPKNO__u_u_O) == 0x10, "AOLHNHEPKNO__u_u_O size mismatch");
UNITYSDK_DIAG_POP
