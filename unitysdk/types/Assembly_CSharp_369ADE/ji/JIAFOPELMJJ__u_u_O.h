#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JIAFOPELMJJ__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_IsPreDownloadAsset = 0x78E20u;
    static constexpr ::std::uint32_t kStatic__0_u_IsMidAsset = 0x78E28u;
    static constexpr ::std::uint32_t kStatic__2_u_IsPreDownloadAsset = 0x78E30u;
    static constexpr ::std::uint32_t kStatic__1_u_IsPreDownloadAsset = 0x78E38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_O_TypeDefinitionIndex = 61911u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_IsPreDownloadAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIAFOPELMJJ__u_u_O_TypeDefinitionIndex, 0x78E20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_IsMidAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIAFOPELMJJ__u_u_O_TypeDefinitionIndex, 0x78E28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_IsPreDownloadAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIAFOPELMJJ__u_u_O_TypeDefinitionIndex, 0x78E30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_IsPreDownloadAsset() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIAFOPELMJJ__u_u_O_TypeDefinitionIndex, 0x78E38u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_O) == 0x10, "JIAFOPELMJJ__u_u_O size mismatch");
UNITYSDK_DIAG_POP
