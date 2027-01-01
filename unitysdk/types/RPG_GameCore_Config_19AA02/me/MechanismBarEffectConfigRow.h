#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F936A90)
#define RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9367E0)

namespace RPG::GameCore {
namespace offsets {
struct MechanismBarEffectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14646u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeBuffList = 0x10u;
    static constexpr ::std::size_t kField_BattlePlayerAbilityList = 0x18u;
    static constexpr ::std::size_t kField_BattleEnemyAbilityList = 0x20u;
    static constexpr ::std::size_t kField_MazeLevelGraph = 0x28u;
    static constexpr ::std::size_t kField_Phase = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_ValueThresh = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F936A90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9367E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechanismBarEffectConfigRow_TypeDefinitionIndex = 14646u;
#pragma pack(push, 1)
class MechanismBarEffectConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MazeBuffList; // 0x10
    ::Il2CppArray<::System::String*>* BattlePlayerAbilityList; // 0x18
    ::Il2CppArray<::System::String*>* BattleEnemyAbilityList; // 0x20
    ::System::String* MazeLevelGraph; // 0x28
    ::System::UInt32 Phase; // 0x30
    ::System::UInt32 ID; // 0x34
    ::System::UInt32 ValueThresh; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F936A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MechanismBarEffectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MechanismBarEffectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MechanismBarEffectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MECHANISMBAREFFECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechanismBarEffectConfigRow) == 0x40, "MechanismBarEffectConfigRow size mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, MazeBuffList) == 0x10, "MechanismBarEffectConfigRow.MazeBuffList offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, BattlePlayerAbilityList) == 0x18, "MechanismBarEffectConfigRow.BattlePlayerAbilityList offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, BattleEnemyAbilityList) == 0x20, "MechanismBarEffectConfigRow.BattleEnemyAbilityList offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, MazeLevelGraph) == 0x28, "MechanismBarEffectConfigRow.MazeLevelGraph offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, Phase) == 0x30, "MechanismBarEffectConfigRow.Phase offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, ID) == 0x34, "MechanismBarEffectConfigRow.ID offset mismatch");
static_assert(offsetof(MechanismBarEffectConfigRow, ValueThresh) == 0x38, "MechanismBarEffectConfigRow.ValueThresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
