#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F502A60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5026D0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingProjectileConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17258u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x18u;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::size_t kField_HitCount = 0x28u;
    static constexpr ::std::size_t kField_Damages = 0x30u;
    static constexpr ::std::size_t kField_InstantKillNormalEnemy = 0x38u;
    static constexpr ::std::size_t kField_IncludeTag = 0x3Au;
    static constexpr ::std::size_t kField_ExcludeTag = 0x3Cu;
    static constexpr ::std::size_t kField_AttachPoint = 0x40u;
    static constexpr ::std::size_t kField_Motion = 0x48u;
    static constexpr ::std::size_t kField_HitEffect = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F502A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5026D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingProjectileConfig_TypeDefinitionIndex = 17258u;
#pragma pack(push, 1)
class BangbooVsChenlingProjectileConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::Single Scale; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Speed; // 0x20
    ::System::UInt32 HitCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x30
    ::System::Boolean InstantKillNormalEnemy; // 0x38
    ::std::uint8_t _pad_0x39[0x1];
    ::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x3A
    ::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x3C
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::String* AttachPoint; // 0x40
    ::RPG::GameCore::BangbooVsChenlingProjectileMotionConfig* Motion; // 0x48
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* HitEffect; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F502A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5026D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingProjectileConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPROJECTILECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingProjectileConfig) == 0x58, "BangbooVsChenlingProjectileConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, PrefabPath) == 0x10, "BangbooVsChenlingProjectileConfig.PrefabPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, Scale) == 0x18, "BangbooVsChenlingProjectileConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, Speed) == 0x20, "BangbooVsChenlingProjectileConfig.Speed offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, HitCount) == 0x28, "BangbooVsChenlingProjectileConfig.HitCount offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, Damages) == 0x30, "BangbooVsChenlingProjectileConfig.Damages offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, InstantKillNormalEnemy) == 0x38, "BangbooVsChenlingProjectileConfig.InstantKillNormalEnemy offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, IncludeTag) == 0x3A, "BangbooVsChenlingProjectileConfig.IncludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, ExcludeTag) == 0x3C, "BangbooVsChenlingProjectileConfig.ExcludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, AttachPoint) == 0x40, "BangbooVsChenlingProjectileConfig.AttachPoint offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, Motion) == 0x48, "BangbooVsChenlingProjectileConfig.Motion offset mismatch");
static_assert(offsetof(BangbooVsChenlingProjectileConfig, HitEffect) == 0x50, "BangbooVsChenlingProjectileConfig.HitEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
