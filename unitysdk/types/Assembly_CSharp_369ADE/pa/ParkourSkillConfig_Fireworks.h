#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourSkillConfig.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIREWORKS_CTOR_OFFSET UNITYSDK_OFFSET(0xEE89190)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Fireworks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77520u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE89190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_Fireworks_TypeDefinitionIndex = 77520u;
#pragma pack(push, 1)
class ParkourSkillConfig_Fireworks : public ::RPG::Client::ParkourGame::ParkourSkillConfig {
public:
    ::RPG::Client::ParkourGame::EffectConfig EffectConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE89190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIREWORKS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_FIREWORKS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_Fireworks) == 0x48, "ParkourSkillConfig_Fireworks size mismatch");
static_assert(offsetof(ParkourSkillConfig_Fireworks, EffectConfig) == 0x20, "ParkourSkillConfig_Fireworks.EffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
