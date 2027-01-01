#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2MODULE_LEVELFINISHDTO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D1300)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2Module__LevelFinishDto_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69158u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarTargetRewardItems = 0x10u;
    static constexpr ::std::size_t kField_ReputationRewardItems = 0x18u;
    static constexpr ::std::size_t kField_UnlockedPropID = 0x20u;
    static constexpr ::std::size_t kField_IsReputationIncreased = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D1300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2Module__LevelFinishDto_TypeDefinitionIndex = 69158u;
#pragma pack(push, 1)
class MatchThreeV2Module__LevelFinishDto : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* StarTargetRewardItems; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ReputationRewardItems; // 0x18
    ::System::UInt32 UnlockedPropID; // 0x20
    ::System::Boolean IsReputationIncreased; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_LEVELFINISHDTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_LEVELFINISHDTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2Module__LevelFinishDto) == 0x28, "MatchThreeV2Module__LevelFinishDto size mismatch");
static_assert(offsetof(MatchThreeV2Module__LevelFinishDto, StarTargetRewardItems) == 0x10, "MatchThreeV2Module__LevelFinishDto.StarTargetRewardItems offset mismatch");
static_assert(offsetof(MatchThreeV2Module__LevelFinishDto, ReputationRewardItems) == 0x18, "MatchThreeV2Module__LevelFinishDto.ReputationRewardItems offset mismatch");
static_assert(offsetof(MatchThreeV2Module__LevelFinishDto, UnlockedPropID) == 0x20, "MatchThreeV2Module__LevelFinishDto.UnlockedPropID offset mismatch");
static_assert(offsetof(MatchThreeV2Module__LevelFinishDto, IsReputationIncreased) == 0x24, "MatchThreeV2Module__LevelFinishDto.IsReputationIncreased offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
