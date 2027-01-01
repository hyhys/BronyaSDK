#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MoveOffsetCoordType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MOVETOTARGETPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F982140)
#define RPG_GAMECORE_MOVETOTARGETPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F982090)
#define RPG_GAMECORE_MOVETOTARGETPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9821D0)

namespace RPG::GameCore {
namespace offsets {
struct MoveToTargetPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23518u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformerType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_TargetAttachPointName = 0x28u;
    static constexpr ::std::size_t kField_IgnoreRadius = 0x30u;
    static constexpr ::std::size_t kField_OffsetTargetDistance = 0x38u;
    static constexpr ::std::size_t kField_MovePercentage = 0x40u;
    static constexpr ::std::size_t kField_OffsetCoord = 0x48u;
    static constexpr ::std::size_t kField_OffsetForward = 0x50u;
    static constexpr ::std::size_t kField_OffsetHorizontal = 0x58u;
    static constexpr ::std::size_t kField_OffsetVertical = 0x60u;
    static constexpr ::std::size_t kField_ApplyTargetPosY = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F982140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F982090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9821D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveToTargetPosition_TypeDefinitionIndex = 23518u;
#pragma pack(push, 1)
class MoveToTargetPosition : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* PerformerType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* TargetAttachPointName; // 0x28
    ::System::Boolean IgnoreRadius; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::DynamicFloat* OffsetTargetDistance; // 0x38
    ::RPG::GameCore::DynamicFloat* MovePercentage; // 0x40
    ::RPG::GameCore::MoveOffsetCoordType OffsetCoord; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::DynamicFloat* OffsetForward; // 0x50
    ::RPG::GameCore::DynamicFloat* OffsetHorizontal; // 0x58
    ::RPG::GameCore::DynamicFloat* OffsetVertical; // 0x60
    ::System::Boolean ApplyTargetPosY; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F982140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F982090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveToTargetPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveToTargetPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVETOTARGETPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveToTargetPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVETOTARGETPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveToTargetPosition) == 0x70, "MoveToTargetPosition size mismatch");
static_assert(offsetof(MoveToTargetPosition, PerformerType) == 0x18, "MoveToTargetPosition.PerformerType offset mismatch");
static_assert(offsetof(MoveToTargetPosition, TargetType) == 0x20, "MoveToTargetPosition.TargetType offset mismatch");
static_assert(offsetof(MoveToTargetPosition, TargetAttachPointName) == 0x28, "MoveToTargetPosition.TargetAttachPointName offset mismatch");
static_assert(offsetof(MoveToTargetPosition, IgnoreRadius) == 0x30, "MoveToTargetPosition.IgnoreRadius offset mismatch");
static_assert(offsetof(MoveToTargetPosition, OffsetTargetDistance) == 0x38, "MoveToTargetPosition.OffsetTargetDistance offset mismatch");
static_assert(offsetof(MoveToTargetPosition, MovePercentage) == 0x40, "MoveToTargetPosition.MovePercentage offset mismatch");
static_assert(offsetof(MoveToTargetPosition, OffsetCoord) == 0x48, "MoveToTargetPosition.OffsetCoord offset mismatch");
static_assert(offsetof(MoveToTargetPosition, OffsetForward) == 0x50, "MoveToTargetPosition.OffsetForward offset mismatch");
static_assert(offsetof(MoveToTargetPosition, OffsetHorizontal) == 0x58, "MoveToTargetPosition.OffsetHorizontal offset mismatch");
static_assert(offsetof(MoveToTargetPosition, OffsetVertical) == 0x60, "MoveToTargetPosition.OffsetVertical offset mismatch");
static_assert(offsetof(MoveToTargetPosition, ApplyTargetPosY) == 0x68, "MoveToTargetPosition.ApplyTargetPosY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
