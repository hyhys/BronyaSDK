#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropBakedMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F763D20)
#define RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F763CD0)
#define RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F763D30)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGrenadierBakedMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17466u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaunchSpeed = 0x30u;
    static constexpr ::std::size_t kField_AttackDistance = 0x34u;
    static constexpr ::std::size_t kField_CreationOffset = 0x38u;
    static constexpr ::std::size_t kField_ParabolaHeightOffset = 0x44u;
    static constexpr ::std::size_t kField_AttackDistancePerpendicular = 0x48u;
    static constexpr ::std::size_t kField_TraceOffset = 0x4Cu;
    static constexpr ::std::size_t kField_TraceAcceleration = 0x50u;
    static constexpr ::std::size_t kField_TraceDeceleration = 0x54u;
    static constexpr ::std::size_t kField_TraceDistanceThreshold = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F763D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F763CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F763D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGrenadierBakedMoveConfig_TypeDefinitionIndex = 17466u;
#pragma pack(push, 1)
class FiveDimGrenadierBakedMoveConfig : public ::RPG::GameCore::FiveDimPropBakedMoveConfig {
public:
    ::System::Single LaunchSpeed; // 0x30
    ::System::Single AttackDistance; // 0x34
    ::RPG::MVector3 CreationOffset; // 0x38
    ::System::Single ParabolaHeightOffset; // 0x44
    ::System::Single AttackDistancePerpendicular; // 0x48
    ::System::Single TraceOffset; // 0x4C
    ::System::Single TraceAcceleration; // 0x50
    ::System::Single TraceDeceleration; // 0x54
    ::System::Single TraceDistanceThreshold; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F763D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F763CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F763D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGrenadierBakedMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGRENADIERBAKEDMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGrenadierBakedMoveConfig) == 0x60, "FiveDimGrenadierBakedMoveConfig size mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, LaunchSpeed) == 0x30, "FiveDimGrenadierBakedMoveConfig.LaunchSpeed offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, AttackDistance) == 0x34, "FiveDimGrenadierBakedMoveConfig.AttackDistance offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, CreationOffset) == 0x38, "FiveDimGrenadierBakedMoveConfig.CreationOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, ParabolaHeightOffset) == 0x44, "FiveDimGrenadierBakedMoveConfig.ParabolaHeightOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, AttackDistancePerpendicular) == 0x48, "FiveDimGrenadierBakedMoveConfig.AttackDistancePerpendicular offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, TraceOffset) == 0x4C, "FiveDimGrenadierBakedMoveConfig.TraceOffset offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, TraceAcceleration) == 0x50, "FiveDimGrenadierBakedMoveConfig.TraceAcceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, TraceDeceleration) == 0x54, "FiveDimGrenadierBakedMoveConfig.TraceDeceleration offset mismatch");
static_assert(offsetof(FiveDimGrenadierBakedMoveConfig, TraceDistanceThreshold) == 0x58, "FiveDimGrenadierBakedMoveConfig.TraceDistanceThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
