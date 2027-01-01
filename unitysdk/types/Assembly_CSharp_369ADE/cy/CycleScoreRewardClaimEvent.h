#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CYCLESCOREREWARDCLAIMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9AEC0)

namespace RPG::Client {
namespace offsets {
struct CycleScoreRewardClaimEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66171u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExceedLimitScoreRanks = 0x10u;
    static constexpr ::std::size_t kField_ClaimedItemDisplayDatas = 0x18u;
    static constexpr ::std::size_t kField_ExceedItemDisplayDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9AEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleScoreRewardClaimEvent_TypeDefinitionIndex = 66171u;
#pragma pack(push, 1)
class CycleScoreRewardClaimEvent : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* ExceedLimitScoreRanks; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ClaimedItemDisplayDatas; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ExceedItemDisplayDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FECGDOJFDIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FECGDOJFDIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCOREREWARDCLAIMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECGDOJFDIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCOREREWARDCLAIMEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleScoreRewardClaimEvent) == 0x28, "CycleScoreRewardClaimEvent size mismatch");
static_assert(offsetof(CycleScoreRewardClaimEvent, ExceedLimitScoreRanks) == 0x10, "CycleScoreRewardClaimEvent.ExceedLimitScoreRanks offset mismatch");
static_assert(offsetof(CycleScoreRewardClaimEvent, ClaimedItemDisplayDatas) == 0x18, "CycleScoreRewardClaimEvent.ClaimedItemDisplayDatas offset mismatch");
static_assert(offsetof(CycleScoreRewardClaimEvent, ExceedItemDisplayDatas) == 0x20, "CycleScoreRewardClaimEvent.ExceedItemDisplayDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
