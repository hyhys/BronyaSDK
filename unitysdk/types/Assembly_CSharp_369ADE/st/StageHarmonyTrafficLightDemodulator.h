#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF53EEA0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_FCDECODOKAK_OFFSET UNITYSDK_OFFSET(0xF53EDC0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_APAEIKPAHFH_OFFSET UNITYSDK_OFFSET(0xF53EE50)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyTrafficLightDemodulator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74153u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetColor = 0x30u;
    static constexpr ::std::size_t kField_PhaseValue = 0x40u;
    static constexpr ::std::size_t kField_m_UintSignal = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53EEA0u;
    static constexpr ::std::uintptr_t kRva_FCDECODOKAK = 0xF53EDC0u;
    static constexpr int kSlot_FCDECODOKAK = 5;
    static constexpr ::std::uintptr_t kRva_APAEIKPAHFH = 0xF53EE50u;
    static constexpr int kSlot_APAEIKPAHFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTrafficLightDemodulator_TypeDefinitionIndex = 74153u;
#pragma pack(push, 1)
class StageHarmonyTrafficLightDemodulator : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Color TargetColor; // 0x30
    ::System::Int32 PhaseValue; // 0x40
    ::System::UInt32 m_UintSignal; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDECODOKAK = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCDECODOKAK { static constexpr ::std::uintptr_t rva = 0xF53EDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCDECODOKAK"; using Fn = Fn_FCDECODOKAK; };
    ::UnityEngine::Vector4 FCDECODOKAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_FCDECODOKAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_FCDECODOKAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_FCDECODOKAK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APAEIKPAHFH = ::DemodulatorOutPutType (*)(void*, const ::MethodInfo*);
    struct Hook_APAEIKPAHFH { static constexpr ::std::uintptr_t rva = 0xF53EE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APAEIKPAHFH"; using Fn = Fn_APAEIKPAHFH; };
    ::DemodulatorOutPutType APAEIKPAHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_APAEIKPAHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DemodulatorOutPutType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTDEMODULATOR_APAEIKPAHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DemodulatorOutPutType CallVirtual_APAEIKPAHFH() {
        return ::unitysdk::invoke_virtual<::DemodulatorOutPutType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTrafficLightDemodulator) == 0x48, "StageHarmonyTrafficLightDemodulator size mismatch");
static_assert(offsetof(StageHarmonyTrafficLightDemodulator, TargetColor) == 0x30, "StageHarmonyTrafficLightDemodulator.TargetColor offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightDemodulator, PhaseValue) == 0x40, "StageHarmonyTrafficLightDemodulator.PhaseValue offset mismatch");
static_assert(offsetof(StageHarmonyTrafficLightDemodulator, m_UintSignal) == 0x44, "StageHarmonyTrafficLightDemodulator.m_UintSignal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
