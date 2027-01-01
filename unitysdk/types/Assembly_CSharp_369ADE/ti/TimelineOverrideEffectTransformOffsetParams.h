#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__OffsetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloatAxis.h"

#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFC76180)
#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_FNGBMCBEOCP_OFFSET UNITYSDK_OFFSET(0xFC760D0)
#define RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_ANLOAIENLBA_OFFSET UNITYSDK_OFFSET(0xFC76190)

namespace RPG::GameCore {
namespace offsets {
struct TimelineOverrideEffectTransformOffsetParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59717u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransOffsetType = 0x10u;
    static constexpr ::std::size_t kField_UseLocalTransform = 0x14u;
    static constexpr ::std::size_t kField_FloatObjectSpace = 0x15u;
    static constexpr ::std::size_t kField_FloAxis = 0x18u;
    static constexpr ::std::size_t kField_FloatFrequency = 0x1Cu;
    static constexpr ::std::size_t kField_FloatDistance = 0x20u;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x24u;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC76180u;
    static constexpr ::std::uintptr_t kRva_FNGBMCBEOCP = 0xFC760D0u;
    static constexpr ::std::uintptr_t kRva_ANLOAIENLBA = 0xFC76190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineOverrideEffectTransformOffsetParams_TypeDefinitionIndex = 59717u;
#pragma pack(push, 1)
class TimelineOverrideEffectTransformOffsetParams : public ::Il2CppObject {
public:
    ::RPG::Client::Effect_Transform__OffsetType TransOffsetType; // 0x10
    ::System::Boolean UseLocalTransform; // 0x14
    ::System::Boolean FloatObjectSpace; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::RPG::Client::FloatAxis FloAxis; // 0x18
    ::System::Single FloatFrequency; // 0x1C
    ::System::Single FloatDistance; // 0x20
    ::System::Single OffsetNoise3DSpeed; // 0x24
    ::System::Single RandomMove3DBoxSize; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC76180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNGBMCBEOCP = ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* (*)(::RPG::Client::Effect_Transform*, const ::MethodInfo*);
    struct Hook_FNGBMCBEOCP { static constexpr ::std::uintptr_t rva = 0xFC760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGBMCBEOCP"; using Fn = Fn_FNGBMCBEOCP; };
    static ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* FNGBMCBEOCP(::RPG::Client::Effect_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_FNGBMCBEOCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* (*)(::RPG::Client::Effect_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_FNGBMCBEOCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANLOAIENLBA = ::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*);
    struct Hook_ANLOAIENLBA { static constexpr ::std::uintptr_t rva = 0xFC76190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLOAIENLBA"; using Fn = Fn_ANLOAIENLBA; };
    ::System::Void ANLOAIENLBA(::RPG::Client::Effect_Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_ANLOAIENLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMELINEOVERRIDEEFFECTTRANSFORMOFFSETPARAMS_ANLOAIENLBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineOverrideEffectTransformOffsetParams) == 0x30, "TimelineOverrideEffectTransformOffsetParams size mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, TransOffsetType) == 0x10, "TimelineOverrideEffectTransformOffsetParams.TransOffsetType offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, UseLocalTransform) == 0x14, "TimelineOverrideEffectTransformOffsetParams.UseLocalTransform offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, FloatObjectSpace) == 0x15, "TimelineOverrideEffectTransformOffsetParams.FloatObjectSpace offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, FloAxis) == 0x18, "TimelineOverrideEffectTransformOffsetParams.FloAxis offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, FloatFrequency) == 0x1C, "TimelineOverrideEffectTransformOffsetParams.FloatFrequency offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, FloatDistance) == 0x20, "TimelineOverrideEffectTransformOffsetParams.FloatDistance offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, OffsetNoise3DSpeed) == 0x24, "TimelineOverrideEffectTransformOffsetParams.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(TimelineOverrideEffectTransformOffsetParams, RandomMove3DBoxSize) == 0x28, "TimelineOverrideEffectTransformOffsetParams.RandomMove3DBoxSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
