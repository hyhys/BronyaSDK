#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175A0160)
#define GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CREATEARRIVECURVE_B_0_OFFSET UNITYSDK_OFFSET(0x175A0170)

namespace offsets {
struct GNEKFLLFOMO__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55725u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveInfo = 0x10u;
    static constexpr ::std::size_t kField_origin = 0x18u;
    static constexpr ::std::size_t kField_startPos = 0x20u;
    static constexpr ::std::size_t kField_originNormal = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A0160u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateArriveCurve_b_u_0 = 0x175A0170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEKFLLFOMO__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 55725u;
#pragma pack(push, 1)
class GNEKFLLFOMO__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelCurveInfo* curveInfo; // 0x10
    ::RPG::GameCore::LevelCurvePointInfo* origin; // 0x18
    ::UnityEngine::Vector3 startPos; // 0x20
    ::UnityEngine::Vector3 originNormal; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateArriveCurve_b_u_0 = ::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_u_u_CreateArriveCurve_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175A0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateArriveCurve>b__0"; using Fn = Fn_u_u_CreateArriveCurve_b_u_0; };
    ::BansheeGz::BGSpline::Curve::BGCurvePoint* u_u_CreateArriveCurve_b_u_0(::System::Int32 a1, ::BansheeGz::BGSpline::Curve::BGCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CREATEARRIVECURVE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePoint* (*)(void*, ::System::Int32, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEKFLLFOMO_U_U_C_U_DISPLAYCLASS6_0_CREATEARRIVECURVE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEKFLLFOMO__u_u_c_u_DisplayClass6_0) == 0x38, "GNEKFLLFOMO__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GNEKFLLFOMO__u_u_c_u_DisplayClass6_0, curveInfo) == 0x10, "GNEKFLLFOMO__u_u_c_u_DisplayClass6_0.curveInfo offset mismatch");
static_assert(offsetof(GNEKFLLFOMO__u_u_c_u_DisplayClass6_0, origin) == 0x18, "GNEKFLLFOMO__u_u_c_u_DisplayClass6_0.origin offset mismatch");
static_assert(offsetof(GNEKFLLFOMO__u_u_c_u_DisplayClass6_0, startPos) == 0x20, "GNEKFLLFOMO__u_u_c_u_DisplayClass6_0.startPos offset mismatch");
static_assert(offsetof(GNEKFLLFOMO__u_u_c_u_DisplayClass6_0, originNormal) == 0x2C, "GNEKFLLFOMO__u_u_c_u_DisplayClass6_0.originNormal offset mismatch");
UNITYSDK_DIAG_POP
