#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractWorkConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F857B60)
#define RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F857B10)
#define RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F857B70)

namespace RPG::GameCore {
namespace offsets {
struct HipplenBallFetchInteractWorkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17567u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitScreenAspectY = 0x20u;
    static constexpr ::std::size_t kField_MinVelocity = 0x28u;
    static constexpr ::std::size_t kField_MaxVelocity = 0x30u;
    static constexpr ::std::size_t kField_NavigatePathLenthLimit = 0x38u;
    static constexpr ::std::size_t kField_OnBallThrowEffectPath = 0x40u;
    static constexpr ::std::size_t kField_OnBallThrowAudioEventName = 0x48u;
    static constexpr ::std::size_t kField_OnBallThrowEffectAnchor = 0x50u;
    static constexpr ::std::size_t kField_OnBallDestoryEffectPath = 0x58u;
    static constexpr ::std::size_t kField_LegColliderName = 0x60u;
    static constexpr ::std::size_t kField_MinBallCollisionTimes = 0x68u;
    static constexpr ::std::size_t kField_MaxBallCollisionTimes = 0x6Cu;
    static constexpr ::std::size_t kField_MinCollisionForce = 0x70u;
    static constexpr ::std::size_t kField_MaxCollisionForce = 0x74u;
    static constexpr ::std::size_t kField_CoolDown = 0x78u;
    static constexpr ::std::size_t kField_SwitchTracingBallInterval = 0x7Cu;
    static constexpr ::std::size_t kField_TurnSpeedIncrementPerSecond = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F857B60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F857B10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F857B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBallFetchInteractWorkConfig_TypeDefinitionIndex = 17567u;
#pragma pack(push, 1)
class HipplenBallFetchInteractWorkConfig : public ::RPG::GameCore::HipplenInteractWorkConfig {
public:
    ::RPG::MVector2 LimitScreenAspectY; // 0x20
    ::RPG::MVector2 MinVelocity; // 0x28
    ::RPG::MVector2 MaxVelocity; // 0x30
    ::System::Single NavigatePathLenthLimit; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* OnBallThrowEffectPath; // 0x40
    ::System::String* OnBallThrowAudioEventName; // 0x48
    ::System::String* OnBallThrowEffectAnchor; // 0x50
    ::System::String* OnBallDestoryEffectPath; // 0x58
    ::System::String* LegColliderName; // 0x60
    ::System::Int32 MinBallCollisionTimes; // 0x68
    ::System::Int32 MaxBallCollisionTimes; // 0x6C
    ::System::Single MinCollisionForce; // 0x70
    ::System::Single MaxCollisionForce; // 0x74
    ::System::Single CoolDown; // 0x78
    ::System::Single SwitchTracingBallInterval; // 0x7C
    ::System::Single TurnSpeedIncrementPerSecond; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F857B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F857B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F857B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenBallFetchInteractWorkConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENBALLFETCHINTERACTWORKCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBallFetchInteractWorkConfig) == 0x88, "HipplenBallFetchInteractWorkConfig size mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, LimitScreenAspectY) == 0x20, "HipplenBallFetchInteractWorkConfig.LimitScreenAspectY offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MinVelocity) == 0x28, "HipplenBallFetchInteractWorkConfig.MinVelocity offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MaxVelocity) == 0x30, "HipplenBallFetchInteractWorkConfig.MaxVelocity offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, NavigatePathLenthLimit) == 0x38, "HipplenBallFetchInteractWorkConfig.NavigatePathLenthLimit offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, OnBallThrowEffectPath) == 0x40, "HipplenBallFetchInteractWorkConfig.OnBallThrowEffectPath offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, OnBallThrowAudioEventName) == 0x48, "HipplenBallFetchInteractWorkConfig.OnBallThrowAudioEventName offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, OnBallThrowEffectAnchor) == 0x50, "HipplenBallFetchInteractWorkConfig.OnBallThrowEffectAnchor offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, OnBallDestoryEffectPath) == 0x58, "HipplenBallFetchInteractWorkConfig.OnBallDestoryEffectPath offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, LegColliderName) == 0x60, "HipplenBallFetchInteractWorkConfig.LegColliderName offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MinBallCollisionTimes) == 0x68, "HipplenBallFetchInteractWorkConfig.MinBallCollisionTimes offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MaxBallCollisionTimes) == 0x6C, "HipplenBallFetchInteractWorkConfig.MaxBallCollisionTimes offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MinCollisionForce) == 0x70, "HipplenBallFetchInteractWorkConfig.MinCollisionForce offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, MaxCollisionForce) == 0x74, "HipplenBallFetchInteractWorkConfig.MaxCollisionForce offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, CoolDown) == 0x78, "HipplenBallFetchInteractWorkConfig.CoolDown offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, SwitchTracingBallInterval) == 0x7C, "HipplenBallFetchInteractWorkConfig.SwitchTracingBallInterval offset mismatch");
static_assert(offsetof(HipplenBallFetchInteractWorkConfig, TurnSpeedIncrementPerSecond) == 0x80, "HipplenBallFetchInteractWorkConfig.TurnSpeedIncrementPerSecond offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
