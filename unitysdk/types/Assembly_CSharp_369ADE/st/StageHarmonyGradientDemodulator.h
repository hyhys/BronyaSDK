#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define STAGEHARMONYGRADIENTDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7D480)
#define STAGEHARMONYGRADIENTDEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xFE7D390)
#define STAGEHARMONYGRADIENTDEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xFE7D430)

namespace offsets {
struct StageHarmonyGradientDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49401u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Gradient = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7D480u;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xFE7D390u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xFE7D430u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyGradientDemodulator_TypeDefinitionIndex = 49401u;
#pragma pack(push, 1)
class StageHarmonyGradientDemodulator : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Gradient* Gradient; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYGRADIENTDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYGRADIENTDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDECODOKAK = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xFE7D390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::UnityEngine::Color FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYGRADIENTDEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYGRADIENTDEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xFE7D430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYGRADIENTDEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYGRADIENTDEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyGradientDemodulator) == 0x38, "StageHarmonyGradientDemodulator size mismatch");
static_assert(offsetof(StageHarmonyGradientDemodulator, Gradient) == 0x30, "StageHarmonyGradientDemodulator.Gradient offset mismatch");
UNITYSDK_DIAG_POP
