#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourSkillConfig.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIRE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89160)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Fire_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77518u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Projectile = 0x20u;
    static constexpr ::std::size_t kField_MaxDistance = 0x28u;
    static constexpr ::std::size_t kField_MaxItemDistance = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_Fire_TypeDefinitionIndex = 77518u;
#pragma pack(push, 1)
class ParkourSkillConfig_Fire : public ::RPG::Client::ParkourGame::ParkourSkillConfig {
public:
    ::RPG::Client::ParkourGame::MonoParkourProjectile* Projectile; // 0x20
    ::System::Single MaxDistance; // 0x28
    ::System::Single MaxItemDistance; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIRE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIRE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_Fire) == 0x30, "ParkourSkillConfig_Fire size mismatch");
static_assert(offsetof(ParkourSkillConfig_Fire, Projectile) == 0x20, "ParkourSkillConfig_Fire.Projectile offset mismatch");
static_assert(offsetof(ParkourSkillConfig_Fire, MaxDistance) == 0x28, "ParkourSkillConfig_Fire.MaxDistance offset mismatch");
static_assert(offsetof(ParkourSkillConfig_Fire, MaxItemDistance) == 0x2C, "ParkourSkillConfig_Fire.MaxItemDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
