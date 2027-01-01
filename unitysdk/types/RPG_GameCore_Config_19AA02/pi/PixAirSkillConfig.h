#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PIXAIRSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1080)
#define RPG_GAMECORE_PIXAIRSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9E0F30)

namespace RPG::GameCore {
namespace offsets {
struct PixAirSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ability = 0x10u;
    static constexpr ::std::size_t kField_CastCondition = 0x18u;
    static constexpr ::std::size_t kField_InnerCoolDown = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E1080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9E0F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirSkillConfig_TypeDefinitionIndex = 16839u;
#pragma pack(push, 1)
class PixAirSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameAbilityConfig* Ability; // 0x10
    ::RPG::GameCore::PixAirCastCondition* CastCondition; // 0x18
    ::System::Boolean InnerCoolDown; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9E0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirSkillConfig) == 0x28, "PixAirSkillConfig size mismatch");
static_assert(offsetof(PixAirSkillConfig, Ability) == 0x10, "PixAirSkillConfig.Ability offset mismatch");
static_assert(offsetof(PixAirSkillConfig, CastCondition) == 0x18, "PixAirSkillConfig.CastCondition offset mismatch");
static_assert(offsetof(PixAirSkillConfig, InnerCoolDown) == 0x20, "PixAirSkillConfig.InnerCoolDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
