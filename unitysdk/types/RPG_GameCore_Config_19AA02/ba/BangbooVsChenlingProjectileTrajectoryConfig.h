#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503140)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502FC0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingProjectileTrajectoryConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17262u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeightCurvePath = 0x10u;
    static constexpr ::std::size_t kField_RotationCurvePath = 0x18u;
    static constexpr ::std::size_t kField_RotationDegrees = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F503140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F502FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingProjectileTrajectoryConfig_TypeDefinitionIndex = 17262u;
#pragma pack(push, 1)
class BangbooVsChenlingProjectileTrajectoryConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* HeightCurvePath; // 0x10
    ::System::String* RotationCurvePath; // 0x18
    ::System::Single RotationDegrees; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F503140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F502FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILETRAJECTORYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingProjectileTrajectoryConfig) == 0x28, "BangbooVsChenlingProjectileTrajectoryConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileTrajectoryConfig, HeightCurvePath) == 0x10, "BangbooVsChenlingProjectileTrajectoryConfig.HeightCurvePath offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileTrajectoryConfig, RotationCurvePath) == 0x18, "BangbooVsChenlingProjectileTrajectoryConfig.RotationCurvePath offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileTrajectoryConfig, RotationDegrees) == 0x20, "BangbooVsChenlingProjectileTrajectoryConfig.RotationDegrees offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
