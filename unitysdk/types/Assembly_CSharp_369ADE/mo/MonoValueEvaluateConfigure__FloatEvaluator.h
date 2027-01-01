#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoValueEvaluateConfigure__Evaluator.h"

#define RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC86D00)

namespace RPG::Client {
namespace offsets {
struct MonoValueEvaluateConfigure__FloatEvaluator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxValue = 0x18u;
    static constexpr ::std::size_t kField_MinValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC86D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoValueEvaluateConfigure__FloatEvaluator_TypeDefinitionIndex = 71779u;
#pragma pack(push, 1)
class MonoValueEvaluateConfigure__FloatEvaluator : public ::RPG::Client::MonoValueEvaluateConfigure__Evaluator {
public:
    ::System::Single MaxValue; // 0x18
    ::System::Single MinValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC86D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOVALUEEVALUATECONFIGURE_FLOATEVALUATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoValueEvaluateConfigure__FloatEvaluator) == 0x20, "MonoValueEvaluateConfigure__FloatEvaluator size mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator, MaxValue) == 0x18, "MonoValueEvaluateConfigure__FloatEvaluator.MaxValue offset mismatch");
static_assert(offsetof(MonoValueEvaluateConfigure__FloatEvaluator, MinValue) == 0x1C, "MonoValueEvaluateConfigure__FloatEvaluator.MinValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
