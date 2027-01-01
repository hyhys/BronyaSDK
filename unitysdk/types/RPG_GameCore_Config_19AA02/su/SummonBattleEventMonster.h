#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC92860)
#define RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC927E0)
#define RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC928C0)

namespace RPG::GameCore {
namespace offsets {
struct SummonBattleEventMonster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23726u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterData = 0x18u;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_DelayRatio = 0x28u;
    static constexpr ::std::size_t kField_InheritSummonerDelay = 0x30u;
    static constexpr ::std::size_t kField_AnchorName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC92860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC927E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC928C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonBattleEventMonster_TypeDefinitionIndex = 23726u;
#pragma pack(push, 1)
class SummonBattleEventMonster : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::SummonMonsterData* MonsterData; // 0x18
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x20
    ::RPG::GameCore::DynamicFloat* DelayRatio; // 0x28
    ::System::Boolean InheritSummonerDelay; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* AnchorName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC92860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonBattleEventMonster**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC927E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonBattleEventMonster** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonBattleEventMonster**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonBattleEventMonster*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonBattleEventMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonBattleEventMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONBATTLEEVENTMONSTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonBattleEventMonster) == 0x40, "SummonBattleEventMonster size mismatch");
static_assert(offsetof(SummonBattleEventMonster, MonsterData) == 0x18, "SummonBattleEventMonster.MonsterData offset mismatch");
static_assert(offsetof(SummonBattleEventMonster, CameraConfig) == 0x20, "SummonBattleEventMonster.CameraConfig offset mismatch");
static_assert(offsetof(SummonBattleEventMonster, DelayRatio) == 0x28, "SummonBattleEventMonster.DelayRatio offset mismatch");
static_assert(offsetof(SummonBattleEventMonster, InheritSummonerDelay) == 0x30, "SummonBattleEventMonster.InheritSummonerDelay offset mismatch");
static_assert(offsetof(SummonBattleEventMonster, AnchorName) == 0x38, "SummonBattleEventMonster.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
