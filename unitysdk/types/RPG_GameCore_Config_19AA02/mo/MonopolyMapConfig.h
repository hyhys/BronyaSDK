#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MONOPOLYMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F968170)
#define RPG_GAMECORE_MONOPOLYMAPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F967F60)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16833u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapID = 0x10u;
    static constexpr ::std::size_t kField_StartCellID = 0x14u;
    static constexpr ::std::size_t kField_MonopolyCellMap = 0x18u;
    static constexpr ::std::size_t kField_StartCellPosition = 0x20u;
    static constexpr ::std::size_t kField_NextCellUnitList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F968170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F967F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMapConfig_TypeDefinitionIndex = 16833u;
#pragma pack(push, 1)
class MonopolyMapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MapID; // 0x10
    ::System::UInt32 StartCellID; // 0x14
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapCell*>* MonopolyCellMap; // 0x18
    ::RPG::MVector3 StartCellPosition; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::MonopolyMapCellUnit* NextCellUnitList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F968170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F967F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyMapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMapConfig) == 0x38, "MonopolyMapConfig size mismatch");
static_assert(offsetof(MonopolyMapConfig, MapID) == 0x10, "MonopolyMapConfig.MapID offset mismatch");
static_assert(offsetof(MonopolyMapConfig, StartCellID) == 0x14, "MonopolyMapConfig.StartCellID offset mismatch");
static_assert(offsetof(MonopolyMapConfig, MonopolyCellMap) == 0x18, "MonopolyMapConfig.MonopolyCellMap offset mismatch");
static_assert(offsetof(MonopolyMapConfig, StartCellPosition) == 0x20, "MonopolyMapConfig.StartCellPosition offset mismatch");
static_assert(offsetof(MonopolyMapConfig, NextCellUnitList) == 0x30, "MonopolyMapConfig.NextCellUnitList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
