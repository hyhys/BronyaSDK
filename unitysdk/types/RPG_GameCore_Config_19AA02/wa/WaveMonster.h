#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaveMonsterTiming.h"

#define RPG_GAMECORE_WAVEMONSTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD61F50)
#define RPG_GAMECORE_WAVEMONSTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD61EC0)
#define RPG_GAMECORE_WAVEMONSTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD61FC0)

namespace RPG::GameCore {
namespace offsets {
struct WaveMonster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24496u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterList = 0x18u;
    static constexpr ::std::size_t kField_OverrideMonsterLevel = 0x20u;
    static constexpr ::std::size_t kField_LevelWaveIndex = 0x28u;
    static constexpr ::std::size_t kField_InitAnimStateName = 0x30u;
    static constexpr ::std::size_t kField_WaitDie = 0x38u;
    static constexpr ::std::size_t kField_TriggerCustomStringOnCreated = 0x40u;
    static constexpr ::std::size_t kField_Hide = 0x48u;
    static constexpr ::std::size_t kField_ForbiddenPassiveSkill = 0x49u;
    static constexpr ::std::size_t kField_CreateTiming = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD61F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD61EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD61FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveMonster_TypeDefinitionIndex = 24496u;
#pragma pack(push, 1)
class WaveMonster : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SingleMonsterInfo*>* MonsterList; // 0x18
    ::RPG::GameCore::DynamicFloat* OverrideMonsterLevel; // 0x20
    ::System::Int32 LevelWaveIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* InitAnimStateName; // 0x30
    ::System::Boolean WaitDie; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* TriggerCustomStringOnCreated; // 0x40
    ::System::Boolean Hide; // 0x48
    ::System::Boolean ForbiddenPassiveSkill; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::RPG::GameCore::WaveMonsterTiming CreateTiming; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD61F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAVEMONSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAVEMONSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaveMonster**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD61EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaveMonster** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAVEMONSTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaveMonster**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAVEMONSTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaveMonster*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD61FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaveMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAVEMONSTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaveMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAVEMONSTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveMonster) == 0x50, "WaveMonster size mismatch");
static_assert(offsetof(WaveMonster, MonsterList) == 0x18, "WaveMonster.MonsterList offset mismatch");
static_assert(offsetof(WaveMonster, OverrideMonsterLevel) == 0x20, "WaveMonster.OverrideMonsterLevel offset mismatch");
static_assert(offsetof(WaveMonster, LevelWaveIndex) == 0x28, "WaveMonster.LevelWaveIndex offset mismatch");
static_assert(offsetof(WaveMonster, InitAnimStateName) == 0x30, "WaveMonster.InitAnimStateName offset mismatch");
static_assert(offsetof(WaveMonster, WaitDie) == 0x38, "WaveMonster.WaitDie offset mismatch");
static_assert(offsetof(WaveMonster, TriggerCustomStringOnCreated) == 0x40, "WaveMonster.TriggerCustomStringOnCreated offset mismatch");
static_assert(offsetof(WaveMonster, Hide) == 0x48, "WaveMonster.Hide offset mismatch");
static_assert(offsetof(WaveMonster, ForbiddenPassiveSkill) == 0x49, "WaveMonster.ForbiddenPassiveSkill offset mismatch");
static_assert(offsetof(WaveMonster, CreateTiming) == 0x4C, "WaveMonster.CreateTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
