#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimZoneTransition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AFFB0)
#define RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AFD90)

namespace RPG::GameCore {
namespace offsets {
struct AnimatorStateZoneRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16917u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorStateName = 0x10u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x1Cu;
    static constexpr ::std::size_t kField_TransitionType = 0x20u;
    static constexpr ::std::size_t kField_ZoneConfigList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AFFB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AFD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorStateZoneRangeConfig_TypeDefinitionIndex = 16917u;
#pragma pack(push, 1)
class AnimatorStateZoneRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AnimatorStateName; // 0x10
    ::System::Single NormalizedTimeStart; // 0x18
    ::System::Single NormalizedTimeEnd; // 0x1C
    ::RPG::GameCore::AnimZoneTransition TransitionType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::AnimZoneBaseConfig*>* ZoneConfigList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimatorStateZoneRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimatorStateZoneRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimatorStateZoneRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATORSTATEZONERANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorStateZoneRangeConfig) == 0x30, "AnimatorStateZoneRangeConfig size mismatch");
static_assert(offsetof(AnimatorStateZoneRangeConfig, AnimatorStateName) == 0x10, "AnimatorStateZoneRangeConfig.AnimatorStateName offset mismatch");
static_assert(offsetof(AnimatorStateZoneRangeConfig, NormalizedTimeStart) == 0x18, "AnimatorStateZoneRangeConfig.NormalizedTimeStart offset mismatch");
static_assert(offsetof(AnimatorStateZoneRangeConfig, NormalizedTimeEnd) == 0x1C, "AnimatorStateZoneRangeConfig.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(AnimatorStateZoneRangeConfig, TransitionType) == 0x20, "AnimatorStateZoneRangeConfig.TransitionType offset mismatch");
static_assert(offsetof(AnimatorStateZoneRangeConfig, ZoneConfigList) == 0x28, "AnimatorStateZoneRangeConfig.ZoneConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
