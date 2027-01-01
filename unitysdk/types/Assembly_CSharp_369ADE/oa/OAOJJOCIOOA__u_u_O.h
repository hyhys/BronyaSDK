#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OAOJJOCIOOA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_CanEnterTemporarySubStage = 0x4F940u;
    static constexpr ::std::uint32_t kStatic__0_u_u_GetCurrentBigStage = 0x4F948u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__u_u_O_TypeDefinitionIndex = 63096u;
#pragma pack(push, 1)
class OAOJJOCIOOA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CanEnterTemporarySubStage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OAOJJOCIOOA__u_u_O_TypeDefinitionIndex, 0x4F940u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_GetCurrentBigStage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OAOJJOCIOOA__u_u_O_TypeDefinitionIndex, 0x4F948u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__u_u_O) == 0x10, "OAOJJOCIOOA__u_u_O size mismatch");
UNITYSDK_DIAG_POP
