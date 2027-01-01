#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PIXAIRMISSLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E02D0)
#define RPG_GAMECORE_PIXAIRMISSLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DFFE0)

namespace RPG::GameCore {
namespace offsets {
struct PixAirMissleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22387u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_OnCollideEffectPath = 0x18u;
    static constexpr ::std::size_t kField_ArrivalTime = 0x20u;
    static constexpr ::std::size_t kField_OnHit = 0x28u;
    static constexpr ::std::size_t kField_NormalizedControlPoint = 0x30u;
    static constexpr ::std::size_t kField_MissleCount = 0x3Cu;
    static constexpr ::std::size_t kField_LocalScale = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E02D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DFFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirMissleConfig_TypeDefinitionIndex = 22387u;
#pragma pack(push, 1)
class PixAirMissleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::String* OnCollideEffectPath; // 0x18
    ::RPG::GameCore::FixPoint ArrivalTime; // 0x20
    ::GOOGNAIABBN* OnHit; // 0x28
    ::RPG::MVector3 NormalizedControlPoint; // 0x30
    ::System::UInt32 MissleCount; // 0x3C
    ::RPG::MVector3 LocalScale; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRMISSLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRMISSLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirMissleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirMissleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRMISSLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirMissleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRMISSLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirMissleConfig) == 0x50, "PixAirMissleConfig size mismatch");
static_assert(offsetof(PixAirMissleConfig, PrefabPath) == 0x10, "PixAirMissleConfig.PrefabPath offset mismatch");
static_assert(offsetof(PixAirMissleConfig, OnCollideEffectPath) == 0x18, "PixAirMissleConfig.OnCollideEffectPath offset mismatch");
static_assert(offsetof(PixAirMissleConfig, ArrivalTime) == 0x20, "PixAirMissleConfig.ArrivalTime offset mismatch");
static_assert(offsetof(PixAirMissleConfig, OnHit) == 0x28, "PixAirMissleConfig.OnHit offset mismatch");
static_assert(offsetof(PixAirMissleConfig, NormalizedControlPoint) == 0x30, "PixAirMissleConfig.NormalizedControlPoint offset mismatch");
static_assert(offsetof(PixAirMissleConfig, MissleCount) == 0x3C, "PixAirMissleConfig.MissleCount offset mismatch");
static_assert(offsetof(PixAirMissleConfig, LocalScale) == 0x40, "PixAirMissleConfig.LocalScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
