#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__RotateType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RotateAxis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFC76310)
#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_FNGBMCBEOCP_OFFSET UNITYSDK_OFFSET(0xFC76210)
#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_ANLOAIENLBA_OFFSET UNITYSDK_OFFSET(0xFC76340)

namespace RPG::GameCore {
namespace offsets {
struct TimelineOverrideEffectTransformRotateParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59718u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransRotateType = 0x10u;
    static constexpr ::std::size_t kField_UseLoopRotate = 0x14u;
    static constexpr ::std::size_t kField_RotateObjectSpace = 0x15u;
    static constexpr ::std::size_t kField_IsTimeSetAngle = 0x16u;
    static constexpr ::std::size_t kField_RotAxis = 0x18u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_RotateFrequency = 0x20u;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x24u;
    static constexpr ::std::size_t kField_WobbyScale = 0x28u;
    static constexpr ::std::size_t kField_WobblyCenterOffset = 0x2Cu;
    static constexpr ::std::size_t kField_SwingAngle = 0x38u;
    static constexpr ::std::size_t kField_SwingFrequency = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC76310u;
    static constexpr ::std::uintptr_t kRva_FNGBMCBEOCP = 0xFC76210u;
    static constexpr ::std::uintptr_t kRva_ANLOAIENLBA = 0xFC76340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineOverrideEffectTransformRotateParams_TypeDefinitionIndex = 59718u;
#pragma pack(push, 1)
class TimelineOverrideEffectTransformRotateParams : public ::Il2CppObject {
public:
    ::RPG::Client::Effect_Transform__RotateType TransRotateType; // 0x10
    ::System::Boolean UseLoopRotate; // 0x14
    ::System::Boolean RotateObjectSpace; // 0x15
    ::System::Boolean IsTimeSetAngle; // 0x16
    ::std::uint8_t _pad_0x17[0x1];
    ::RPG::Client::RotateAxis RotAxis; // 0x18
    ::System::Single RotateSpeed; // 0x1C
    ::System::Single RotateFrequency; // 0x20
    ::System::Single RotateNoise3DSpeed; // 0x24
    ::System::Single WobbyScale; // 0x28
    ::UnityEngine::Vector3 WobblyCenterOffset; // 0x2C
    ::System::Single SwingAngle; // 0x38
    ::System::Single SwingFrequency; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC76310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNGBMCBEOCP = ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* (*)(::RPG::Client::Effect_Transform*, const ::MethodInfo*);
    struct Hook_FNGBMCBEOCP { static constexpr ::std::uintptr_t rva = 0xFC76210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGBMCBEOCP"; using Fn = Fn_FNGBMCBEOCP; };
    static ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* FNGBMCBEOCP(::RPG::Client::Effect_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_FNGBMCBEOCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* (*)(::RPG::Client::Effect_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_FNGBMCBEOCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANLOAIENLBA = ::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*);
    struct Hook_ANLOAIENLBA { static constexpr ::std::uintptr_t rva = 0xFC76340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLOAIENLBA"; using Fn = Fn_ANLOAIENLBA; };
    ::System::Void ANLOAIENLBA(::RPG::Client::Effect_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_ANLOAIENLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMROTATEPARAMS_ANLOAIENLBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineOverrideEffectTransformRotateParams) == 0x40, "TimelineOverrideEffectTransformRotateParams size mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, TransRotateType) == 0x10, "TimelineOverrideEffectTransformRotateParams.TransRotateType offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, UseLoopRotate) == 0x14, "TimelineOverrideEffectTransformRotateParams.UseLoopRotate offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, RotateObjectSpace) == 0x15, "TimelineOverrideEffectTransformRotateParams.RotateObjectSpace offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, IsTimeSetAngle) == 0x16, "TimelineOverrideEffectTransformRotateParams.IsTimeSetAngle offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, RotAxis) == 0x18, "TimelineOverrideEffectTransformRotateParams.RotAxis offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, RotateSpeed) == 0x1C, "TimelineOverrideEffectTransformRotateParams.RotateSpeed offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, RotateFrequency) == 0x20, "TimelineOverrideEffectTransformRotateParams.RotateFrequency offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, RotateNoise3DSpeed) == 0x24, "TimelineOverrideEffectTransformRotateParams.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, WobbyScale) == 0x28, "TimelineOverrideEffectTransformRotateParams.WobbyScale offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, WobblyCenterOffset) == 0x2C, "TimelineOverrideEffectTransformRotateParams.WobblyCenterOffset offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, SwingAngle) == 0x38, "TimelineOverrideEffectTransformRotateParams.SwingAngle offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformRotateParams, SwingFrequency) == 0x3C, "TimelineOverrideEffectTransformRotateParams.SwingFrequency offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
