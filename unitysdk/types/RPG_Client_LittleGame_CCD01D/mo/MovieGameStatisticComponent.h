#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMESTATISTICCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26910)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameStatisticComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44000u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerHitResons = 0x10u;
    static constexpr ::std::size_t kField_MissPropCount = 0x18u;
    static constexpr ::std::size_t kField_Score = 0x1Cu;
    static constexpr ::std::size_t kField_PlayTime = 0x20u;
    static constexpr ::std::size_t kField_ContinuousNicePass = 0x24u;
    static constexpr ::std::size_t kField_EnemyEscapeCount = 0x28u;
    static constexpr ::std::size_t kField_HitEnemy = 0x2Cu;
    static constexpr ::std::size_t kField_NicePass = 0x30u;
    static constexpr ::std::size_t kField_CounterBullet = 0x34u;
    static constexpr ::std::size_t kField_HitProp = 0x38u;
    static constexpr ::std::size_t kField_MissBossBullet = 0x3Cu;
    static constexpr ::std::size_t kField_FeverTime = 0x40u;
    static constexpr ::std::size_t kField_PlayerHitCount = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameStatisticComponent_TypeDefinitionIndex = 44000u;
#pragma pack(push, 1)
class MovieGameStatisticComponent : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::PlayerHitReason>* PlayerHitResons; // 0x10
    ::System::Int32 MissPropCount; // 0x18
    ::System::Single Score; // 0x1C
    ::System::Single PlayTime; // 0x20
    ::System::Int32 ContinuousNicePass; // 0x24
    ::System::Int32 EnemyEscapeCount; // 0x28
    ::System::Int32 HitEnemy; // 0x2C
    ::System::Int32 NicePass; // 0x30
    ::System::Int32 CounterBullet; // 0x34
    ::System::Int32 HitProp; // 0x38
    ::System::Int32 MissBossBullet; // 0x3C
    ::System::Int32 FeverTime; // 0x40
    ::System::Int32 PlayerHitCount; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMESTATISTICCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMESTATISTICCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameStatisticComponent) == 0x48, "MovieGameStatisticComponent size mismatch");
static_assert(offsetof(MovieGameStatisticComponent, PlayerHitResons) == 0x10, "MovieGameStatisticComponent.PlayerHitResons offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, MissPropCount) == 0x18, "MovieGameStatisticComponent.MissPropCount offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, Score) == 0x1C, "MovieGameStatisticComponent.Score offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, PlayTime) == 0x20, "MovieGameStatisticComponent.PlayTime offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, ContinuousNicePass) == 0x24, "MovieGameStatisticComponent.ContinuousNicePass offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, EnemyEscapeCount) == 0x28, "MovieGameStatisticComponent.EnemyEscapeCount offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, HitEnemy) == 0x2C, "MovieGameStatisticComponent.HitEnemy offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, NicePass) == 0x30, "MovieGameStatisticComponent.NicePass offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, CounterBullet) == 0x34, "MovieGameStatisticComponent.CounterBullet offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, HitProp) == 0x38, "MovieGameStatisticComponent.HitProp offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, MissBossBullet) == 0x3C, "MovieGameStatisticComponent.MissBossBullet offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, FeverTime) == 0x40, "MovieGameStatisticComponent.FeverTime offset mismatch");
static_assert(offsetof(MovieGameStatisticComponent, PlayerHitCount) == 0x44, "MovieGameStatisticComponent.PlayerHitCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
