#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONSTELLATIONEFFECTGROUP_CONSTELLATIONLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xF59E210)

namespace offsets {
struct ConstellationEffectGroup__ConstellationLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49204u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LineWidthCurve = 0x10u;
    static constexpr ::std::size_t kField_LineColorGradient = 0x18u;
    static constexpr ::std::size_t kField_DivitionCount = 0x20u;
    static constexpr ::std::size_t kField_StartStarID = 0x24u;
    static constexpr ::std::size_t kField_EndStarID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstellationEffectGroup__ConstellationLine_TypeDefinitionIndex = 49204u;
#pragma pack(push, 1)
class ConstellationEffectGroup__ConstellationLine : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* LineWidthCurve; // 0x10
    ::UnityEngine::Gradient* LineColorGradient; // 0x18
    ::System::Int32 DivitionCount; // 0x20
    ::System::Int32 StartStarID; // 0x24
    ::System::Int32 EndStarID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_CONSTELLATIONLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_CONSTELLATIONLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstellationEffectGroup__ConstellationLine) == 0x30, "ConstellationEffectGroup__ConstellationLine size mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationLine, LineWidthCurve) == 0x10, "ConstellationEffectGroup__ConstellationLine.LineWidthCurve offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationLine, LineColorGradient) == 0x18, "ConstellationEffectGroup__ConstellationLine.LineColorGradient offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationLine, DivitionCount) == 0x20, "ConstellationEffectGroup__ConstellationLine.DivitionCount offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationLine, StartStarID) == 0x24, "ConstellationEffectGroup__ConstellationLine.StartStarID offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__ConstellationLine, EndStarID) == 0x28, "ConstellationEffectGroup__ConstellationLine.EndStarID offset mismatch");
UNITYSDK_DIAG_POP
