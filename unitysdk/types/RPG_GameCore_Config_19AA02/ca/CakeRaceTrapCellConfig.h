#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACETRAPCELLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6142A0)
#define RPG_GAMECORE_CAKERACETRAPCELLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6140A0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTrapCellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19191u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_CellType = 0x18u;
    static constexpr ::std::size_t kField_GridChangeOffset = 0x1Cu;
    static constexpr ::std::size_t kField_MoveStateConfig = 0x20u;
    static constexpr ::std::size_t kField_ParamsConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6142A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6140A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTrapCellConfig_TypeDefinitionIndex = 19191u;
#pragma pack(push, 1)
class CakeRaceTrapCellConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Desc; // 0x10
    ::RPG::GameCore::CakeRaceCellType CellType; // 0x18
    ::System::UInt32 GridChangeOffset; // 0x1C
    ::RPG::GameCore::CakeRaceMoveStateConfig* MoveStateConfig; // 0x20
    ::Il2CppArray<::RPG::GameCore::CakeRaceTrapCellParamConfig*>* ParamsConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETRAPCELLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETRAPCELLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTrapCellConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceTrapCellConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETRAPCELLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTrapCellConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETRAPCELLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTrapCellConfig) == 0x30, "CakeRaceTrapCellConfig size mismatch");
static_assert(offsetof(CakeRaceTrapCellConfig, Desc) == 0x10, "CakeRaceTrapCellConfig.Desc offset mismatch");
static_assert(offsetof(CakeRaceTrapCellConfig, CellType) == 0x18, "CakeRaceTrapCellConfig.CellType offset mismatch");
static_assert(offsetof(CakeRaceTrapCellConfig, GridChangeOffset) == 0x1C, "CakeRaceTrapCellConfig.GridChangeOffset offset mismatch");
static_assert(offsetof(CakeRaceTrapCellConfig, MoveStateConfig) == 0x20, "CakeRaceTrapCellConfig.MoveStateConfig offset mismatch");
static_assert(offsetof(CakeRaceTrapCellConfig, ParamsConfig) == 0x28, "CakeRaceTrapCellConfig.ParamsConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
