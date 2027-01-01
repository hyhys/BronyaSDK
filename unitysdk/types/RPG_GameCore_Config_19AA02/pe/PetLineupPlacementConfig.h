#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CC700)
#define RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CC520)

namespace RPG::GameCore {
namespace offsets {
struct PetLineupPlacementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16144u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotSpacing = 0x10u;
    static constexpr ::std::size_t kField_RowDistance = 0x14u;
    static constexpr ::std::size_t kField_TriSideX = 0x18u;
    static constexpr ::std::size_t kField_TriBackZ = 0x1Cu;
    static constexpr ::std::size_t kField_SlotYaw = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CC700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CC520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetLineupPlacementConfig_TypeDefinitionIndex = 16144u;
#pragma pack(push, 1)
class PetLineupPlacementConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single SlotSpacing; // 0x10
    ::System::Single RowDistance; // 0x14
    ::System::Single TriSideX; // 0x18
    ::System::Single TriBackZ; // 0x1C
    ::System::Single SlotYaw; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetLineupPlacementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetLineupPlacementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetLineupPlacementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETLINEUPPLACEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetLineupPlacementConfig) == 0x28, "PetLineupPlacementConfig size mismatch");
static_assert(offsetof(PetLineupPlacementConfig, SlotSpacing) == 0x10, "PetLineupPlacementConfig.SlotSpacing offset mismatch");
static_assert(offsetof(PetLineupPlacementConfig, RowDistance) == 0x14, "PetLineupPlacementConfig.RowDistance offset mismatch");
static_assert(offsetof(PetLineupPlacementConfig, TriSideX) == 0x18, "PetLineupPlacementConfig.TriSideX offset mismatch");
static_assert(offsetof(PetLineupPlacementConfig, TriBackZ) == 0x1C, "PetLineupPlacementConfig.TriBackZ offset mismatch");
static_assert(offsetof(PetLineupPlacementConfig, SlotYaw) == 0x20, "PetLineupPlacementConfig.SlotYaw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
