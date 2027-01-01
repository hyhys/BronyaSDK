#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BFD0)
#define RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD38A90)

namespace RPG::GameCore {
namespace offsets {
struct VCameraShotAnimMovementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17007u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_AngleXY = 0x14u;
    static constexpr ::std::size_t kField_DistanceXY = 0x18u;
    static constexpr ::std::size_t kField_DistanceZ = 0x1Cu;
    static constexpr ::std::size_t kField_Damp = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_RecoveryDamp = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BFD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD38A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraShotAnimMovementConfig_TypeDefinitionIndex = 17007u;
#pragma pack(push, 1)
class VCameraShotAnimMovementConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single AngleXY; // 0x14
    ::System::Single DistanceXY; // 0x18
    ::System::Single DistanceZ; // 0x1C
    ::System::Single Damp; // 0x20
    ::System::Single Duration; // 0x24
    ::System::Single RecoveryDamp; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShotAnimMovementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD38A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraShotAnimMovementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraShotAnimMovementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASHOTANIMMOVEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraShotAnimMovementConfig) == 0x30, "VCameraShotAnimMovementConfig size mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, ExportToJson) == 0x10, "VCameraShotAnimMovementConfig.ExportToJson offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, AngleXY) == 0x14, "VCameraShotAnimMovementConfig.AngleXY offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, DistanceXY) == 0x18, "VCameraShotAnimMovementConfig.DistanceXY offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, DistanceZ) == 0x1C, "VCameraShotAnimMovementConfig.DistanceZ offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, Damp) == 0x20, "VCameraShotAnimMovementConfig.Damp offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, Duration) == 0x24, "VCameraShotAnimMovementConfig.Duration offset mismatch");
static_assert(offsetof(VCameraShotAnimMovementConfig, RecoveryDamp) == 0x28, "VCameraShotAnimMovementConfig.RecoveryDamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
