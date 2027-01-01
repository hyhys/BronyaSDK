#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB65AE0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB65A10)
#define RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB65B90)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByTotalHPFromMonsterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23839u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_MonsterID = 0x28u;
    static constexpr ::std::size_t kField_WaveIndex = 0x30u;
    static constexpr ::std::size_t kField_OverrideLevel = 0x38u;
    static constexpr ::std::size_t kField_OverrideHardLevelGroup = 0x40u;
    static constexpr ::std::size_t kField_OverrideEliteGroup = 0x48u;
    static constexpr ::std::size_t kField_OverrideEliteGroup2 = 0x50u;
    static constexpr ::std::size_t kField_Phase = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB65AE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB65A10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB65B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByTotalHPFromMonsterID_TypeDefinitionIndex = 23839u;
#pragma pack(push, 1)
class SetDynamicValueByTotalHPFromMonsterID : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* MonsterID; // 0x28
    ::RPG::GameCore::DynamicFloat* WaveIndex; // 0x30
    ::RPG::GameCore::DynamicFloat* OverrideLevel; // 0x38
    ::RPG::GameCore::DynamicFloat* OverrideHardLevelGroup; // 0x40
    ::RPG::GameCore::DynamicFloat* OverrideEliteGroup; // 0x48
    ::RPG::GameCore::DynamicFloat* OverrideEliteGroup2; // 0x50
    ::RPG::GameCore::DynamicFloat* Phase; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB65AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB65A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB65B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByTotalHPFromMonsterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYTOTALHPFROMMONSTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByTotalHPFromMonsterID) == 0x60, "SetDynamicValueByTotalHPFromMonsterID size mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, DynamicKey) == 0x18, "SetDynamicValueByTotalHPFromMonsterID.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, ContextScope) == 0x20, "SetDynamicValueByTotalHPFromMonsterID.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, MonsterID) == 0x28, "SetDynamicValueByTotalHPFromMonsterID.MonsterID offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, WaveIndex) == 0x30, "SetDynamicValueByTotalHPFromMonsterID.WaveIndex offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, OverrideLevel) == 0x38, "SetDynamicValueByTotalHPFromMonsterID.OverrideLevel offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, OverrideHardLevelGroup) == 0x40, "SetDynamicValueByTotalHPFromMonsterID.OverrideHardLevelGroup offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, OverrideEliteGroup) == 0x48, "SetDynamicValueByTotalHPFromMonsterID.OverrideEliteGroup offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, OverrideEliteGroup2) == 0x50, "SetDynamicValueByTotalHPFromMonsterID.OverrideEliteGroup2 offset mismatch");
static_assert(offsetof(SetDynamicValueByTotalHPFromMonsterID, Phase) == 0x58, "SetDynamicValueByTotalHPFromMonsterID.Phase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
