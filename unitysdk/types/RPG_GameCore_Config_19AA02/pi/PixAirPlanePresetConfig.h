#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E05C0)
#define RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DF8E0)

namespace RPG::GameCore {
namespace offsets {
struct PixAirPlanePresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16836u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HP = 0x10u;
    static constexpr ::std::size_t kField_Slot1 = 0x18u;
    static constexpr ::std::size_t kField_Slot2 = 0x20u;
    static constexpr ::std::size_t kField_Slot3 = 0x28u;
    static constexpr ::std::size_t kField_Slot4 = 0x30u;
    static constexpr ::std::size_t kField_Slot5 = 0x38u;
    static constexpr ::std::size_t kField_Slot6 = 0x40u;
    static constexpr ::std::size_t kField_Slot7 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E05C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DF8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlanePresetConfig_TypeDefinitionIndex = 16836u;
#pragma pack(push, 1)
class PixAirPlanePresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint HP; // 0x10
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot1; // 0x18
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot2; // 0x20
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot3; // 0x28
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot4; // 0x30
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot5; // 0x38
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot6; // 0x40
    ::RPG::GameCore::PixAirEquipmentPresetConfig* Slot7; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirPlanePresetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirPlanePresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirPlanePresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRPLANEPRESETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlanePresetConfig) == 0x50, "PixAirPlanePresetConfig size mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, HP) == 0x10, "PixAirPlanePresetConfig.HP offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot1) == 0x18, "PixAirPlanePresetConfig.Slot1 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot2) == 0x20, "PixAirPlanePresetConfig.Slot2 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot3) == 0x28, "PixAirPlanePresetConfig.Slot3 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot4) == 0x30, "PixAirPlanePresetConfig.Slot4 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot5) == 0x38, "PixAirPlanePresetConfig.Slot5 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot6) == 0x40, "PixAirPlanePresetConfig.Slot6 offset mismatch");
static_assert(offsetof(PixAirPlanePresetConfig, Slot7) == 0x48, "PixAirPlanePresetConfig.Slot7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
