#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"

#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C4D50)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C4D20)
#define RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C4D60)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameAbilityPixAirFireLaser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_LaserConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C4D50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C4D20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C4D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameAbilityPixAirFireLaser_TypeDefinitionIndex = 22388u;
#pragma pack(push, 1)
class LittleGameAbilityPixAirFireLaser : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* TargetSelector; // 0x18
    ::RPG::GameCore::PixAirLaserConfig* LaserConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameAbilityPixAirFireLaser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEABILITYPIXAIRFIRELASER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameAbilityPixAirFireLaser) == 0x28, "LittleGameAbilityPixAirFireLaser size mismatch");
static_assert(offsetof(LittleGameAbilityPixAirFireLaser, TargetSelector) == 0x18, "LittleGameAbilityPixAirFireLaser.TargetSelector offset mismatch");
static_assert(offsetof(LittleGameAbilityPixAirFireLaser, LaserConfig) == 0x20, "LittleGameAbilityPixAirFireLaser.LaserConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
