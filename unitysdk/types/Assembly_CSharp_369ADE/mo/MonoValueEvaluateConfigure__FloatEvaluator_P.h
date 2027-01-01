#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoValueEvaluateConfigure__FloatEvaluator.h"

#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_PINGPONG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86E30)

namespace RPG::Client {
namespace offsets {
struct MonoValueEvaluateConfigure__FloatEvaluator_PingPong_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71775u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutputCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC86E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoValueEvaluateConfigure__FloatEvaluator_PingPong_TypeDefinitionIndex = 71775u;
#pragma pack(push, 1)
class MonoValueEvaluateConfigure__FloatEvaluator_PingPong : public ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator {
public:
    ::UnityEngine::AnimationCurve* OutputCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC86E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_PINGPONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_PINGPONG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoValueEvaluateConfigure__FloatEvaluator_PingPong) == 0x28, "MonoValueEvaluateConfigure__FloatEvaluator_PingPong size mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator_PingPong, OutputCurve) == 0x20, "MonoValueEvaluateConfigure__FloatEvaluator_PingPong.OutputCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
