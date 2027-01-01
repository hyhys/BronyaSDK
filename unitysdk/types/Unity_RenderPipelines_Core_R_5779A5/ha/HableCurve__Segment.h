#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2146BA80)
#define UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_EVAL_OFFSET UNITYSDK_OFFSET(0x2146BB50)

namespace UnityEngine::Rendering {
namespace offsets {
struct HableCurve__Segment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scaleY = 0x10u;
    static constexpr ::std::size_t kField_scaleX = 0x14u;
    static constexpr ::std::size_t kField_B = 0x18u;
    static constexpr ::std::size_t kField_lnA = 0x1Cu;
    static constexpr ::std::size_t kField_offsetY = 0x20u;
    static constexpr ::std::size_t kField_offsetX = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146BA80u;
    static constexpr ::std::uintptr_t kRva_Eval = 0x2146BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HableCurve__Segment_TypeDefinitionIndex = 37287u;
#pragma pack(push, 1)
class HableCurve__Segment : public ::Il2CppObject {
public:
    ::System::Single scaleY; // 0x10
    ::System::Single scaleX; // 0x14
    ::System::Single B; // 0x18
    ::System::Single lnA; // 0x1C
    ::System::Single offsetY; // 0x20
    ::System::Single offsetX; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Eval = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Eval { static constexpr ::std::uintptr_t rva = 0x2146BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Eval"; using Fn = Fn_Eval; };
    ::System::Single Eval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_EVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HABLECURVE_SEGMENT_EVAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HableCurve__Segment) == 0x28, "HableCurve__Segment size mismatch");
static_assert(offsetof(HableCurve__Segment, scaleY) == 0x10, "HableCurve__Segment.scaleY offset mismatch");
static_assert(offsetof(HableCurve__Segment, scaleX) == 0x14, "HableCurve__Segment.scaleX offset mismatch");
static_assert(offsetof(HableCurve__Segment, B) == 0x18, "HableCurve__Segment.B offset mismatch");
static_assert(offsetof(HableCurve__Segment, lnA) == 0x1C, "HableCurve__Segment.lnA offset mismatch");
static_assert(offsetof(HableCurve__Segment, offsetY) == 0x20, "HableCurve__Segment.offsetY offset mismatch");
static_assert(offsetof(HableCurve__Segment, offsetX) == 0x24, "HableCurve__Segment.offsetX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
