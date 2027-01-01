#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B0800)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingLimitedRewardPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabGroupRedDotName = 0x10u;
    static constexpr ::std::size_t kField_ActivityRewardData = 0x18u;
    static constexpr ::std::size_t kField_TabRedDotName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B0800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingLimitedRewardPageViewModel_TypeDefinitionIndex = 87512u;
#pragma pack(push, 1)
class B51RacingLimitedRewardPageViewModel : public ::Il2CppObject {
public:
    ::System::String* TabGroupRedDotName; // 0x10
    ::RPG::Client::IActivityQuestRewardData* ActivityRewardData; // 0x18
    ::System::String* TabRedDotName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGLIMITEDREWARDPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingLimitedRewardPageViewModel) == 0x28, "B51RacingLimitedRewardPageViewModel size mismatch");
static_assert(offsetof(B51RacingLimitedRewardPageViewModel, TabGroupRedDotName) == 0x10, "B51RacingLimitedRewardPageViewModel.TabGroupRedDotName offset mismatch");
static_assert(offsetof(B51RacingLimitedRewardPageViewModel, ActivityRewardData) == 0x18, "B51RacingLimitedRewardPageViewModel.ActivityRewardData offset mismatch");
static_assert(offsetof(B51RacingLimitedRewardPageViewModel, TabRedDotName) == 0x20, "B51RacingLimitedRewardPageViewModel.TabRedDotName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
