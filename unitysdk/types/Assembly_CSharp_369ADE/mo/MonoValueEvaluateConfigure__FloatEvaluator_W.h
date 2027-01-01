#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoValueEvaluateConfigure__FloatEvaluator.h"

#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_WAVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86EC0)

namespace RPG::Client {
namespace offsets {
struct MonoValueEvaluateConfigure__FloatEvaluator_Wave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71777u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DampValue = 0x20u;
    static constexpr ::std::size_t kField_StiffnessValue = 0x24u;
    static constexpr ::std::size_t kField_ToleranceSpeedVariation = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC86EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoValueEvaluateConfigure__FloatEvaluator_Wave_TypeDefinitionIndex = 71777u;
#pragma pack(push, 1)
class MonoValueEvaluateConfigure__FloatEvaluator_Wave : public ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator {
public:
    ::System::Single DampValue; // 0x20
    ::System::Single StiffnessValue; // 0x24
    ::System::Single ToleranceSpeedVariation; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC86EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_WAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_WAVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoValueEvaluateConfigure__FloatEvaluator_Wave) == 0x30, "MonoValueEvaluateConfigure__FloatEvaluator_Wave size mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator_Wave, DampValue) == 0x20, "MonoValueEvaluateConfigure__FloatEvaluator_Wave.DampValue offset mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator_Wave, StiffnessValue) == 0x24, "MonoValueEvaluateConfigure__FloatEvaluator_Wave.StiffnessValue offset mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator_Wave, ToleranceSpeedVariation) == 0x28, "MonoValueEvaluateConfigure__FloatEvaluator_Wave.ToleranceSpeedVariation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
