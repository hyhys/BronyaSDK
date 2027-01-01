#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F642510)
#define RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63FFB0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBulletConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16238u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletTypeConfig = 0x10u;
    static constexpr ::std::size_t kField_BulletView = 0x18u;
    static constexpr ::std::size_t kField_OnHitResource = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_Speed = 0x30u;
    static constexpr ::std::size_t kField_EnableRetarget = 0x38u;
    static constexpr ::std::size_t kField_RetargetMinDistance = 0x40u;
    static constexpr ::std::size_t kField_RetargetAngle = 0x48u;
    static constexpr ::std::size_t kField_RetargetMaxDistance = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F642510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63FFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleBulletConfig_TypeDefinitionIndex = 16238u;
#pragma pack(push, 1)
class ChenLingBattleBulletConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingBattleBulletTypeConfig* BulletTypeConfig; // 0x10
    ::RPG::GameCore::ChenLingBattleBulletView* BulletView; // 0x18
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleResource*>* OnHitResource; // 0x20
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Duration; // 0x28
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Speed; // 0x30
    ::System::Boolean EnableRetarget; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::FixPoint RetargetMinDistance; // 0x40
    ::RPG::GameCore::FixPoint RetargetAngle; // 0x48
    ::RPG::GameCore::FixPoint RetargetMaxDistance; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F642510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleBulletConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleBulletConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEBULLETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleBulletConfig) == 0x58, "ChenLingBattleBulletConfig size mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, BulletTypeConfig) == 0x10, "ChenLingBattleBulletConfig.BulletTypeConfig offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, BulletView) == 0x18, "ChenLingBattleBulletConfig.BulletView offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, OnHitResource) == 0x20, "ChenLingBattleBulletConfig.OnHitResource offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, Duration) == 0x28, "ChenLingBattleBulletConfig.Duration offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, Speed) == 0x30, "ChenLingBattleBulletConfig.Speed offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, EnableRetarget) == 0x38, "ChenLingBattleBulletConfig.EnableRetarget offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, RetargetMinDistance) == 0x40, "ChenLingBattleBulletConfig.RetargetMinDistance offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, RetargetAngle) == 0x48, "ChenLingBattleBulletConfig.RetargetAngle offset mismatch");
static_assert(offsetof(ChenLingBattleBulletConfig, RetargetMaxDistance) == 0x50, "ChenLingBattleBulletConfig.RetargetMaxDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
