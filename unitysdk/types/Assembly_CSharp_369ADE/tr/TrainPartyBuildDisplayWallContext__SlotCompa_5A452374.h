#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_HasBadgeTag = 0x307B0u;
    static constexpr ::std::uint32_t kStatic__2_u_HasPhotoLightConeTag = 0x307B8u;
    static constexpr ::std::uint32_t kStatic__3_u_HasPhotoMissionTag = 0x307C0u;
    static constexpr ::std::uint32_t kStatic__1_u_HasPhotoAvatarTag = 0x307C8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_TypeDefinitionIndex = 77684u;
#pragma pack(push, 1)
class TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_HasBadgeTag() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_TypeDefinitionIndex, 0x307B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_HasPhotoLightConeTag() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_TypeDefinitionIndex, 0x307B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__3_u_HasPhotoMissionTag() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_TypeDefinitionIndex, 0x307C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_HasPhotoAvatarTag() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O_TypeDefinitionIndex, 0x307C8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O) == 0x10, "TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
