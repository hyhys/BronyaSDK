#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOUREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE80C80)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77530u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedUpEffect = 0x18u;
    static constexpr ::std::size_t kField_SlowDownEffect = 0x40u;
    static constexpr ::std::size_t kField_LoopTailEffect = 0x68u;
    static constexpr ::std::size_t kField_SuperStarEffect = 0x90u;
    static constexpr ::std::size_t kField_CarEffect = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE80C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourEffect_TypeDefinitionIndex = 77530u;
#pragma pack(push, 1)
class MonoParkourEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ParkourGame::EffectConfig SpeedUpEffect; // 0x18
    ::RPG::Client::ParkourGame::EffectConfig SlowDownEffect; // 0x40
    ::RPG::Client::ParkourGame::EffectConfig LoopTailEffect; // 0x68
    ::RPG::Client::ParkourGame::EffectConfig SuperStarEffect; // 0x90
    ::RPG::Client::ParkourGame::EffectConfig CarEffect; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE80C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOUREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOUREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourEffect) == 0xE0, "MonoParkourEffect size mismatch");
static_assert(offsetof(MonoParkourEffect, SpeedUpEffect) == 0x18, "MonoParkourEffect.SpeedUpEffect offset mismatch");
static_assert(offsetof(MonoParkourEffect, SlowDownEffect) == 0x40, "MonoParkourEffect.SlowDownEffect offset mismatch");
static_assert(offsetof(MonoParkourEffect, LoopTailEffect) == 0x68, "MonoParkourEffect.LoopTailEffect offset mismatch");
static_assert(offsetof(MonoParkourEffect, SuperStarEffect) == 0x90, "MonoParkourEffect.SuperStarEffect offset mismatch");
static_assert(offsetof(MonoParkourEffect, CarEffect) == 0xB8, "MonoParkourEffect.CarEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
