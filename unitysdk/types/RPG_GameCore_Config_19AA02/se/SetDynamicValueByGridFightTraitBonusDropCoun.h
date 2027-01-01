#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightDropCfgType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5F2A0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5F270)
#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5F2B0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByGridFightTraitBonusDropCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23585u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trait = 0x18u;
    static constexpr ::std::size_t kField_DynamicKey = 0x20u;
    static constexpr ::std::size_t kField_ContextScope = 0x28u;
    static constexpr ::std::size_t kField_DropType = 0x2Cu;
    static constexpr ::std::size_t kField_TraitID = 0x30u;
    static constexpr ::std::size_t kField_TraitBonusCountFrom = 0x38u;
    static constexpr ::std::size_t kField_TraitBonusCountTo = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5F2A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5F270u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5F2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByGridFightTraitBonusDropCount_TypeDefinitionIndex = 23585u;
#pragma pack(push, 1)
class SetDynamicValueByGridFightTraitBonusDropCount : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Trait; // 0x18
    ::System::String* DynamicKey; // 0x20
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x28
    ::RPG::GameCore::GridFightDropCfgType DropType; // 0x2C
    ::System::UInt32 TraitID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* TraitBonusCountFrom; // 0x38
    ::RPG::GameCore::DynamicFloat* TraitBonusCountTo; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonusDropCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUSDROPCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByGridFightTraitBonusDropCount) == 0x48, "SetDynamicValueByGridFightTraitBonusDropCount size mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, Trait) == 0x18, "SetDynamicValueByGridFightTraitBonusDropCount.Trait offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, DynamicKey) == 0x20, "SetDynamicValueByGridFightTraitBonusDropCount.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, ContextScope) == 0x28, "SetDynamicValueByGridFightTraitBonusDropCount.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, DropType) == 0x2C, "SetDynamicValueByGridFightTraitBonusDropCount.DropType offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, TraitID) == 0x30, "SetDynamicValueByGridFightTraitBonusDropCount.TraitID offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, TraitBonusCountFrom) == 0x38, "SetDynamicValueByGridFightTraitBonusDropCount.TraitBonusCountFrom offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonusDropCount, TraitBonusCountTo) == 0x40, "SetDynamicValueByGridFightTraitBonusDropCount.TraitBonusCountTo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
