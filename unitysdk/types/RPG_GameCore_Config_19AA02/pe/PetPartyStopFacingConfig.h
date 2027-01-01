#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CEE00)
#define RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CEB30)

namespace RPG::GameCore {
namespace offsets {
struct PetPartyStopFacingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18382u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProbeHeight = 0x10u;
    static constexpr ::std::size_t kField_FrontExtent = 0x14u;
    static constexpr ::std::size_t kField_FrontDiagonalExtent = 0x18u;
    static constexpr ::std::size_t kField_SideExtent = 0x1Cu;
    static constexpr ::std::size_t kField_BackDiagonalExtent = 0x20u;
    static constexpr ::std::size_t kField_BackExtent = 0x24u;
    static constexpr ::std::size_t kField_PenetrationTolerance = 0x28u;
    static constexpr ::std::size_t kField_MinImprovement = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CEE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CEB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetPartyStopFacingConfig_TypeDefinitionIndex = 18382u;
#pragma pack(push, 1)
class PetPartyStopFacingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ProbeHeight; // 0x10
    ::System::Single FrontExtent; // 0x14
    ::System::Single FrontDiagonalExtent; // 0x18
    ::System::Single SideExtent; // 0x1C
    ::System::Single BackDiagonalExtent; // 0x20
    ::System::Single BackExtent; // 0x24
    ::System::Single PenetrationTolerance; // 0x28
    ::System::Single MinImprovement; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyStopFacingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetPartyStopFacingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetPartyStopFacingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETPARTYSTOPFACINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetPartyStopFacingConfig) == 0x30, "PetPartyStopFacingConfig size mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, ProbeHeight) == 0x10, "PetPartyStopFacingConfig.ProbeHeight offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, FrontExtent) == 0x14, "PetPartyStopFacingConfig.FrontExtent offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, FrontDiagonalExtent) == 0x18, "PetPartyStopFacingConfig.FrontDiagonalExtent offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, SideExtent) == 0x1C, "PetPartyStopFacingConfig.SideExtent offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, BackDiagonalExtent) == 0x20, "PetPartyStopFacingConfig.BackDiagonalExtent offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, BackExtent) == 0x24, "PetPartyStopFacingConfig.BackExtent offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, PenetrationTolerance) == 0x28, "PetPartyStopFacingConfig.PenetrationTolerance offset mismatch");
static_assert(offsetof(PetPartyStopFacingConfig, MinImprovement) == 0x2C, "PetPartyStopFacingConfig.MinImprovement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
