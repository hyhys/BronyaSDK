#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityPositionCheckMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F487460)
#define RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F487050)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePositionCheckConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CheckMode = 0x10u;
    static constexpr ::std::size_t kField_CheckWhenInvisible = 0x14u;
    static constexpr ::std::size_t kField_GroundCheckUp = 0x18u;
    static constexpr ::std::size_t kField_GroundCheckDown = 0x1Cu;
    static constexpr ::std::size_t kField_GroundCheckRadius = 0x20u;
    static constexpr ::std::size_t kField_AutoPosAdaption = 0x24u;
    static constexpr ::std::size_t kField_PosAdaptionRadius = 0x28u;
    static constexpr ::std::size_t kField_EnableAvoidance = 0x2Cu;
    static constexpr ::std::size_t kField_AvoidanceSpace = 0x30u;
    static constexpr ::std::size_t kField_RecheckTimeThresh = 0x34u;
    static constexpr ::std::size_t kField_RecheckDistThresh = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F487460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F487050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePositionCheckConfig_TypeDefinitionIndex = 16877u;
#pragma pack(push, 1)
class AdventurePositionCheckConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EntityPositionCheckMode CheckMode; // 0x10
    ::System::Boolean CheckWhenInvisible; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single GroundCheckUp; // 0x18
    ::System::Single GroundCheckDown; // 0x1C
    ::System::Single GroundCheckRadius; // 0x20
    ::System::Boolean AutoPosAdaption; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single PosAdaptionRadius; // 0x28
    ::System::Boolean EnableAvoidance; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single AvoidanceSpace; // 0x30
    ::System::Single RecheckTimeThresh; // 0x34
    ::System::Single RecheckDistThresh; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F487460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePositionCheckConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F487050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventurePositionCheckConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventurePositionCheckConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPOSITIONCHECKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePositionCheckConfig) == 0x40, "AdventurePositionCheckConfig size mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, CheckMode) == 0x10, "AdventurePositionCheckConfig.CheckMode offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, CheckWhenInvisible) == 0x14, "AdventurePositionCheckConfig.CheckWhenInvisible offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, GroundCheckUp) == 0x18, "AdventurePositionCheckConfig.GroundCheckUp offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, GroundCheckDown) == 0x1C, "AdventurePositionCheckConfig.GroundCheckDown offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, GroundCheckRadius) == 0x20, "AdventurePositionCheckConfig.GroundCheckRadius offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, AutoPosAdaption) == 0x24, "AdventurePositionCheckConfig.AutoPosAdaption offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, PosAdaptionRadius) == 0x28, "AdventurePositionCheckConfig.PosAdaptionRadius offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, EnableAvoidance) == 0x2C, "AdventurePositionCheckConfig.EnableAvoidance offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, AvoidanceSpace) == 0x30, "AdventurePositionCheckConfig.AvoidanceSpace offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, RecheckTimeThresh) == 0x34, "AdventurePositionCheckConfig.RecheckTimeThresh offset mismatch");
static_assert(offsetof(AdventurePositionCheckConfig, RecheckDistThresh) == 0x38, "AdventurePositionCheckConfig.RecheckDistThresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
