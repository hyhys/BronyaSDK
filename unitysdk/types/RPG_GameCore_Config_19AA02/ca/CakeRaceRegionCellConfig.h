#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6134A0)
#define RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F613250)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceRegionCellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19199u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x14u;
    static constexpr ::std::size_t kField_BlockDirection = 0x20u;
    static constexpr ::std::size_t kField_Params = 0x28u;
    static constexpr ::std::size_t kField_Irreplaceable = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6134A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F613250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceRegionCellConfig_TypeDefinitionIndex = 19199u;
#pragma pack(push, 1)
class CakeRaceRegionCellConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CakeRaceCellType Type; // 0x10
    ::RPG::MVector3 Position; // 0x14
    ::Il2CppArray<::System::UInt32>* BlockDirection; // 0x20
    ::Il2CppArray<::System::UInt32>* Params; // 0x28
    ::System::Boolean Irreplaceable; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6134A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionCellConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F613250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceRegionCellConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceRegionCellConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEREGIONCELLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceRegionCellConfig) == 0x38, "CakeRaceRegionCellConfig size mismatch");
static_assert(offsetof(CakeRaceRegionCellConfig, Type) == 0x10, "CakeRaceRegionCellConfig.Type offset mismatch");
static_assert(offsetof(CakeRaceRegionCellConfig, Position) == 0x14, "CakeRaceRegionCellConfig.Position offset mismatch");
static_assert(offsetof(CakeRaceRegionCellConfig, BlockDirection) == 0x20, "CakeRaceRegionCellConfig.BlockDirection offset mismatch");
static_assert(offsetof(CakeRaceRegionCellConfig, Params) == 0x28, "CakeRaceRegionCellConfig.Params offset mismatch");
static_assert(offsetof(CakeRaceRegionCellConfig, Irreplaceable) == 0x30, "CakeRaceRegionCellConfig.Irreplaceable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
