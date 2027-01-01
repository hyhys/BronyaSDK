#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"

#define RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE6940)
#define RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE68A0)
#define RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCE69C0)

namespace RPG::GameCore {
namespace offsets {
struct TraceWithDetectProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16197u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinearPitchAngle = 0xB8u;
    static constexpr ::std::size_t kField_CollisionEnableDelay = 0xC0u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xC4u;
    static constexpr ::std::size_t kField_TraceDelay = 0xC8u;
    static constexpr ::std::size_t kField_TurnSpeed = 0xCCu;
    static constexpr ::std::size_t kField_TraceAttachPoint = 0xD0u;
    static constexpr ::std::size_t kField_MuteTraceIfTargetNotAlive = 0xD1u;
    static constexpr ::std::size_t kField_DelayMoveOneFrame = 0xD2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE6940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE68A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCE69C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceWithDetectProjectileData_TypeDefinitionIndex = 16197u;
#pragma pack(push, 1)
class TraceWithDetectProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::RPG::GameCore::DynamicFloat* LinearPitchAngle; // 0xB8
    ::System::Single CollisionEnableDelay; // 0xC0
    ::System::Single MaxLifeTime; // 0xC4
    ::System::Single TraceDelay; // 0xC8
    ::System::Single TurnSpeed; // 0xCC
    ::System::Boolean TraceAttachPoint; // 0xD0
    ::System::Boolean MuteTraceIfTargetNotAlive; // 0xD1
    ::System::Boolean DelayMoveOneFrame; // 0xD2
    ::std::uint8_t _tail_pad_0xD3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceWithDetectProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TraceWithDetectProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceWithDetectProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceWithDetectProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCE69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TraceWithDetectProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceWithDetectProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEWITHDETECTPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceWithDetectProjectileData) == 0xD8, "TraceWithDetectProjectileData size mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, LinearPitchAngle) == 0xB8, "TraceWithDetectProjectileData.LinearPitchAngle offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, CollisionEnableDelay) == 0xC0, "TraceWithDetectProjectileData.CollisionEnableDelay offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, MaxLifeTime) == 0xC4, "TraceWithDetectProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, TraceDelay) == 0xC8, "TraceWithDetectProjectileData.TraceDelay offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, TurnSpeed) == 0xCC, "TraceWithDetectProjectileData.TurnSpeed offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, TraceAttachPoint) == 0xD0, "TraceWithDetectProjectileData.TraceAttachPoint offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, MuteTraceIfTargetNotAlive) == 0xD1, "TraceWithDetectProjectileData.MuteTraceIfTargetNotAlive offset mismatch");
static_assert(offsetof(TraceWithDetectProjectileData, DelayMoveOneFrame) == 0xD2, "TraceWithDetectProjectileData.DelayMoveOneFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
