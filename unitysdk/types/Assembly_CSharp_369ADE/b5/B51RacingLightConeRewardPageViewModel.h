#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGLIGHTCONEREWARDPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B07F0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingLightConeRewardPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87511u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightConeRewardData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B07F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingLightConeRewardPageViewModel_TypeDefinitionIndex = 87511u;
#pragma pack(push, 1)
class B51RacingLightConeRewardPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::IActivityLightConeRewardData* LightConeRewardData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGLIGHTCONEREWARDPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGLIGHTCONEREWARDPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingLightConeRewardPageViewModel) == 0x18, "B51RacingLightConeRewardPageViewModel size mismatch");
static_assert(offsetof(B51RacingLightConeRewardPageViewModel, LightConeRewardData) == 0x10, "B51RacingLightConeRewardPageViewModel.LightConeRewardData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
