#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSimpleHitBoxHitPlayerAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77AF30)
#define RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77AF00)
#define RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77AF40)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleHitBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19385u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSimpleHitBox = 0x10u;
    static constexpr ::std::size_t kField_HitBoxTriggerShape = 0x18u;
    static constexpr ::std::size_t kField_HitLastTime = 0x20u;
    static constexpr ::std::size_t kField_HitPlayerAction = 0x24u;
    static constexpr ::std::size_t kField_OnHitPlayerEvent = 0x28u;
    static constexpr ::std::size_t kField_HitEvent = 0x30u;
    static constexpr ::std::size_t kField_IsEnableOnInit = 0x38u;
    static constexpr ::std::size_t kField_OnInitEvent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77AF30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77AF00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77AF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSimpleHitBoxConfig_TypeDefinitionIndex = 19385u;
#pragma pack(push, 1)
class FiveDimSimpleHitBoxConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsSimpleHitBox; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimTriggerShape* HitBoxTriggerShape; // 0x18
    ::System::Single HitLastTime; // 0x20
    ::RPG::GameCore::FiveDimSimpleHitBoxHitPlayerAction HitPlayerAction; // 0x24
    ::RPG::GameCore::LittleGameEvent* OnHitPlayerEvent; // 0x28
    ::System::String* HitEvent; // 0x30
    ::System::Boolean IsEnableOnInit; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::LittleGameEvent* OnInitEvent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleHitBoxConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleHitBoxConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleHitBoxConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleHitBoxConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleHitBoxConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleHitBoxConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEHITBOXCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSimpleHitBoxConfig) == 0x48, "FiveDimSimpleHitBoxConfig size mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, IsSimpleHitBox) == 0x10, "FiveDimSimpleHitBoxConfig.IsSimpleHitBox offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, HitBoxTriggerShape) == 0x18, "FiveDimSimpleHitBoxConfig.HitBoxTriggerShape offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, HitLastTime) == 0x20, "FiveDimSimpleHitBoxConfig.HitLastTime offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, HitPlayerAction) == 0x24, "FiveDimSimpleHitBoxConfig.HitPlayerAction offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, OnHitPlayerEvent) == 0x28, "FiveDimSimpleHitBoxConfig.OnHitPlayerEvent offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, HitEvent) == 0x30, "FiveDimSimpleHitBoxConfig.HitEvent offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, IsEnableOnInit) == 0x38, "FiveDimSimpleHitBoxConfig.IsEnableOnInit offset mismatch");
static_assert(offsetof(FiveDimSimpleHitBoxConfig, OnInitEvent) == 0x40, "FiveDimSimpleHitBoxConfig.OnInitEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
