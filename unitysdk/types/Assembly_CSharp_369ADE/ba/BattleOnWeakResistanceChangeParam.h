#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEONWEAKRESISTANCECHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45B70)

namespace RPG::GameCore {
namespace offsets {
struct BattleOnWeakResistanceChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60105u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_fNewValue = 0x18u;
    static constexpr ::std::size_t kField_Property = 0x20u;
    static constexpr ::std::size_t kField_fOldValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleOnWeakResistanceChangeParam_TypeDefinitionIndex = 60105u;
#pragma pack(push, 1)
class BattleOnWeakResistanceChangeParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::RPG::GameCore::FixPoint fNewValue; // 0x18
    ::RPG::GameCore::AbilityProperty Property; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint fOldValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEONWEAKRESISTANCECHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEONWEAKRESISTANCECHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleOnWeakResistanceChangeParam) == 0x30, "BattleOnWeakResistanceChangeParam size mismatch");
static_assert(offsetof(BattleOnWeakResistanceChangeParam, Entity) == 0x10, "BattleOnWeakResistanceChangeParam.Entity offset mismatch");
static_assert(offsetof(BattleOnWeakResistanceChangeParam, fNewValue) == 0x18, "BattleOnWeakResistanceChangeParam.fNewValue offset mismatch");
static_assert(offsetof(BattleOnWeakResistanceChangeParam, Property) == 0x20, "BattleOnWeakResistanceChangeParam.Property offset mismatch");
static_assert(offsetof(BattleOnWeakResistanceChangeParam, fOldValue) == 0x28, "BattleOnWeakResistanceChangeParam.fOldValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
