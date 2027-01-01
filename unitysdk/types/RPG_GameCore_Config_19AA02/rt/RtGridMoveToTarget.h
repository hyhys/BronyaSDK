#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtGridMoveStopType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTGRIDMOVETOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB17100)
#define RPG_GAMECORE_RTGRIDMOVETOTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB170C0)
#define RPG_GAMECORE_RTGRIDMOVETOTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB17230)

namespace RPG::GameCore {
namespace offsets {
struct RtGridMoveToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25224u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PosTargetType = 0x20u;
    static constexpr ::std::size_t kField_StopType = 0x28u;
    static constexpr ::std::size_t kField_StopDistance = 0x30u;
    static constexpr ::std::size_t kField_CustomSpeed = 0x38u;
    static constexpr ::std::size_t kField_OnFinish = 0x40u;
    static constexpr ::std::size_t kField_OnAbort = 0x48u;
    static constexpr ::std::size_t kField_StopDist = 0x50u;
    static constexpr ::std::size_t kField_Speed = 0x58u;
    static constexpr ::std::size_t kField_AffectByTimeScale = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB17100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB170C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB17230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtGridMoveToTarget_TypeDefinitionIndex = 25224u;
#pragma pack(push, 1)
class RtGridMoveToTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* PosTargetType; // 0x20
    ::RPG::GameCore::RtGridMoveStopType StopType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* StopDistance; // 0x30
    ::RPG::GameCore::DynamicFloat* CustomSpeed; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAbort; // 0x48
    ::RPG::GameCore::DynamicFloat* StopDist; // 0x50
    ::RPG::GameCore::DynamicFloat* Speed; // 0x58
    ::System::Boolean AffectByTimeScale; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB17100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDMOVETOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDMOVETOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridMoveToTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB170C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtGridMoveToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDMOVETOTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridMoveToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDMOVETOTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridMoveToTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB17230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtGridMoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTGRIDMOVETOTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtGridMoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTGRIDMOVETOTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtGridMoveToTarget) == 0x68, "RtGridMoveToTarget size mismatch");
static_assert(offsetof(RtGridMoveToTarget, TargetType) == 0x18, "RtGridMoveToTarget.TargetType offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, PosTargetType) == 0x20, "RtGridMoveToTarget.PosTargetType offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, StopType) == 0x28, "RtGridMoveToTarget.StopType offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, StopDistance) == 0x30, "RtGridMoveToTarget.StopDistance offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, CustomSpeed) == 0x38, "RtGridMoveToTarget.CustomSpeed offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, OnFinish) == 0x40, "RtGridMoveToTarget.OnFinish offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, OnAbort) == 0x48, "RtGridMoveToTarget.OnAbort offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, StopDist) == 0x50, "RtGridMoveToTarget.StopDist offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, Speed) == 0x58, "RtGridMoveToTarget.Speed offset mismatch");
static_assert(offsetof(RtGridMoveToTarget, AffectByTimeScale) == 0x60, "RtGridMoveToTarget.AffectByTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
