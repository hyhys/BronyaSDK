#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_AIRSHIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49A1B0)
#define RPG_GAMECORE_AIRSHIPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F499E70)

namespace RPG::GameCore {
namespace offsets {
struct AirshipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17719u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_CapsuleRadius = 0x18u;
    static constexpr ::std::size_t kField_CapsuleHeight = 0x1Cu;
    static constexpr ::std::size_t kField_MaxSpeed = 0x20u;
    static constexpr ::std::size_t kField_MaxAcceleration = 0x24u;
    static constexpr ::std::size_t kField_MaxDeceleration = 0x28u;
    static constexpr ::std::size_t kField_MaxBrakeSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_VerticalTiltRange = 0x30u;
    static constexpr ::std::size_t kField_HorizontalTiltRange = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49A1B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F499E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipConfig_TypeDefinitionIndex = 17719u;
#pragma pack(push, 1)
class AirshipConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::Single CapsuleRadius; // 0x18
    ::System::Single CapsuleHeight; // 0x1C
    ::System::Single MaxSpeed; // 0x20
    ::System::Single MaxAcceleration; // 0x24
    ::System::Single MaxDeceleration; // 0x28
    ::System::Single MaxBrakeSpeed; // 0x2C
    ::RPG::MVector2 VerticalTiltRange; // 0x30
    ::RPG::MVector2 HorizontalTiltRange; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIRSHIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIRSHIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AirshipConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F499E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AirshipConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIRSHIPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AirshipConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIRSHIPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipConfig) == 0x40, "AirshipConfig size mismatch");
static_assert(offsetof(AirshipConfig, PrefabPath) == 0x10, "AirshipConfig.PrefabPath offset mismatch");
static_assert(offsetof(AirshipConfig, CapsuleRadius) == 0x18, "AirshipConfig.CapsuleRadius offset mismatch");
static_assert(offsetof(AirshipConfig, CapsuleHeight) == 0x1C, "AirshipConfig.CapsuleHeight offset mismatch");
static_assert(offsetof(AirshipConfig, MaxSpeed) == 0x20, "AirshipConfig.MaxSpeed offset mismatch");
static_assert(offsetof(AirshipConfig, MaxAcceleration) == 0x24, "AirshipConfig.MaxAcceleration offset mismatch");
static_assert(offsetof(AirshipConfig, MaxDeceleration) == 0x28, "AirshipConfig.MaxDeceleration offset mismatch");
static_assert(offsetof(AirshipConfig, MaxBrakeSpeed) == 0x2C, "AirshipConfig.MaxBrakeSpeed offset mismatch");
static_assert(offsetof(AirshipConfig, VerticalTiltRange) == 0x30, "AirshipConfig.VerticalTiltRange offset mismatch");
static_assert(offsetof(AirshipConfig, HorizontalTiltRange) == 0x38, "AirshipConfig.HorizontalTiltRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
