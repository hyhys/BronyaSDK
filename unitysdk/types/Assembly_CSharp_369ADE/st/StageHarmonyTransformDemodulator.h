#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEMDGBKPCDK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define STAGEHARMONYTRANSFORMDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE81E10)
#define STAGEHARMONYTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xFE81AA0)
#define STAGEHARMONYTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xFE81DC0)

namespace offsets {
struct StageHarmonyTransformDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49405u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinPos = 0x48u;
    static constexpr ::std::size_t kField_MinRotation = 0x54u;
    static constexpr ::std::size_t kField_MinScale = 0x60u;
    static constexpr ::std::size_t kField_MaxPos = 0x6Cu;
    static constexpr ::std::size_t kField_MaxRotation = 0x7Cu;
    static constexpr ::std::size_t kField_MaxSale = 0x8Cu;
    static constexpr ::std::size_t kField_SmoothSignal = 0x9Cu;
    static constexpr ::std::size_t kField_SmoothTime = 0xA0u;
    static constexpr ::std::size_t kField_MaxSpeed = 0xA4u;
    static constexpr ::std::size_t kField_m_LastSignalPause = 0xA8u;
    static constexpr ::std::size_t kField_m_Signal = 0xACu;
    static constexpr ::std::size_t kField_m_RecordSignalVelocity = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE81E10u;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xFE81AA0u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xFE81DC0u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTransformDemodulator_TypeDefinitionIndex = 49405u;
#pragma pack(push, 1)
class StageHarmonyTransformDemodulator : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::UnityEngine::Vector3 MinPos; // 0x48
    ::UnityEngine::Vector3 MinRotation; // 0x54
    ::UnityEngine::Vector3 MinScale; // 0x60
    ::UnityEngine::Vector4 MaxPos; // 0x6C
    ::UnityEngine::Vector4 MaxRotation; // 0x7C
    ::UnityEngine::Vector4 MaxSale; // 0x8C
    ::System::Boolean SmoothSignal; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::System::Single SmoothTime; // 0xA0
    ::System::Single MaxSpeed; // 0xA4
    ::System::Boolean m_LastSignalPause; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single m_Signal; // 0xAC
    ::System::Single m_RecordSignalVelocity; // 0xB0
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE81E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDECODOKAK = ::JEMDGBKPCDK (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xFE81AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::JEMDGBKPCDK FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JEMDGBKPCDK (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMDEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JEMDGBKPCDK CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::JEMDGBKPCDK>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xFE81DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYTRANSFORMDEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTransformDemodulator) == 0xB8, "StageHarmonyTransformDemodulator size mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MinPos) == 0x48, "StageHarmonyTransformDemodulator.MinPos offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MinRotation) == 0x54, "StageHarmonyTransformDemodulator.MinRotation offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MinScale) == 0x60, "StageHarmonyTransformDemodulator.MinScale offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MaxPos) == 0x6C, "StageHarmonyTransformDemodulator.MaxPos offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MaxRotation) == 0x7C, "StageHarmonyTransformDemodulator.MaxRotation offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MaxSale) == 0x8C, "StageHarmonyTransformDemodulator.MaxSale offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, SmoothSignal) == 0x9C, "StageHarmonyTransformDemodulator.SmoothSignal offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, SmoothTime) == 0xA0, "StageHarmonyTransformDemodulator.SmoothTime offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, MaxSpeed) == 0xA4, "StageHarmonyTransformDemodulator.MaxSpeed offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, m_LastSignalPause) == 0xA8, "StageHarmonyTransformDemodulator.m_LastSignalPause offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, m_Signal) == 0xAC, "StageHarmonyTransformDemodulator.m_Signal offset mismatch");
static_assert(offsetof(StageHarmonyTransformDemodulator, m_RecordSignalVelocity) == 0xB0, "StageHarmonyTransformDemodulator.m_RecordSignalVelocity offset mismatch");
UNITYSDK_DIAG_POP
