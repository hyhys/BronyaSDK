#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineSubwayWay__MemberConfig.h"

#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_BATCHANIMATIONMEMBERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F03E0)

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__BatchAnimationMemberConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88428u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_PrefabAnimGroupPath = 0x20u;
    static constexpr ::std::size_t kField_RandomConfigs = 0x28u;
    static constexpr ::std::size_t kField_AnimationInfos = 0x30u;
    static constexpr ::std::size_t kField_PossessionConfigs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F03E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay__BatchAnimationMemberConfig_TypeDefinitionIndex = 88428u;
#pragma pack(push, 1)
class AirlineSubwayWay__BatchAnimationMemberConfig : public ::RPG::Client::Subway::AirlineSubwayWay__MemberConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::System::String* PrefabAnimGroupPath; // 0x20
    ::Il2CppArray<::RPG::Client::Subway::AirlineSubwayWay__MemberRandomConfig*>* RandomConfigs; // 0x28
    ::Il2CppArray<::RPG::Client::Subway::AirlineSubwayWay__BatchAnimationInfo>* AnimationInfos; // 0x30
    ::Il2CppArray<::RPG::Client::Subway::AirlineSubwayWay__PossessionConfig>* PossessionConfigs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_BATCHANIMATIONMEMBERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_BATCHANIMATIONMEMBERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay__BatchAnimationMemberConfig) == 0x40, "AirlineSubwayWay__BatchAnimationMemberConfig size mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationMemberConfig, PrefabPath) == 0x18, "AirlineSubwayWay__BatchAnimationMemberConfig.PrefabPath offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationMemberConfig, PrefabAnimGroupPath) == 0x20, "AirlineSubwayWay__BatchAnimationMemberConfig.PrefabAnimGroupPath offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationMemberConfig, RandomConfigs) == 0x28, "AirlineSubwayWay__BatchAnimationMemberConfig.RandomConfigs offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationMemberConfig, AnimationInfos) == 0x30, "AirlineSubwayWay__BatchAnimationMemberConfig.AnimationInfos offset mismatch");
static_assert(offsetof(AirlineSubwayWay__BatchAnimationMemberConfig, PossessionConfigs) == 0x38, "AirlineSubwayWay__BatchAnimationMemberConfig.PossessionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
