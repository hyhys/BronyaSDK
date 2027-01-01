#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KIFCMGADLEI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_LoadChimeraDuelNodeContainer = 0x347E0u;
    static constexpr ::std::uint32_t kStatic__1_u_LoadChimeraDuelConditionConfig = 0x347E8u;
    static constexpr ::std::uint32_t kStatic__2_u_LoadChimeraDuelEventListener = 0x347F0u;
    static constexpr ::std::uint32_t kStatic__3_u_LoadChimeraDuelBubbleEventListener = 0x347F8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFCMGADLEI__u_u_O_TypeDefinitionIndex = 65993u;
#pragma pack(push, 1)
class KIFCMGADLEI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_LoadChimeraDuelNodeContainer() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIFCMGADLEI__u_u_O_TypeDefinitionIndex, 0x347E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_LoadChimeraDuelConditionConfig() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIFCMGADLEI__u_u_O_TypeDefinitionIndex, 0x347E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_LoadChimeraDuelEventListener() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIFCMGADLEI__u_u_O_TypeDefinitionIndex, 0x347F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_LoadChimeraDuelBubbleEventListener() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KIFCMGADLEI__u_u_O_TypeDefinitionIndex, 0x347F8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFCMGADLEI__u_u_O) == 0x10, "KIFCMGADLEI__u_u_O size mismatch");
UNITYSDK_DIAG_POP
