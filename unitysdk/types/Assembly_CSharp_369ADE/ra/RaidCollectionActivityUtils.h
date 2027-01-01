#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENTIMELIMITEDREWARD_OFFSET UNITYSDK_OFFSET(0xF25B750)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDTIMELIMITEDREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xF25B840)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENAVATARREWARD_OFFSET UNITYSDK_OFFSET(0xF25B8F0)
#define RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDAVATARREWARDSEEN_OFFSET UNITYSDK_OFFSET(0xF25B9E0)

namespace RPG::Client {
namespace offsets {
struct RaidCollectionActivityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsSeenTimeLimitedReward = 0xF25B750u;
    static constexpr ::std::uintptr_t kRva_RecordTimeLimitedRewardSeen = 0xF25B840u;
    static constexpr ::std::uintptr_t kRva_IsSeenAvatarReward = 0xF25B8F0u;
    static constexpr ::std::uintptr_t kRva_RecordAvatarRewardSeen = 0xF25B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidCollectionActivityUtils_TypeDefinitionIndex = 69903u;
#pragma pack(push, 1)
class RaidCollectionActivityUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSeenTimeLimitedReward = ::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_IsSeenTimeLimitedReward { static constexpr ::std::uintptr_t rva = 0xF25B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeenTimeLimitedReward"; using Fn = Fn_IsSeenTimeLimitedReward; };
    static ::System::Boolean IsSeenTimeLimitedReward(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENTIMELIMITEDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENTIMELIMITEDREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordTimeLimitedRewardSeen = ::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_RecordTimeLimitedRewardSeen { static constexpr ::std::uintptr_t rva = 0xF25B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordTimeLimitedRewardSeen"; using Fn = Fn_RecordTimeLimitedRewardSeen; };
    static ::System::Boolean RecordTimeLimitedRewardSeen(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDTIMELIMITEDREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDTIMELIMITEDREWARDSEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSeenAvatarReward = ::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_IsSeenAvatarReward { static constexpr ::std::uintptr_t rva = 0xF25B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeenAvatarReward"; using Fn = Fn_IsSeenAvatarReward; };
    static ::System::Boolean IsSeenAvatarReward(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENAVATARREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_ISSEENAVATARREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RecordAvatarRewardSeen = ::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_RecordAvatarRewardSeen { static constexpr ::std::uintptr_t rva = 0xF25B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAvatarRewardSeen"; using Fn = Fn_RecordAvatarRewardSeen; };
    static ::System::Boolean RecordAvatarRewardSeen(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDAVATARREWARDSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDCOLLECTIONACTIVITYUTILS_RECORDAVATARREWARDSEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidCollectionActivityUtils) == 0x10, "RaidCollectionActivityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
