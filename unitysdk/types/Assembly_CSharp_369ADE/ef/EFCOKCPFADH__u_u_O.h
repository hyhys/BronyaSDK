#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EFCOKCPFADH__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_IsCtrlModifier = 0x6D950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCOKCPFADH__u_u_O_TypeDefinitionIndex = 56252u;
#pragma pack(push, 1)
class EFCOKCPFADH__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_IsCtrlModifier() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EFCOKCPFADH__u_u_O_TypeDefinitionIndex, 0x6D950u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCOKCPFADH__u_u_O) == 0x10, "EFCOKCPFADH__u_u_O size mismatch");
UNITYSDK_DIAG_POP
