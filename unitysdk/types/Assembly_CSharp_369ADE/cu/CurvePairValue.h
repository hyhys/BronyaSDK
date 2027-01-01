#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PairValueEntry.h"

#define RPG_CLIENT_CURVEPAIRVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE921D0)

namespace RPG::Client {
namespace offsets {
struct CurvePairValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74204u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Curve = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE921D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurvePairValue_TypeDefinitionIndex = 74204u;
#pragma pack(push, 1)
class CurvePairValue : public ::RPG::Client::PairValueEntry {
public:
    ::UnityEngine::AnimationCurve* Curve; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE921D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEPAIRVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEPAIRVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurvePairValue) == 0x38, "CurvePairValue size mismatch");
static_assert(offsetof(CurvePairValue, Curve) == 0x30, "CurvePairValue.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
