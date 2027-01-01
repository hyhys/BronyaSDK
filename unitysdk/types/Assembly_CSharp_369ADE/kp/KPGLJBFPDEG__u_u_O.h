#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KPGLJBFPDEG__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_CreateTestPanel = 0x4F100u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CanCreateTestPanel = 0x4F108u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLJBFPDEG__u_u_O_TypeDefinitionIndex = 75286u;
#pragma pack(push, 1)
class KPGLJBFPDEG__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPGLJBFPDEG__u_u_O_TypeDefinitionIndex, 0x4F100u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CanCreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPGLJBFPDEG__u_u_O_TypeDefinitionIndex, 0x4F108u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLJBFPDEG__u_u_O) == 0x10, "KPGLJBFPDEG__u_u_O size mismatch");
UNITYSDK_DIAG_POP
