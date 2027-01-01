#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MoveOffsetCoordType.h"

#define RPG_GAMECORE_ANIMATIONMOVERANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AEE70)
#define RPG_GAMECORE_ANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AE680)

namespace RPG::GameCore {
namespace offsets {
struct AnimationMoveRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23519u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_TargetAttachPointName = 0x18u;
    static constexpr ::std::size_t kField_IsBehindTarget = 0x20u;
    static constexpr ::std::size_t kField_IgnoreRadius = 0x21u;
    static constexpr ::std::size_t kField_ApplyTargetPosY = 0x22u;
    static constexpr ::std::size_t kField_Speed = 0x28u;
    static constexpr ::std::size_t kField_NormalizedExitTime = 0x30u;
    static constexpr ::std::size_t kField_OffsetTargetDistance = 0x38u;
    static constexpr ::std::size_t kField_OffsetCoord = 0x40u;
    static constexpr ::std::size_t kField_OffsetForward = 0x48u;
    static constexpr ::std::size_t kField_OffsetHorizontal = 0x50u;
    static constexpr ::std::size_t kField_OffsetVertical = 0x58u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x60u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x68u;
    static constexpr ::std::size_t kField_MovePercentage = 0x70u;
    static constexpr ::std::size_t kField_DefaultMoveDistance = 0x78u;
    static constexpr ::std::size_t kField_MoveCurve = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AEE70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AE680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationMoveRange_TypeDefinitionIndex = 23519u;
#pragma pack(push, 1)
class AnimationMoveRange : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
    ::System::String* TargetAttachPointName; // 0x18
    ::System::Boolean IsBehindTarget; // 0x20
    ::System::Boolean IgnoreRadius; // 0x21
    ::System::Boolean ApplyTargetPosY; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::RPG::GameCore::DynamicFloat* Speed; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedExitTime; // 0x30
    ::RPG::GameCore::DynamicFloat* OffsetTargetDistance; // 0x38
    ::RPG::GameCore::MoveOffsetCoordType OffsetCoord; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::DynamicFloat* OffsetForward; // 0x48
    ::RPG::GameCore::DynamicFloat* OffsetHorizontal; // 0x50
    ::RPG::GameCore::DynamicFloat* OffsetVertical; // 0x58
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x60
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x68
    ::RPG::GameCore::DynamicFloat* MovePercentage; // 0x70
    ::RPG::GameCore::DynamicFloat* DefaultMoveDistance; // 0x78
    ::System::String* MoveCurve; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONMOVERANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONMOVERANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationMoveRange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimationMoveRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimationMoveRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationMoveRange) == 0x88, "AnimationMoveRange size mismatch");
static_assert(offsetof(AnimationMoveRange, TargetType) == 0x10, "AnimationMoveRange.TargetType offset mismatch");
static_assert(offsetof(AnimationMoveRange, TargetAttachPointName) == 0x18, "AnimationMoveRange.TargetAttachPointName offset mismatch");
static_assert(offsetof(AnimationMoveRange, IsBehindTarget) == 0x20, "AnimationMoveRange.IsBehindTarget offset mismatch");
static_assert(offsetof(AnimationMoveRange, IgnoreRadius) == 0x21, "AnimationMoveRange.IgnoreRadius offset mismatch");
static_assert(offsetof(AnimationMoveRange, ApplyTargetPosY) == 0x22, "AnimationMoveRange.ApplyTargetPosY offset mismatch");
static_assert(offsetof(AnimationMoveRange, Speed) == 0x28, "AnimationMoveRange.Speed offset mismatch");
static_assert(offsetof(AnimationMoveRange, NormalizedExitTime) == 0x30, "AnimationMoveRange.NormalizedExitTime offset mismatch");
static_assert(offsetof(AnimationMoveRange, OffsetTargetDistance) == 0x38, "AnimationMoveRange.OffsetTargetDistance offset mismatch");
static_assert(offsetof(AnimationMoveRange, OffsetCoord) == 0x40, "AnimationMoveRange.OffsetCoord offset mismatch");
static_assert(offsetof(AnimationMoveRange, OffsetForward) == 0x48, "AnimationMoveRange.OffsetForward offset mismatch");
static_assert(offsetof(AnimationMoveRange, OffsetHorizontal) == 0x50, "AnimationMoveRange.OffsetHorizontal offset mismatch");
static_assert(offsetof(AnimationMoveRange, OffsetVertical) == 0x58, "AnimationMoveRange.OffsetVertical offset mismatch");
static_assert(offsetof(AnimationMoveRange, NormalizedTimeStart) == 0x60, "AnimationMoveRange.NormalizedTimeStart offset mismatch");
static_assert(offsetof(AnimationMoveRange, NormalizedTimeEnd) == 0x68, "AnimationMoveRange.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(AnimationMoveRange, MovePercentage) == 0x70, "AnimationMoveRange.MovePercentage offset mismatch");
static_assert(offsetof(AnimationMoveRange, DefaultMoveDistance) == 0x78, "AnimationMoveRange.DefaultMoveDistance offset mismatch");
static_assert(offsetof(AnimationMoveRange, MoveCurve) == 0x80, "AnimationMoveRange.MoveCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
