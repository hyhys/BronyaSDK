#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_EFFECTPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8D080)

namespace RPGTools::Timeline {
namespace offsets {
struct EffectParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8D080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectParameter_TypeDefinitionIndex = 50324u;
#pragma pack(push, 1)
class EffectParameter : public ::Il2CppObject {
public:
    ::System::String* EffectPath; // 0x10
    ::System::String* AttachPoint; // 0x18
    ::UnityEngine::Vector3 OffsetPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EFFECTPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EFFECTPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectParameter) == 0x30, "EffectParameter size mismatch");
static_assert(offsetof(EffectParameter, EffectPath) == 0x10, "EffectParameter.EffectPath offset mismatch");
static_assert(offsetof(EffectParameter, AttachPoint) == 0x18, "EffectParameter.AttachPoint offset mismatch");
static_assert(offsetof(EffectParameter, OffsetPosition) == 0x20, "EffectParameter.OffsetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
