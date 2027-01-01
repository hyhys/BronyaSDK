#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JDHODOEHBKM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_RecycleNextFrameImpl = 0x787D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDHODOEHBKM__u_u_O_TypeDefinitionIndex = 76684u;
#pragma pack(push, 1)
class JDHODOEHBKM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_u_RecycleNextFrameImpl() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(JDHODOEHBKM__u_u_O_TypeDefinitionIndex, 0x787D0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDHODOEHBKM__u_u_O) == 0x10, "JDHODOEHBKM__u_u_O size mismatch");
UNITYSDK_DIAG_POP
