#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleBulletTypeExtraConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6429A0)
#define RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F642950)
#define RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6429B0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBulletRayExtraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16243u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPiercing = 0x10u;
    static constexpr ::std::size_t kField_CollisionRadius = 0x18u;
    static constexpr ::std::size_t kField_Attenuation = 0x20u;
    static constexpr ::std::size_t kField_BulletNumber = 0x28u;
    static constexpr ::std::size_t kField_BulletDeflectionAngle = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6429A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F642950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6429B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleBulletRayExtraConfig_TypeDefinitionIndex = 16243u;
#pragma pack(push, 1)
class ChenLingBattleBulletRayExtraConfig : public ::RPG::GameCore::ChenLingBattleBulletTypeExtraConfig {
public:
    ::System::Boolean IsPiercing; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::BaseChenLingBattleValueGetter* CollisionRadius; // 0x18
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Attenuation; // 0x20
    ::RPG::GameCore::BaseChenLingBattleValueGetter* BulletNumber; // 0x28
    ::RPG::GameCore::BaseChenLingBattleValueGetter* BulletDeflectionAngle; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6429A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F642950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6429B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletRayExtraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETRAYEXTRACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleBulletRayExtraConfig) == 0x38, "ChenLingBattleBulletRayExtraConfig size mismatch");
static_assert(offsetof(ChenLingBattleBulletRayExtraConfig, IsPiercing) == 0x10, "ChenLingBattleBulletRayExtraConfig.IsPiercing offset mismatch");
static_assert(offsetof(ChenLingBattleBulletRayExtraConfig, CollisionRadius) == 0x18, "ChenLingBattleBulletRayExtraConfig.CollisionRadius offset mismatch");
static_assert(offsetof(ChenLingBattleBulletRayExtraConfig, Attenuation) == 0x20, "ChenLingBattleBulletRayExtraConfig.Attenuation offset mismatch");
static_assert(offsetof(ChenLingBattleBulletRayExtraConfig, BulletNumber) == 0x28, "ChenLingBattleBulletRayExtraConfig.BulletNumber offset mismatch");
static_assert(offsetof(ChenLingBattleBulletRayExtraConfig, BulletDeflectionAngle) == 0x30, "ChenLingBattleBulletRayExtraConfig.BulletDeflectionAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
