#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KPNFPHJPOMM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnGetPooledManagedLight = 0x4FC10u;
    static constexpr ::std::uint32_t kStatic__2_u_OnDiscardLoadedBlock = 0x4FC18u;
    static constexpr ::std::uint32_t kStatic__1_u_OnReleasePooledManagedLight = 0x4FC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFPHJPOMM__u_u_O_TypeDefinitionIndex = 51116u;
#pragma pack(push, 1)
class KPNFPHJPOMM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_OnGetPooledManagedLight() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPNFPHJPOMM__u_u_O_TypeDefinitionIndex, 0x4FC10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_OnDiscardLoadedBlock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPNFPHJPOMM__u_u_O_TypeDefinitionIndex, 0x4FC18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_OnReleasePooledManagedLight() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPNFPHJPOMM__u_u_O_TypeDefinitionIndex, 0x4FC20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFPHJPOMM__u_u_O) == 0x10, "KPNFPHJPOMM__u_u_O size mismatch");
UNITYSDK_DIAG_POP
