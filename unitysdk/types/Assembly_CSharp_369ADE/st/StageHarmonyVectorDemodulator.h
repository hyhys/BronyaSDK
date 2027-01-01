#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define STAGEHARMONYVECTORDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE82990)
#define STAGEHARMONYVECTORDEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xFE828A0)
#define STAGEHARMONYVECTORDEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xFE82940)

namespace offsets {
struct StageHarmonyVectorDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49408u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Min = 0x30u;
    static constexpr ::std::size_t kField_Max = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE82990u;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xFE828A0u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xFE82940u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyVectorDemodulator_TypeDefinitionIndex = 49408u;
#pragma pack(push, 1)
class StageHarmonyVectorDemodulator : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector4 Min; // 0x30
    ::UnityEngine::Vector4 Max; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE82990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYVECTORDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYVECTORDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDECODOKAK = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xFE828A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::UnityEngine::Vector4 FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYVECTORDEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYVECTORDEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xFE82940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYVECTORDEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYVECTORDEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyVectorDemodulator) == 0x50, "StageHarmonyVectorDemodulator size mismatch");
static_assert(offsetof(StageHarmonyVectorDemodulator, Min) == 0x30, "StageHarmonyVectorDemodulator.Min offset mismatch");
static_assert(offsetof(StageHarmonyVectorDemodulator, Max) == 0x40, "StageHarmonyVectorDemodulator.Max offset mismatch");
UNITYSDK_DIAG_POP
