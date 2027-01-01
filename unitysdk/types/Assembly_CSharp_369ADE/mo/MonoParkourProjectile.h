#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE82E20)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77546u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FireEffect = 0x18u;
    static constexpr ::std::size_t kField_HitEffect = 0x40u;
    static constexpr ::std::size_t kField_FireAttachPoint = 0x68u;
    static constexpr ::std::size_t kField_HitAttachPoint = 0x70u;
    static constexpr ::std::size_t kField_FireSpeed = 0x78u;
    static constexpr ::std::size_t kField_FireRotateHalfTime = 0x7Cu;
    static constexpr ::std::size_t kField_HitModifyEngineLevel = 0x80u;
    static constexpr ::std::size_t kField_HitModifierPriority = 0x84u;
    static constexpr ::std::size_t kField_HitModifierDuration = 0x88u;
    static constexpr ::std::size_t kField_HitDelSpeedValue = 0x8Cu;
    static constexpr ::std::size_t kField_RaycastDistance = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE82E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourProjectile_TypeDefinitionIndex = 77546u;
#pragma pack(push, 1)
class MonoParkourProjectile : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ParkourGame::EffectConfig FireEffect; // 0x18
    ::RPG::Client::ParkourGame::EffectConfig HitEffect; // 0x40
    ::System::String* FireAttachPoint; // 0x68
    ::System::String* HitAttachPoint; // 0x70
    ::System::Single FireSpeed; // 0x78
    ::System::Single FireRotateHalfTime; // 0x7C
    ::System::Int32 HitModifyEngineLevel; // 0x80
    ::System::Int32 HitModifierPriority; // 0x84
    ::System::Single HitModifierDuration; // 0x88
    ::System::Single HitDelSpeedValue; // 0x8C
    ::System::Single RaycastDistance; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE82E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourProjectile) == 0x98, "MonoParkourProjectile size mismatch");
static_assert(offsetof(MonoParkourProjectile, FireEffect) == 0x18, "MonoParkourProjectile.FireEffect offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitEffect) == 0x40, "MonoParkourProjectile.HitEffect offset mismatch");
static_assert(offsetof(MonoParkourProjectile, FireAttachPoint) == 0x68, "MonoParkourProjectile.FireAttachPoint offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitAttachPoint) == 0x70, "MonoParkourProjectile.HitAttachPoint offset mismatch");
static_assert(offsetof(MonoParkourProjectile, FireSpeed) == 0x78, "MonoParkourProjectile.FireSpeed offset mismatch");
static_assert(offsetof(MonoParkourProjectile, FireRotateHalfTime) == 0x7C, "MonoParkourProjectile.FireRotateHalfTime offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitModifyEngineLevel) == 0x80, "MonoParkourProjectile.HitModifyEngineLevel offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitModifierPriority) == 0x84, "MonoParkourProjectile.HitModifierPriority offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitModifierDuration) == 0x88, "MonoParkourProjectile.HitModifierDuration offset mismatch");
static_assert(offsetof(MonoParkourProjectile, HitDelSpeedValue) == 0x8C, "MonoParkourProjectile.HitDelSpeedValue offset mismatch");
static_assert(offsetof(MonoParkourProjectile, RaycastDistance) == 0x90, "MonoParkourProjectile.RaycastDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
