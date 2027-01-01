#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityMoveBakedConfig.h"

#define RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76AD60)
#define RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76AD30)
#define RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76AD70)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMoveBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17442u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitLength = 0x10u;
    static constexpr ::std::size_t kField_PhysicsBakedConfig = 0x18u;
    static constexpr ::std::size_t kField_GroundBakedConfig = 0x20u;
    static constexpr ::std::size_t kField_JumpBakedConfig = 0x28u;
    static constexpr ::std::size_t kField_WallBakedConfig = 0x30u;
    static constexpr ::std::size_t kField_LadderBakedConfig = 0x38u;
    static constexpr ::std::size_t kField_LedgeBakedConfig = 0x40u;
    static constexpr ::std::size_t kField_ConveyorBakedConfig = 0x48u;
    static constexpr ::std::size_t kField_MiscBakedConfig = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76AD60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76AD30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMoveBakedConfig_TypeDefinitionIndex = 17442u;
#pragma pack(push, 1)
class FiveDimMoveBakedConfig : public ::RPG::GameCore::LittleGameEntityMoveBakedConfig {
public:
    ::System::Single UnitLength; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FiveDimPhysicsBakedConfig* PhysicsBakedConfig; // 0x18
    ::RPG::GameCore::FiveDimGroundBakedConfig* GroundBakedConfig; // 0x20
    ::RPG::GameCore::FiveDimJumpBakedConfig* JumpBakedConfig; // 0x28
    ::RPG::GameCore::FiveDimWallBakedConfig* WallBakedConfig; // 0x30
    ::RPG::GameCore::FiveDimLadderBakedConfig* LadderBakedConfig; // 0x38
    ::RPG::GameCore::FiveDimLedgeBakedConfig* LedgeBakedConfig; // 0x40
    ::RPG::GameCore::FiveDimConveyorBakedConfig* ConveyorBakedConfig; // 0x48
    ::RPG::GameCore::FiveDimMiscMoveBakedConfig* MiscBakedConfig; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoveBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveBakedConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimMoveBakedConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimMoveBakedConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMMOVEBAKEDCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMoveBakedConfig) == 0x58, "FiveDimMoveBakedConfig size mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, UnitLength) == 0x10, "FiveDimMoveBakedConfig.UnitLength offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, PhysicsBakedConfig) == 0x18, "FiveDimMoveBakedConfig.PhysicsBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, GroundBakedConfig) == 0x20, "FiveDimMoveBakedConfig.GroundBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, JumpBakedConfig) == 0x28, "FiveDimMoveBakedConfig.JumpBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, WallBakedConfig) == 0x30, "FiveDimMoveBakedConfig.WallBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, LadderBakedConfig) == 0x38, "FiveDimMoveBakedConfig.LadderBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, LedgeBakedConfig) == 0x40, "FiveDimMoveBakedConfig.LedgeBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, ConveyorBakedConfig) == 0x48, "FiveDimMoveBakedConfig.ConveyorBakedConfig offset mismatch");
static_assert(offsetof(FiveDimMoveBakedConfig, MiscBakedConfig) == 0x50, "FiveDimMoveBakedConfig.MiscBakedConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
