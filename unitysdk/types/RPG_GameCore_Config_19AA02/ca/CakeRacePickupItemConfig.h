#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePickupItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F613060)
#define RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F612DF0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRacePickupItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19201u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x14u;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_CanPlaceCells = 0x28u;
    static constexpr ::std::size_t kField_DurationMs = 0x30u;
    static constexpr ::std::size_t kField_PickupActions = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F613060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F612DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRacePickupItemConfig_TypeDefinitionIndex = 19201u;
#pragma pack(push, 1)
class CakeRacePickupItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRacePickupItemType Type; // 0x10
    ::RPG::MVector3 Offset; // 0x14
    ::System::UInt32 Radius; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRaceCellType>* CanPlaceCells; // 0x28
    ::System::UInt32 DurationMs; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRaceActionBase*>* PickupActions; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F613060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRacePickupItemConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F612DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRacePickupItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRacePickupItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEPICKUPITEMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRacePickupItemConfig) == 0x40, "CakeRacePickupItemConfig size mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, Type) == 0x10, "CakeRacePickupItemConfig.Type offset mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, Offset) == 0x14, "CakeRacePickupItemConfig.Offset offset mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, Radius) == 0x20, "CakeRacePickupItemConfig.Radius offset mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, CanPlaceCells) == 0x28, "CakeRacePickupItemConfig.CanPlaceCells offset mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, DurationMs) == 0x30, "CakeRacePickupItemConfig.DurationMs offset mismatch");
static_assert(offsetof(CakeRacePickupItemConfig, PickupActions) == 0x38, "CakeRacePickupItemConfig.PickupActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
