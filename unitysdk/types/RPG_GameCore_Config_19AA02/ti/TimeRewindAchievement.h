#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TIMEREWINDACHIEVEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDFC90)
#define RPG_GAMECORE_TIMEREWINDACHIEVEMENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDF8D0)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindAchievement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17374u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseTimeRewind = 0x10u;
    static constexpr ::std::size_t kField_HitByTimeRewindObject = 0x18u;
    static constexpr ::std::size_t kField_KillMonster = 0x20u;
    static constexpr ::std::size_t kField_OverTimeXTimesInARow = 0x24u;
    static constexpr ::std::size_t kField_OverTimeXTimes = 0x28u;
    static constexpr ::std::size_t kField_KeepRewindOverLongTime = 0x2Cu;
    static constexpr ::std::size_t kField_KeepRewindOverLongTimeDuration = 0x30u;
    static constexpr ::std::size_t kField_KillMonsterAndPlayer = 0x34u;
    static constexpr ::std::size_t kField_HitWhenControlOther = 0x38u;
    static constexpr ::std::size_t kField_PauseBySkill = 0x3Cu;
    static constexpr ::std::size_t kField_PauseByItem = 0x40u;
    static constexpr ::std::size_t kField_PauseBySkillAndItem = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDFC90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindAchievement_TypeDefinitionIndex = 17374u;
#pragma pack(push, 1)
class TimeRewindAchievement : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 UseTimeRewind; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppDictionary<::RPG::GameCore::TimeRewindObjectType, ::System::UInt32>* HitByTimeRewindObject; // 0x18
    ::System::UInt32 KillMonster; // 0x20
    ::System::UInt32 OverTimeXTimesInARow; // 0x24
    ::System::UInt32 OverTimeXTimes; // 0x28
    ::System::UInt32 KeepRewindOverLongTime; // 0x2C
    ::System::Single KeepRewindOverLongTimeDuration; // 0x30
    ::System::UInt32 KillMonsterAndPlayer; // 0x34
    ::System::UInt32 HitWhenControlOther; // 0x38
    ::System::UInt32 PauseBySkill; // 0x3C
    ::System::UInt32 PauseByItem; // 0x40
    ::System::UInt32 PauseBySkillAndItem; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDACHIEVEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDACHIEVEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindAchievement**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindAchievement** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDACHIEVEMENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindAchievement**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDACHIEVEMENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindAchievement) == 0x48, "TimeRewindAchievement size mismatch");
static_assert(offsetof(TimeRewindAchievement, UseTimeRewind) == 0x10, "TimeRewindAchievement.UseTimeRewind offset mismatch");
static_assert(offsetof(TimeRewindAchievement, HitByTimeRewindObject) == 0x18, "TimeRewindAchievement.HitByTimeRewindObject offset mismatch");
static_assert(offsetof(TimeRewindAchievement, KillMonster) == 0x20, "TimeRewindAchievement.KillMonster offset mismatch");
static_assert(offsetof(TimeRewindAchievement, OverTimeXTimesInARow) == 0x24, "TimeRewindAchievement.OverTimeXTimesInARow offset mismatch");
static_assert(offsetof(TimeRewindAchievement, OverTimeXTimes) == 0x28, "TimeRewindAchievement.OverTimeXTimes offset mismatch");
static_assert(offsetof(TimeRewindAchievement, KeepRewindOverLongTime) == 0x2C, "TimeRewindAchievement.KeepRewindOverLongTime offset mismatch");
static_assert(offsetof(TimeRewindAchievement, KeepRewindOverLongTimeDuration) == 0x30, "TimeRewindAchievement.KeepRewindOverLongTimeDuration offset mismatch");
static_assert(offsetof(TimeRewindAchievement, KillMonsterAndPlayer) == 0x34, "TimeRewindAchievement.KillMonsterAndPlayer offset mismatch");
static_assert(offsetof(TimeRewindAchievement, HitWhenControlOther) == 0x38, "TimeRewindAchievement.HitWhenControlOther offset mismatch");
static_assert(offsetof(TimeRewindAchievement, PauseBySkill) == 0x3C, "TimeRewindAchievement.PauseBySkill offset mismatch");
static_assert(offsetof(TimeRewindAchievement, PauseByItem) == 0x40, "TimeRewindAchievement.PauseByItem offset mismatch");
static_assert(offsetof(TimeRewindAchievement, PauseBySkillAndItem) == 0x44, "TimeRewindAchievement.PauseBySkillAndItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
