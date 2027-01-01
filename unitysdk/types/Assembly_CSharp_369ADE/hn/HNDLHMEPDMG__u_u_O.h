#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNDLHMEPDMG__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__5_u_u_CreateElationPointPanel = 0x4D80u;
    static constexpr ::std::uint32_t kStatic__4_u_u_CanCreateElationPointPanel = 0x4D88u;
    static constexpr ::std::uint32_t kStatic__3_u_u_CreateGridFightTraitListPanel = 0x4D90u;
    static constexpr ::std::uint32_t kStatic__2_u_u_CanCreateGridFightTraitListPanel = 0x4D98u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CanCreateTestPanel = 0x4DA0u;
    static constexpr ::std::uint32_t kStatic__1_u_u_CreateTestPanel = 0x4DA8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNDLHMEPDMG__u_u_O_TypeDefinitionIndex = 74699u;
#pragma pack(push, 1)
class HNDLHMEPDMG__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__5_u_u_CreateElationPointPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4D80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__4_u_u_CanCreateElationPointPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4D88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_u_CreateGridFightTraitListPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4D90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_CanCreateGridFightTraitListPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4D98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CanCreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_u_CreateTestPanel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HNDLHMEPDMG__u_u_O_TypeDefinitionIndex, 0x4DA8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNDLHMEPDMG__u_u_O) == 0x10, "HNDLHMEPDMG__u_u_O size mismatch");
UNITYSDK_DIAG_POP
