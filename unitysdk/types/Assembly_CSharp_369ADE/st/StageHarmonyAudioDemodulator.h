#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioTriggerInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioTriggerMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EdgeDetectionMode.h"

#define STAGEHARMONYAUDIODEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE76F50)
#define STAGEHARMONYAUDIODEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xFE76DC0)
#define STAGEHARMONYAUDIODEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xFE76E10)
#define STAGEHARMONYAUDIODEMODULATOR_JHCJALOEFAI_OFFSET UNITYSDK_OFFSET(0xFE76F10)

namespace offsets {
struct StageHarmonyAudioDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49395u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Threshold = 0x28u;
    static constexpr ::std::size_t kField_InvertThreshold = 0x2Cu;
    static constexpr ::std::size_t kField_EdgeDetection = 0x30u;
    static constexpr ::std::size_t kField_AudioEventName = 0x38u;
    static constexpr ::std::size_t kField_TriggerMode = 0x40u;
    static constexpr ::std::size_t kField_StopOnBelowThreshold = 0x44u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x48u;
    static constexpr ::std::size_t kField_Cooldown = 0x4Cu;
    static constexpr ::std::size_t kField__currentSignal = 0x50u;
    static constexpr ::std::size_t kField__isTriggered = 0x54u;
    static constexpr ::std::size_t kField__lastTriggered = 0x55u;
    static constexpr ::std::size_t kField__lastSignal = 0x58u;
    static constexpr ::std::size_t kField__isInitialized = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE76F50u;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xFE76DC0u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xFE76E10u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_JHCJALOEFAI = 0xFE76F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyAudioDemodulator_TypeDefinitionIndex = 49395u;
#pragma pack(push, 1)
class StageHarmonyAudioDemodulator : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Single Threshold; // 0x28
    ::System::Boolean InvertThreshold; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::EdgeDetectionMode EdgeDetection; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* AudioEventName; // 0x38
    ::AudioTriggerMode TriggerMode; // 0x40
    ::System::Boolean StopOnBelowThreshold; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single FadeOutTime; // 0x48
    ::System::Single Cooldown; // 0x4C
    ::System::Single _currentSignal; // 0x50
    ::System::Boolean _isTriggered; // 0x54
    ::System::Boolean _lastTriggered; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Single _lastSignal; // 0x58
    ::System::Boolean _isInitialized; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE76F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIODEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIODEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xFE76DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIODEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIODEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FCDECODOKAK = ::AudioTriggerInfo (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xFE76E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::AudioTriggerInfo FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIODEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AudioTriggerInfo (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIODEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AudioTriggerInfo CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::AudioTriggerInfo>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JHCJALOEFAI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JHCJALOEFAI { static constexpr ::std::uintptr_t rva = 0xFE76F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCJALOEFAI"; using Fn = Fn_JHCJALOEFAI; };
    ::System::String* JHCJALOEFAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIODEMODULATOR_JHCJALOEFAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIODEMODULATOR_JHCJALOEFAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyAudioDemodulator) == 0x60, "StageHarmonyAudioDemodulator size mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, Threshold) == 0x28, "StageHarmonyAudioDemodulator.Threshold offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, InvertThreshold) == 0x2C, "StageHarmonyAudioDemodulator.InvertThreshold offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, EdgeDetection) == 0x30, "StageHarmonyAudioDemodulator.EdgeDetection offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, AudioEventName) == 0x38, "StageHarmonyAudioDemodulator.AudioEventName offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, TriggerMode) == 0x40, "StageHarmonyAudioDemodulator.TriggerMode offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, StopOnBelowThreshold) == 0x44, "StageHarmonyAudioDemodulator.StopOnBelowThreshold offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, FadeOutTime) == 0x48, "StageHarmonyAudioDemodulator.FadeOutTime offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, Cooldown) == 0x4C, "StageHarmonyAudioDemodulator.Cooldown offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, _currentSignal) == 0x50, "StageHarmonyAudioDemodulator._currentSignal offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, _isTriggered) == 0x54, "StageHarmonyAudioDemodulator._isTriggered offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, _lastTriggered) == 0x55, "StageHarmonyAudioDemodulator._lastTriggered offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, _lastSignal) == 0x58, "StageHarmonyAudioDemodulator._lastSignal offset mismatch");
static_assert(offsetof(StageHarmonyAudioDemodulator, _isInitialized) == 0x5C, "StageHarmonyAudioDemodulator._isInitialized offset mismatch");
UNITYSDK_DIAG_POP
