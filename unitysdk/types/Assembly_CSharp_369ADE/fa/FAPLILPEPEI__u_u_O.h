#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAPLILPEPEI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__4_u_CheckFinishSubMission = 0x1C0A0u;
    static constexpr ::std::uint32_t kStatic__3_u_CheckIsSubMissionTaken = 0x1C0A8u;
    static constexpr ::std::uint32_t kStatic__5_u_u_CheckIsSubMissionCancel = 0x1C0B0u;
    static constexpr ::std::uint32_t kStatic__1_u_CheckFinishMainMission = 0x1C0B8u;
    static constexpr ::std::uint32_t kStatic__2_u_u_CheckIsMainMissionCancel = 0x1C0C0u;
    static constexpr ::std::uint32_t kStatic__0_u_CheckIsMainMissionTaken = 0x1C0C8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPLILPEPEI__u_u_O_TypeDefinitionIndex = 64796u;
#pragma pack(push, 1)
class FAPLILPEPEI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BCFMDCAMPDN** StaticGet__4_u_CheckFinishSubMission() noexcept {
        return reinterpret_cast<::BCFMDCAMPDN**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0A0u));
    }
    [[nodiscard]] static ::BCFMDCAMPDN** StaticGet__3_u_CheckIsSubMissionTaken() noexcept {
        return reinterpret_cast<::BCFMDCAMPDN**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__5_u_u_CheckIsSubMissionCancel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0B0u));
    }
    [[nodiscard]] static ::BCFMDCAMPDN** StaticGet__1_u_CheckFinishMainMission() noexcept {
        return reinterpret_cast<::BCFMDCAMPDN**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_CheckIsMainMissionCancel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0C0u));
    }
    [[nodiscard]] static ::BCFMDCAMPDN** StaticGet__0_u_CheckIsMainMissionTaken() noexcept {
        return reinterpret_cast<::BCFMDCAMPDN**>(::Il2CppClass::GetStaticFieldFromIndex(FAPLILPEPEI__u_u_O_TypeDefinitionIndex, 0x1C0C8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAPLILPEPEI__u_u_O) == 0x10, "FAPLILPEPEI__u_u_O size mismatch");
UNITYSDK_DIAG_POP
