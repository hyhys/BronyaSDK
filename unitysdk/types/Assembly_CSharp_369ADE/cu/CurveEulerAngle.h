#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveTwirlType.h"

#define CURVEEULERANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A2EF0)

namespace offsets {
struct CurveEulerAngle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49139u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TwirlType = 0x10u;
    static constexpr ::std::size_t kField_ChangeEulerAngleStart = 0x14u;
    static constexpr ::std::size_t kField_ChangeEulerAngleEnd = 0x18u;
    static constexpr ::std::size_t kField_ChangeStart = 0x1Cu;
    static constexpr ::std::size_t kField_ChangeEnd = 0x20u;
    static constexpr ::std::size_t kField_ChangeCurve = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A2EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEulerAngle_TypeDefinitionIndex = 49139u;
#pragma pack(push, 1)
class CurveEulerAngle : public ::Il2CppObject {
public:
    ::CurveTwirlType TwirlType; // 0x10
    ::System::Single ChangeEulerAngleStart; // 0x14
    ::System::Single ChangeEulerAngleEnd; // 0x18
    ::System::Single ChangeStart; // 0x1C
    ::System::Single ChangeEnd; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* ChangeCurve; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CURVEEULERANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CURVEEULERANGLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEulerAngle) == 0x30, "CurveEulerAngle size mismatch");
static_assert(offsetof(CurveEulerAngle, TwirlType) == 0x10, "CurveEulerAngle.TwirlType offset mismatch");
static_assert(offsetof(CurveEulerAngle, ChangeEulerAngleStart) == 0x14, "CurveEulerAngle.ChangeEulerAngleStart offset mismatch");
static_assert(offsetof(CurveEulerAngle, ChangeEulerAngleEnd) == 0x18, "CurveEulerAngle.ChangeEulerAngleEnd offset mismatch");
static_assert(offsetof(CurveEulerAngle, ChangeStart) == 0x1C, "CurveEulerAngle.ChangeStart offset mismatch");
static_assert(offsetof(CurveEulerAngle, ChangeEnd) == 0x20, "CurveEulerAngle.ChangeEnd offset mismatch");
static_assert(offsetof(CurveEulerAngle, ChangeCurve) == 0x28, "CurveEulerAngle.ChangeCurve offset mismatch");
UNITYSDK_DIAG_POP
