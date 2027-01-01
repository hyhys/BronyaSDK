#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC628E0)
#define RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC62480)

namespace RPG::GameCore {
namespace offsets {
struct StageBattleEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24552u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventID = 0x10u;
    static constexpr ::std::size_t kField_DurationMin = 0x14u;
    static constexpr ::std::size_t kField_DurationMax = 0x18u;
    static constexpr ::std::size_t kField_Probability = 0x20u;
    static constexpr ::std::size_t kField_MinCD = 0x28u;
    static constexpr ::std::size_t kField_MaxGap = 0x2Cu;
    static constexpr ::std::size_t kField_TriggerOnStart = 0x30u;
    static constexpr ::std::size_t kField_RankLevel = 0x34u;
    static constexpr ::std::size_t kField_MaxCreationCount = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC628E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC62480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageBattleEventConfig_TypeDefinitionIndex = 24552u;
#pragma pack(push, 1)
class StageBattleEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 EventID; // 0x10
    ::System::Int32 DurationMin; // 0x14
    ::System::Int32 DurationMax; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint Probability; // 0x20
    ::System::Int32 MinCD; // 0x28
    ::System::Int32 MaxGap; // 0x2C
    ::System::Boolean TriggerOnStart; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 RankLevel; // 0x34
    ::System::Int32 MaxCreationCount; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBattleEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC62480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageBattleEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageBattleEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEBATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageBattleEventConfig) == 0x40, "StageBattleEventConfig size mismatch");
static_assert(offsetof(StageBattleEventConfig, EventID) == 0x10, "StageBattleEventConfig.EventID offset mismatch");
static_assert(offsetof(StageBattleEventConfig, DurationMin) == 0x14, "StageBattleEventConfig.DurationMin offset mismatch");
static_assert(offsetof(StageBattleEventConfig, DurationMax) == 0x18, "StageBattleEventConfig.DurationMax offset mismatch");
static_assert(offsetof(StageBattleEventConfig, Probability) == 0x20, "StageBattleEventConfig.Probability offset mismatch");
static_assert(offsetof(StageBattleEventConfig, MinCD) == 0x28, "StageBattleEventConfig.MinCD offset mismatch");
static_assert(offsetof(StageBattleEventConfig, MaxGap) == 0x2C, "StageBattleEventConfig.MaxGap offset mismatch");
static_assert(offsetof(StageBattleEventConfig, TriggerOnStart) == 0x30, "StageBattleEventConfig.TriggerOnStart offset mismatch");
static_assert(offsetof(StageBattleEventConfig, RankLevel) == 0x34, "StageBattleEventConfig.RankLevel offset mismatch");
static_assert(offsetof(StageBattleEventConfig, MaxCreationCount) == 0x38, "StageBattleEventConfig.MaxCreationCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
