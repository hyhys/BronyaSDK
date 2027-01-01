#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityRewardUtils__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_IsQuestShowRedDot = 0x40780u;
    static constexpr ::std::uint32_t kStatic__2_u_u_CheckMultiIDAnd = 0x40788u;
    static constexpr ::std::uint32_t kStatic__0_u_u_CheckMultiIDOr = 0x40790u;
    static constexpr ::std::uint32_t kStatic__3_u_u_IsQuestRewardTaken = 0x40798u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardUtils__u_u_O_TypeDefinitionIndex = 64332u;
#pragma pack(push, 1)
class ActivityRewardUtils__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc** StaticGet__1_u_u_IsQuestShowRedDot() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityRewardUtils__QuestCheckerFunc**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityRewardUtils__u_u_O_TypeDefinitionIndex, 0x40780u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc** StaticGet__2_u_u_CheckMultiIDAnd() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityRewardUtils__u_u_O_TypeDefinitionIndex, 0x40788u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc** StaticGet__0_u_u_CheckMultiIDOr() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityRewardUtils__MultiIDCheckerFunc**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityRewardUtils__u_u_O_TypeDefinitionIndex, 0x40790u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityRewardUtils__QuestCheckerFunc** StaticGet__3_u_u_IsQuestRewardTaken() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityRewardUtils__QuestCheckerFunc**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityRewardUtils__u_u_O_TypeDefinitionIndex, 0x40798u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardUtils__u_u_O) == 0x10, "ActivityRewardUtils__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
