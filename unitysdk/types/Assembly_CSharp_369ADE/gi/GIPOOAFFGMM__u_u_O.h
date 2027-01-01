#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GIPOOAFFGMM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75305u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_u_CanCreateGridFightPanel = 0x642B0u;
    static constexpr ::std::uint32_t kStatic__1_u_u_CreateTestPanel = 0x642B8u;
    static constexpr ::std::uint32_t kStatic__3_u_u_CreateGridFightPanel = 0x642C0u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CanCreateTestPanel = 0x642C8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPOOAFFGMM__u_u_O_TypeDefinitionIndex = 75305u;
#pragma pack(push, 1)
class GIPOOAFFGMM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_CanCreateGridFightPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIPOOAFFGMM__u_u_O_TypeDefinitionIndex, 0x642B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIPOOAFFGMM__u_u_O_TypeDefinitionIndex, 0x642B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_u_CreateGridFightPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIPOOAFFGMM__u_u_O_TypeDefinitionIndex, 0x642C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CanCreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GIPOOAFFGMM__u_u_O_TypeDefinitionIndex, 0x642C8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPOOAFFGMM__u_u_O) == 0x10, "GIPOOAFFGMM__u_u_O size mismatch");
UNITYSDK_DIAG_POP
