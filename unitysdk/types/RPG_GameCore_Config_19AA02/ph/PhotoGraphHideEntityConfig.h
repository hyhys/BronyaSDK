#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D4AB0)
#define RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D4700)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphHideEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideEntity = 0x10u;
    static constexpr ::std::size_t kField_HideNPC = 0x18u;
    static constexpr ::std::size_t kField_HideMunicipalCrowd = 0x19u;
    static constexpr ::std::size_t kField_HideMunicipalPedestrian = 0x1Au;
    static constexpr ::std::size_t kField_HideMunicipalOther = 0x1Bu;
    static constexpr ::std::size_t kField_HideMonster = 0x1Cu;
    static constexpr ::std::size_t kField_HideProp = 0x1Du;
    static constexpr ::std::size_t kField_HidePet = 0x1Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D4AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D4700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphHideEntityConfig_TypeDefinitionIndex = 22663u;
#pragma pack(push, 1)
class PhotoGraphHideEntityConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HideEntity; // 0x10
    ::System::Boolean HideNPC; // 0x18
    ::System::Boolean HideMunicipalCrowd; // 0x19
    ::System::Boolean HideMunicipalPedestrian; // 0x1A
    ::System::Boolean HideMunicipalOther; // 0x1B
    ::System::Boolean HideMonster; // 0x1C
    ::System::Boolean HideProp; // 0x1D
    ::System::Boolean HidePet; // 0x1E
    ::std::uint8_t _tail_pad_0x1F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphHideEntityConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphHideEntityConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphHideEntityConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHHIDEENTITYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphHideEntityConfig) == 0x20, "PhotoGraphHideEntityConfig size mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideEntity) == 0x10, "PhotoGraphHideEntityConfig.HideEntity offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideNPC) == 0x18, "PhotoGraphHideEntityConfig.HideNPC offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideMunicipalCrowd) == 0x19, "PhotoGraphHideEntityConfig.HideMunicipalCrowd offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideMunicipalPedestrian) == 0x1A, "PhotoGraphHideEntityConfig.HideMunicipalPedestrian offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideMunicipalOther) == 0x1B, "PhotoGraphHideEntityConfig.HideMunicipalOther offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideMonster) == 0x1C, "PhotoGraphHideEntityConfig.HideMonster offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HideProp) == 0x1D, "PhotoGraphHideEntityConfig.HideProp offset mismatch");
static_assert(offsetof(PhotoGraphHideEntityConfig, HidePet) == 0x1E, "PhotoGraphHideEntityConfig.HidePet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
