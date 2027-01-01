#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63D770)
#define RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63D500)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingAISmoothConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16225u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinVelocityThreshold = 0x10u;
    static constexpr ::std::size_t kField_VelocitySmoothness = 0x14u;
    static constexpr ::std::size_t kField_RotationSmoothness = 0x18u;
    static constexpr ::std::size_t kField_MaxAngularSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_AlignmentRadius = 0x20u;
    static constexpr ::std::size_t kField_SeparationRadius = 0x24u;
    static constexpr ::std::size_t kField_ArriveSlowingDistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63D770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63D500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingAISmoothConfig_TypeDefinitionIndex = 16225u;
#pragma pack(push, 1)
class ChenLingAISmoothConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MinVelocityThreshold; // 0x10
    ::System::Single VelocitySmoothness; // 0x14
    ::System::Single RotationSmoothness; // 0x18
    ::System::Single MaxAngularSpeed; // 0x1C
    ::System::Single AlignmentRadius; // 0x20
    ::System::Single SeparationRadius; // 0x24
    ::System::Single ArriveSlowingDistance; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAISmoothConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingAISmoothConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAISmoothConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAISMOOTHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingAISmoothConfig) == 0x30, "ChenLingAISmoothConfig size mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, MinVelocityThreshold) == 0x10, "ChenLingAISmoothConfig.MinVelocityThreshold offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, VelocitySmoothness) == 0x14, "ChenLingAISmoothConfig.VelocitySmoothness offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, RotationSmoothness) == 0x18, "ChenLingAISmoothConfig.RotationSmoothness offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, MaxAngularSpeed) == 0x1C, "ChenLingAISmoothConfig.MaxAngularSpeed offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, AlignmentRadius) == 0x20, "ChenLingAISmoothConfig.AlignmentRadius offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, SeparationRadius) == 0x24, "ChenLingAISmoothConfig.SeparationRadius offset mismatch");
static_assert(offsetof(ChenLingAISmoothConfig, ArriveSlowingDistance) == 0x28, "ChenLingAISmoothConfig.ArriveSlowingDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
