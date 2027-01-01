#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC5C50)
#define RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAC5A20)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicPowerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18717u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScepterStyleTypeUnMatchFactor = 0x10u;
    static constexpr ::std::size_t kField_AttachUnitStyleTypeUnMatchFactor = 0x14u;
    static constexpr ::std::size_t kField_AttachUnitRangeTypeUnMatchFactor = 0x18u;
    static constexpr ::std::size_t kField_PassiveUnitEffectTypeMatchFactor = 0x20u;
    static constexpr ::std::size_t kField_PassiveUltraUnitSpecialFactor = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC5C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAC5A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicPowerConfig_TypeDefinitionIndex = 18717u;
#pragma pack(push, 1)
class RogueMagicPowerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ScepterStyleTypeUnMatchFactor; // 0x10
    ::System::Single AttachUnitStyleTypeUnMatchFactor; // 0x14
    ::System::Single AttachUnitRangeTypeUnMatchFactor; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::PassiveUnitEffectTypeMatchFactorConfig*>* PassiveUnitEffectTypeMatchFactor; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::BaseRogueMagicUltraUnitSpecialFactor*>* PassiveUltraUnitSpecialFactor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicPowerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAC5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicPowerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicPowerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICPOWERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicPowerConfig) == 0x30, "RogueMagicPowerConfig size mismatch");
static_assert(offsetof(RogueMagicPowerConfig, ScepterStyleTypeUnMatchFactor) == 0x10, "RogueMagicPowerConfig.ScepterStyleTypeUnMatchFactor offset mismatch");
static_assert(offsetof(RogueMagicPowerConfig, AttachUnitStyleTypeUnMatchFactor) == 0x14, "RogueMagicPowerConfig.AttachUnitStyleTypeUnMatchFactor offset mismatch");
static_assert(offsetof(RogueMagicPowerConfig, AttachUnitRangeTypeUnMatchFactor) == 0x18, "RogueMagicPowerConfig.AttachUnitRangeTypeUnMatchFactor offset mismatch");
static_assert(offsetof(RogueMagicPowerConfig, PassiveUnitEffectTypeMatchFactor) == 0x20, "RogueMagicPowerConfig.PassiveUnitEffectTypeMatchFactor offset mismatch");
static_assert(offsetof(RogueMagicPowerConfig, PassiveUltraUnitSpecialFactor) == 0x28, "RogueMagicPowerConfig.PassiveUltraUnitSpecialFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
