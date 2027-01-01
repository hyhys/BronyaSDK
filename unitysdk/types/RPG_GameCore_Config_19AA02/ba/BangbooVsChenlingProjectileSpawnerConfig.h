#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingSpawnerConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502E50)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F502E00)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F502E60)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingProjectileSpawnerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17254u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_ProjectilePath = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_LaneOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F502E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F502E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F502E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingProjectileSpawnerConfig_TypeDefinitionIndex = 17254u;
#pragma pack(push, 1)
class BangbooVsChenlingProjectileSpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Source; // 0x10
    ::System::String* ProjectilePath; // 0x18
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* Target; // 0x20
    ::System::Int32 LaneOffset; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F502E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F502E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F502E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileSpawnerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILESPAWNERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingProjectileSpawnerConfig) == 0x30, "BangbooVsChenlingProjectileSpawnerConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileSpawnerConfig, Source) == 0x10, "BangbooVsChenlingProjectileSpawnerConfig.Source offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileSpawnerConfig, ProjectilePath) == 0x18, "BangbooVsChenlingProjectileSpawnerConfig.ProjectilePath offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileSpawnerConfig, Target) == 0x20, "BangbooVsChenlingProjectileSpawnerConfig.Target offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileSpawnerConfig, LaneOffset) == 0x28, "BangbooVsChenlingProjectileSpawnerConfig.LaneOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
