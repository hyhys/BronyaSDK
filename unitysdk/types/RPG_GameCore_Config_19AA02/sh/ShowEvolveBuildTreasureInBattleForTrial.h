#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC35800)
#define RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC357D0)
#define RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC35810)

namespace RPG::GameCore {
namespace offsets {
struct ShowEvolveBuildTreasureInBattleForTrial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23572u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGearID = 0x18u;
    static constexpr ::std::size_t kField_LevelMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC35800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC357D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC35810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowEvolveBuildTreasureInBattleForTrial_TypeDefinitionIndex = 23572u;
#pragma pack(push, 1)
class ShowEvolveBuildTreasureInBattleForTrial : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TargetGearID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* LevelMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC35800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC357D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC35810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowEvolveBuildTreasureInBattleForTrial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWEVOLVEBUILDTREASUREINBATTLEFORTRIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowEvolveBuildTreasureInBattleForTrial) == 0x28, "ShowEvolveBuildTreasureInBattleForTrial size mismatch");
static_assert(offsetof(ShowEvolveBuildTreasureInBattleForTrial, TargetGearID) == 0x18, "ShowEvolveBuildTreasureInBattleForTrial.TargetGearID offset mismatch");
static_assert(offsetof(ShowEvolveBuildTreasureInBattleForTrial, LevelMap) == 0x20, "ShowEvolveBuildTreasureInBattleForTrial.LevelMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
