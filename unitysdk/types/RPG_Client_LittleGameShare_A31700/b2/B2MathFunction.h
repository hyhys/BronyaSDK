#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2CosSin.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Mat22.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Plane.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E810520)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MININT_OFFSET UNITYSDK_OFFSET(0x1E80E060)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXINT_OFFSET UNITYSDK_OFFSET(0x1E80E070)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSINT_OFFSET UNITYSDK_OFFSET(0x1E80E080)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPINT_OFFSET UNITYSDK_OFFSET(0x1E80E090)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MINFLOAT_OFFSET UNITYSDK_OFFSET(0x1E80E0A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXFLOAT_OFFSET UNITYSDK_OFFSET(0x1E80E0B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSFLOAT_OFFSET UNITYSDK_OFFSET(0x1E80E0C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPFLOAT_OFFSET UNITYSDK_OFFSET(0x1E80E0E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DOT_OFFSET UNITYSDK_OFFSET(0x1E80E100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSS_OFFSET UNITYSDK_OFFSET(0x1E80E130)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSVS_OFFSET UNITYSDK_OFFSET(0x1E80E160)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSSV_OFFSET UNITYSDK_OFFSET(0x1E80E190)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LEFTPERP_OFFSET UNITYSDK_OFFSET(0x1E80E1C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RIGHTPERP_OFFSET UNITYSDK_OFFSET(0x1E80E1E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ADD_OFFSET UNITYSDK_OFFSET(0x1E80E1F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SUB_OFFSET UNITYSDK_OFFSET(0x1E80E220)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NEG_OFFSET UNITYSDK_OFFSET(0x1E80E250)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LERP_OFFSET UNITYSDK_OFFSET(0x1E80E270)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MUL_OFFSET UNITYSDK_OFFSET(0x1E80E2C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSV_OFFSET UNITYSDK_OFFSET(0x1E80E2F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULADD_OFFSET UNITYSDK_OFFSET(0x1E80E320)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSUB_OFFSET UNITYSDK_OFFSET(0x1E80E360)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABS_OFFSET UNITYSDK_OFFSET(0x1E80E3A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MIN_OFFSET UNITYSDK_OFFSET(0x1E80E430)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAX_OFFSET UNITYSDK_OFFSET(0x1E80E4C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMP_OFFSET UNITYSDK_OFFSET(0x1E80E550)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTH_OFFSET UNITYSDK_OFFSET(0x1E80E620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCE_OFFSET UNITYSDK_OFFSET(0x1E80E650)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZE_OFFSET UNITYSDK_OFFSET(0x1E80E690)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1E80E730)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETLENGTHANDNORMALIZE_OFFSET UNITYSDK_OFFSET(0x1E80E7C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZEROT_OFFSET UNITYSDK_OFFSET(0x1E80E870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INTEGRATEROTATION_OFFSET UNITYSDK_OFFSET(0x1E80E900)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTHSQUARED_OFFSET UNITYSDK_OFFSET(0x1E80E9B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCESQUARED_OFFSET UNITYSDK_OFFSET(0x1E80E9D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROT_OFFSET UNITYSDK_OFFSET(0x1E80EA00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROTFROMUNITVECTOR_OFFSET UNITYSDK_OFFSET(0x1E80EC20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZEDROT_OFFSET UNITYSDK_OFFSET(0x1E80EC30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NLERP_OFFSET UNITYSDK_OFFSET(0x1E80EC70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEANGULARVELOCITY_OFFSET UNITYSDK_OFFSET(0x1E80ED40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETANGLE_OFFSET UNITYSDK_OFFSET(0x1E80ED70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETXAXIS_OFFSET UNITYSDK_OFFSET(0x1E80F100)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETYAXIS_OFFSET UNITYSDK_OFFSET(0x1E80F110)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULROT_OFFSET UNITYSDK_OFFSET(0x1E80F130)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULROT_OFFSET UNITYSDK_OFFSET(0x1E80F180)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RELATIVEANGLE_OFFSET UNITYSDK_OFFSET(0x1E80F1D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2UNWINDANGLE_OFFSET UNITYSDK_OFFSET(0x1E80F400)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROTATEVECTOR_OFFSET UNITYSDK_OFFSET(0x1E80F420)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVROTATEVECTOR_OFFSET UNITYSDK_OFFSET(0x1E80F470)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2TRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0x1E80F4C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVTRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0x1E80F510)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1E80F550)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1E80F660)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULMV_OFFSET UNITYSDK_OFFSET(0x1E80F770)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETINVERSE22_OFFSET UNITYSDK_OFFSET(0x1E80F7B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SOLVE22_OFFSET UNITYSDK_OFFSET(0x1E80F800)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1E80F890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CENTER_OFFSET UNITYSDK_OFFSET(0x1E80F8D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_EXTENTS_OFFSET UNITYSDK_OFFSET(0x1E80F910)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_UNION_OFFSET UNITYSDK_OFFSET(0x1E80F950)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_OVERLAPS_OFFSET UNITYSDK_OFFSET(0x1E80FA00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEAABB_OFFSET UNITYSDK_OFFSET(0x1E80FA40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2PLANESEPARATION_OFFSET UNITYSDK_OFFSET(0x1E80FDC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SPRINGDAMPER_OFFSET UNITYSDK_OFFSET(0x1E80FE50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDFLOAT_OFFSET UNITYSDK_OFFSET(0x1E80FE90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDVEC2_OFFSET UNITYSDK_OFFSET(0x1E80FEA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDROTATION_OFFSET UNITYSDK_OFFSET(0x1E80FED0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1E80FFA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDAABB_OFFSET UNITYSDK_OFFSET(0x1E810140)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDPLANE_OFFSET UNITYSDK_OFFSET(0x1E810270)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ATAN2_OFFSET UNITYSDK_OFFSET(0x1E80EF60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTECOSSIN_OFFSET UNITYSDK_OFFSET(0x1E80EA60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEROTATIONBETWEENUNITVECTORS_OFFSET UNITYSDK_OFFSET(0x1E810400)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MathFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2Transform_identity = 0x15240u;
    static constexpr ::std::uint32_t kStatic_b2Rot_identity = 0x15250u;
    static constexpr ::std::uint32_t kStatic_b2Mat22_zero = 0x15258u;
    static constexpr ::std::uint32_t kStatic_b2Vec2_zero = 0x15268u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E810520u;
    static constexpr ::std::uintptr_t kRva_b2MinInt = 0x1E80E060u;
    static constexpr ::std::uintptr_t kRva_b2MaxInt = 0x1E80E070u;
    static constexpr ::std::uintptr_t kRva_b2AbsInt = 0x1E80E080u;
    static constexpr ::std::uintptr_t kRva_b2ClampInt = 0x1E80E090u;
    static constexpr ::std::uintptr_t kRva_b2MinFloat = 0x1E80E0A0u;
    static constexpr ::std::uintptr_t kRva_b2MaxFloat = 0x1E80E0B0u;
    static constexpr ::std::uintptr_t kRva_b2AbsFloat = 0x1E80E0C0u;
    static constexpr ::std::uintptr_t kRva_b2ClampFloat = 0x1E80E0E0u;
    static constexpr ::std::uintptr_t kRva_b2Dot = 0x1E80E100u;
    static constexpr ::std::uintptr_t kRva_b2Cross = 0x1E80E130u;
    static constexpr ::std::uintptr_t kRva_b2CrossVS = 0x1E80E160u;
    static constexpr ::std::uintptr_t kRva_b2CrossSV = 0x1E80E190u;
    static constexpr ::std::uintptr_t kRva_b2LeftPerp = 0x1E80E1C0u;
    static constexpr ::std::uintptr_t kRva_b2RightPerp = 0x1E80E1E0u;
    static constexpr ::std::uintptr_t kRva_b2Add = 0x1E80E1F0u;
    static constexpr ::std::uintptr_t kRva_b2Sub = 0x1E80E220u;
    static constexpr ::std::uintptr_t kRva_b2Neg = 0x1E80E250u;
    static constexpr ::std::uintptr_t kRva_b2Lerp = 0x1E80E270u;
    static constexpr ::std::uintptr_t kRva_b2Mul = 0x1E80E2C0u;
    static constexpr ::std::uintptr_t kRva_b2MulSV = 0x1E80E2F0u;
    static constexpr ::std::uintptr_t kRva_b2MulAdd = 0x1E80E320u;
    static constexpr ::std::uintptr_t kRva_b2MulSub = 0x1E80E360u;
    static constexpr ::std::uintptr_t kRva_b2Abs = 0x1E80E3A0u;
    static constexpr ::std::uintptr_t kRva_b2Min = 0x1E80E430u;
    static constexpr ::std::uintptr_t kRva_b2Max = 0x1E80E4C0u;
    static constexpr ::std::uintptr_t kRva_b2Clamp = 0x1E80E550u;
    static constexpr ::std::uintptr_t kRva_b2Length = 0x1E80E620u;
    static constexpr ::std::uintptr_t kRva_b2Distance = 0x1E80E650u;
    static constexpr ::std::uintptr_t kRva_b2Normalize = 0x1E80E690u;
    static constexpr ::std::uintptr_t kRva_b2IsNormalized = 0x1E80E730u;
    static constexpr ::std::uintptr_t kRva_b2GetLengthAndNormalize = 0x1E80E7C0u;
    static constexpr ::std::uintptr_t kRva_b2NormalizeRot = 0x1E80E870u;
    static constexpr ::std::uintptr_t kRva_b2IntegrateRotation = 0x1E80E900u;
    static constexpr ::std::uintptr_t kRva_b2LengthSquared = 0x1E80E9B0u;
    static constexpr ::std::uintptr_t kRva_b2DistanceSquared = 0x1E80E9D0u;
    static constexpr ::std::uintptr_t kRva_b2MakeRot = 0x1E80EA00u;
    static constexpr ::std::uintptr_t kRva_b2MakeRotFromUnitVector = 0x1E80EC20u;
    static constexpr ::std::uintptr_t kRva_b2IsNormalizedRot = 0x1E80EC30u;
    static constexpr ::std::uintptr_t kRva_b2NLerp = 0x1E80EC70u;
    static constexpr ::std::uintptr_t kRva_b2ComputeAngularVelocity = 0x1E80ED40u;
    static constexpr ::std::uintptr_t kRva_b2Rot_GetAngle = 0x1E80ED70u;
    static constexpr ::std::uintptr_t kRva_b2Rot_GetXAxis = 0x1E80F100u;
    static constexpr ::std::uintptr_t kRva_b2Rot_GetYAxis = 0x1E80F110u;
    static constexpr ::std::uintptr_t kRva_b2MulRot = 0x1E80F130u;
    static constexpr ::std::uintptr_t kRva_b2InvMulRot = 0x1E80F180u;
    static constexpr ::std::uintptr_t kRva_b2RelativeAngle = 0x1E80F1D0u;
    static constexpr ::std::uintptr_t kRva_b2UnwindAngle = 0x1E80F400u;
    static constexpr ::std::uintptr_t kRva_b2RotateVector = 0x1E80F420u;
    static constexpr ::std::uintptr_t kRva_b2InvRotateVector = 0x1E80F470u;
    static constexpr ::std::uintptr_t kRva_b2TransformPoint = 0x1E80F4C0u;
    static constexpr ::std::uintptr_t kRva_b2InvTransformPoint = 0x1E80F510u;
    static constexpr ::std::uintptr_t kRva_b2MulTransforms = 0x1E80F550u;
    static constexpr ::std::uintptr_t kRva_b2InvMulTransforms = 0x1E80F660u;
    static constexpr ::std::uintptr_t kRva_b2MulMV = 0x1E80F770u;
    static constexpr ::std::uintptr_t kRva_b2GetInverse22 = 0x1E80F7B0u;
    static constexpr ::std::uintptr_t kRva_b2Solve22 = 0x1E80F800u;
    static constexpr ::std::uintptr_t kRva_b2AABB_Contains = 0x1E80F890u;
    static constexpr ::std::uintptr_t kRva_b2AABB_Center = 0x1E80F8D0u;
    static constexpr ::std::uintptr_t kRva_b2AABB_Extents = 0x1E80F910u;
    static constexpr ::std::uintptr_t kRva_b2AABB_Union = 0x1E80F950u;
    static constexpr ::std::uintptr_t kRva_b2AABB_Overlaps = 0x1E80FA00u;
    static constexpr ::std::uintptr_t kRva_b2MakeAABB = 0x1E80FA40u;
    static constexpr ::std::uintptr_t kRva_b2PlaneSeparation = 0x1E80FDC0u;
    static constexpr ::std::uintptr_t kRva_b2SpringDamper = 0x1E80FE50u;
    static constexpr ::std::uintptr_t kRva_b2IsValidFloat = 0x1E80FE90u;
    static constexpr ::std::uintptr_t kRva_b2IsValidVec2 = 0x1E80FEA0u;
    static constexpr ::std::uintptr_t kRva_b2IsValidRotation = 0x1E80FED0u;
    static constexpr ::std::uintptr_t kRva_b2IsValidTransform = 0x1E80FFA0u;
    static constexpr ::std::uintptr_t kRva_b2IsValidAABB = 0x1E810140u;
    static constexpr ::std::uintptr_t kRva_b2IsValidPlane = 0x1E810270u;
    static constexpr ::std::uintptr_t kRva_b2Atan2 = 0x1E80EF60u;
    static constexpr ::std::uintptr_t kRva_b2ComputeCosSin = 0x1E80EA60u;
    static constexpr ::std::uintptr_t kRva_b2ComputeRotationBetweenUnitVectors = 0x1E810400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MathFunction_TypeDefinitionIndex = 38298u;
#pragma pack(push, 1)
class B2MathFunction : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform* StaticGet_b2Transform_identity() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform*>(::Il2CppClass::GetStaticFieldFromIndex(B2MathFunction_TypeDefinitionIndex, 0x15240u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot* StaticGet_b2Rot_identity() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot*>(::Il2CppClass::GetStaticFieldFromIndex(B2MathFunction_TypeDefinitionIndex, 0x15250u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22* StaticGet_b2Mat22_zero() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22*>(::Il2CppClass::GetStaticFieldFromIndex(B2MathFunction_TypeDefinitionIndex, 0x15258u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2* StaticGet_b2Vec2_zero() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2*>(::Il2CppClass::GetStaticFieldFromIndex(B2MathFunction_TypeDefinitionIndex, 0x15268u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E810520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2MinInt = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2MinInt { static constexpr ::std::uintptr_t rva = 0x1E80E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MinInt"; using Fn = Fn_b2MinInt; };
    static ::System::Int32 b2MinInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MININT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MININT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MaxInt = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2MaxInt { static constexpr ::std::uintptr_t rva = 0x1E80E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MaxInt"; using Fn = Fn_b2MaxInt; };
    static ::System::Int32 b2MaxInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AbsInt = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2AbsInt { static constexpr ::std::uintptr_t rva = 0x1E80E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AbsInt"; using Fn = Fn_b2AbsInt; };
    static ::System::Int32 b2AbsInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ClampInt = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ClampInt { static constexpr ::std::uintptr_t rva = 0x1E80E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClampInt"; using Fn = Fn_b2ClampInt; };
    static ::System::Int32 b2ClampInt(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MinFloat = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MinFloat { static constexpr ::std::uintptr_t rva = 0x1E80E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MinFloat"; using Fn = Fn_b2MinFloat; };
    static ::System::Single b2MinFloat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MINFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MINFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MaxFloat = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MaxFloat { static constexpr ::std::uintptr_t rva = 0x1E80E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MaxFloat"; using Fn = Fn_b2MaxFloat; };
    static ::System::Single b2MaxFloat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAXFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AbsFloat = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2AbsFloat { static constexpr ::std::uintptr_t rva = 0x1E80E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AbsFloat"; using Fn = Fn_b2AbsFloat; };
    static ::System::Single b2AbsFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABSFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ClampFloat = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2ClampFloat { static constexpr ::std::uintptr_t rva = 0x1E80E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClampFloat"; using Fn = Fn_b2ClampFloat; };
    static ::System::Single b2ClampFloat(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMPFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Dot = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Dot { static constexpr ::std::uintptr_t rva = 0x1E80E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Dot"; using Fn = Fn_b2Dot; };
    static ::System::Single b2Dot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Cross = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Cross { static constexpr ::std::uintptr_t rva = 0x1E80E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Cross"; using Fn = Fn_b2Cross; };
    static ::System::Single b2Cross(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CrossVS = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook_b2CrossVS { static constexpr ::std::uintptr_t rva = 0x1E80E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CrossVS"; using Fn = Fn_b2CrossVS; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2CrossVS(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSVS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CrossSV = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2CrossSV { static constexpr ::std::uintptr_t rva = 0x1E80E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CrossSV"; using Fn = Fn_b2CrossSV; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2CrossSV(::System::Single a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSSV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CROSSSV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2LeftPerp = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2LeftPerp { static constexpr ::std::uintptr_t rva = 0x1E80E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LeftPerp"; using Fn = Fn_b2LeftPerp; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2LeftPerp(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LEFTPERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LEFTPERP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RightPerp = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2RightPerp { static constexpr ::std::uintptr_t rva = 0x1E80E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RightPerp"; using Fn = Fn_b2RightPerp; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2RightPerp(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RIGHTPERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RIGHTPERP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Add = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Add { static constexpr ::std::uintptr_t rva = 0x1E80E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Add"; using Fn = Fn_b2Add; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Add(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Sub = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Sub { static constexpr ::std::uintptr_t rva = 0x1E80E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Sub"; using Fn = Fn_b2Sub; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Sub(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SUB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SUB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Neg = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Neg { static constexpr ::std::uintptr_t rva = 0x1E80E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Neg"; using Fn = Fn_b2Neg; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Neg(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Lerp = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Lerp { static constexpr ::std::uintptr_t rva = 0x1E80E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Lerp"; using Fn = Fn_b2Lerp; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Lerp(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Mul = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Mul { static constexpr ::std::uintptr_t rva = 0x1E80E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Mul"; using Fn = Fn_b2Mul; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Mul(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MUL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulSV = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2MulSV { static constexpr ::std::uintptr_t rva = 0x1E80E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulSV"; using Fn = Fn_b2MulSV; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2MulSV(::System::Single a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulAdd = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2MulAdd { static constexpr ::std::uintptr_t rva = 0x1E80E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulAdd"; using Fn = Fn_b2MulAdd; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2MulAdd(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::System::Single a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULADD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2MulSub = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2MulSub { static constexpr ::std::uintptr_t rva = 0x1E80E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulSub"; using Fn = Fn_b2MulSub; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2MulSub(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::System::Single a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSUB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULSUB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Abs = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Abs { static constexpr ::std::uintptr_t rva = 0x1E80E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Abs"; using Fn = Fn_b2Abs; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Abs(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Min = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Min { static constexpr ::std::uintptr_t rva = 0x1E80E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Min"; using Fn = Fn_b2Min; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Min(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Max = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Max { static constexpr ::std::uintptr_t rva = 0x1E80E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Max"; using Fn = Fn_b2Max; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Max(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Clamp = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Clamp { static constexpr ::std::uintptr_t rva = 0x1E80E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Clamp"; using Fn = Fn_b2Clamp; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Clamp(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2CLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Length = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Length { static constexpr ::std::uintptr_t rva = 0x1E80E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Length"; using Fn = Fn_b2Length; };
    static ::System::Single b2Length(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Distance = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Distance { static constexpr ::std::uintptr_t rva = 0x1E80E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Distance"; using Fn = Fn_b2Distance; };
    static ::System::Single b2Distance(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2Normalize = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Normalize { static constexpr ::std::uintptr_t rva = 0x1E80E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Normalize"; using Fn = Fn_b2Normalize; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Normalize(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsNormalized = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2IsNormalized { static constexpr ::std::uintptr_t rva = 0x1E80E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsNormalized"; using Fn = Fn_b2IsNormalized; };
    static ::System::Boolean b2IsNormalized(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetLengthAndNormalize = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2GetLengthAndNormalize { static constexpr ::std::uintptr_t rva = 0x1E80E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetLengthAndNormalize"; using Fn = Fn_b2GetLengthAndNormalize; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2GetLengthAndNormalize(::System::Single* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETLENGTHANDNORMALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::System::Single*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETLENGTHANDNORMALIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2NormalizeRot = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2NormalizeRot { static constexpr ::std::uintptr_t rva = 0x1E80E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2NormalizeRot"; using Fn = Fn_b2NormalizeRot; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2NormalizeRot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZEROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NORMALIZEROT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IntegrateRotation = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*);
    struct Hook_b2IntegrateRotation { static constexpr ::std::uintptr_t rva = 0x1E80E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IntegrateRotation"; using Fn = Fn_b2IntegrateRotation; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2IntegrateRotation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INTEGRATEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INTEGRATEROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2LengthSquared = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2LengthSquared { static constexpr ::std::uintptr_t rva = 0x1E80E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LengthSquared"; using Fn = Fn_b2LengthSquared; };
    static ::System::Single b2LengthSquared(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTHSQUARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2LENGTHSQUARED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DistanceSquared = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2DistanceSquared { static constexpr ::std::uintptr_t rva = 0x1E80E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DistanceSquared"; using Fn = Fn_b2DistanceSquared; };
    static ::System::Single b2DistanceSquared(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCESQUARED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2DISTANCESQUARED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeRot = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeRot { static constexpr ::std::uintptr_t rva = 0x1E80EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeRot"; using Fn = Fn_b2MakeRot; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2MakeRot(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MakeRotFromUnitVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2MakeRotFromUnitVector { static constexpr ::std::uintptr_t rva = 0x1E80EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeRotFromUnitVector"; using Fn = Fn_b2MakeRotFromUnitVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2MakeRotFromUnitVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROTFROMUNITVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEROTFROMUNITVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsNormalizedRot = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2IsNormalizedRot { static constexpr ::std::uintptr_t rva = 0x1E80EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsNormalizedRot"; using Fn = Fn_b2IsNormalizedRot; };
    static ::System::Boolean b2IsNormalizedRot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZEDROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISNORMALIZEDROT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2NLerp = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*);
    struct Hook_b2NLerp { static constexpr ::std::uintptr_t rva = 0x1E80EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2NLerp"; using Fn = Fn_b2NLerp; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2NLerp(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NLERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2NLERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2ComputeAngularVelocity = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*);
    struct Hook_b2ComputeAngularVelocity { static constexpr ::std::uintptr_t rva = 0x1E80ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeAngularVelocity"; using Fn = Fn_b2ComputeAngularVelocity; };
    static ::System::Single b2ComputeAngularVelocity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEANGULARVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEANGULARVELOCITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2Rot_GetAngle = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2Rot_GetAngle { static constexpr ::std::uintptr_t rva = 0x1E80ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Rot_GetAngle"; using Fn = Fn_b2Rot_GetAngle; };
    static ::System::Single b2Rot_GetAngle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Rot_GetXAxis = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2Rot_GetXAxis { static constexpr ::std::uintptr_t rva = 0x1E80F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Rot_GetXAxis"; using Fn = Fn_b2Rot_GetXAxis; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Rot_GetXAxis(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETXAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETXAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Rot_GetYAxis = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2Rot_GetYAxis { static constexpr ::std::uintptr_t rva = 0x1E80F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Rot_GetYAxis"; using Fn = Fn_b2Rot_GetYAxis; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Rot_GetYAxis(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETYAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROT_GETYAXIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MulRot = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2MulRot { static constexpr ::std::uintptr_t rva = 0x1E80F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulRot"; using Fn = Fn_b2MulRot; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2MulRot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULROT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InvMulRot = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2InvMulRot { static constexpr ::std::uintptr_t rva = 0x1E80F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InvMulRot"; using Fn = Fn_b2InvMulRot; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2InvMulRot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULROT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULROT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RelativeAngle = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2RelativeAngle { static constexpr ::std::uintptr_t rva = 0x1E80F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RelativeAngle"; using Fn = Fn_b2RelativeAngle; };
    static ::System::Single b2RelativeAngle(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RELATIVEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2RELATIVEANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2UnwindAngle = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2UnwindAngle { static constexpr ::std::uintptr_t rva = 0x1E80F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UnwindAngle"; using Fn = Fn_b2UnwindAngle; };
    static ::System::Single b2UnwindAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2UNWINDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2UNWINDANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RotateVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2RotateVector { static constexpr ::std::uintptr_t rva = 0x1E80F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RotateVector"; using Fn = Fn_b2RotateVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2RotateVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROTATEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ROTATEVECTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InvRotateVector = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2InvRotateVector { static constexpr ::std::uintptr_t rva = 0x1E80F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InvRotateVector"; using Fn = Fn_b2InvRotateVector; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2InvRotateVector(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVROTATEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVROTATEVECTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2TransformPoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2TransformPoint { static constexpr ::std::uintptr_t rva = 0x1E80F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TransformPoint"; using Fn = Fn_b2TransformPoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2TransformPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2TRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2TRANSFORMPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InvTransformPoint = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2InvTransformPoint { static constexpr ::std::uintptr_t rva = 0x1E80F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InvTransformPoint"; using Fn = Fn_b2InvTransformPoint; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2InvTransformPoint(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVTRANSFORMPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVTRANSFORMPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulTransforms = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2MulTransforms { static constexpr ::std::uintptr_t rva = 0x1E80F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulTransforms"; using Fn = Fn_b2MulTransforms; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2MulTransforms(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULTRANSFORMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InvMulTransforms = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2InvMulTransforms { static constexpr ::std::uintptr_t rva = 0x1E80F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InvMulTransforms"; using Fn = Fn_b2InvMulTransforms; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform b2InvMulTransforms(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2INVMULTRANSFORMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MulMV = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2MulMV { static constexpr ::std::uintptr_t rva = 0x1E80F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MulMV"; using Fn = Fn_b2MulMV; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2MulMV(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULMV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MULMV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetInverse22 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, const ::MethodInfo*);
    struct Hook_b2GetInverse22 { static constexpr ::std::uintptr_t rva = 0x1E80F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetInverse22"; using Fn = Fn_b2GetInverse22; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 b2GetInverse22(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETINVERSE22_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2GETINVERSE22_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Solve22 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2Solve22 { static constexpr ::std::uintptr_t rva = 0x1E80F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Solve22"; using Fn = Fn_b2Solve22; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2Solve22(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SOLVE22_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mat22, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SOLVE22_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AABB_Contains = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2AABB_Contains { static constexpr ::std::uintptr_t rva = 0x1E80F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_Contains"; using Fn = Fn_b2AABB_Contains; };
    static ::System::Boolean b2AABB_Contains(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AABB_Center = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2AABB_Center { static constexpr ::std::uintptr_t rva = 0x1E80F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_Center"; using Fn = Fn_b2AABB_Center; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2AABB_Center(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_CENTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AABB_Extents = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2AABB_Extents { static constexpr ::std::uintptr_t rva = 0x1E80F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_Extents"; using Fn = Fn_b2AABB_Extents; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 b2AABB_Extents(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_EXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_EXTENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AABB_Union = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2AABB_Union { static constexpr ::std::uintptr_t rva = 0x1E80F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_Union"; using Fn = Fn_b2AABB_Union; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2AABB_Union(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_UNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_UNION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AABB_Overlaps = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2AABB_Overlaps { static constexpr ::std::uintptr_t rva = 0x1E80FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AABB_Overlaps"; using Fn = Fn_b2AABB_Overlaps; };
    static ::System::Boolean b2AABB_Overlaps(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_OVERLAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2AABB_OVERLAPS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2MakeAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_b2MakeAABB { static constexpr ::std::uintptr_t rva = 0x1E80FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MakeAABB"; using Fn = Fn_b2MakeAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2MakeAABB(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2MAKEAABB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PlaneSeparation = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2PlaneSeparation { static constexpr ::std::uintptr_t rva = 0x1E80FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PlaneSeparation"; using Fn = Fn_b2PlaneSeparation; };
    static ::System::Single b2PlaneSeparation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2PLANESEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2PLANESEPARATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2SpringDamper = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2SpringDamper { static constexpr ::std::uintptr_t rva = 0x1E80FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SpringDamper"; using Fn = Fn_b2SpringDamper; };
    static ::System::Single b2SpringDamper(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SPRINGDAMPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2SPRINGDAMPER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_b2IsValidFloat = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2IsValidFloat { static constexpr ::std::uintptr_t rva = 0x1E80FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidFloat"; using Fn = Fn_b2IsValidFloat; };
    static ::System::Boolean b2IsValidFloat(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsValidVec2 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2IsValidVec2 { static constexpr ::std::uintptr_t rva = 0x1E80FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidVec2"; using Fn = Fn_b2IsValidVec2; };
    static ::System::Boolean b2IsValidVec2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDVEC2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDVEC2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsValidRotation = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*);
    struct Hook_b2IsValidRotation { static constexpr ::std::uintptr_t rva = 0x1E80FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidRotation"; using Fn = Fn_b2IsValidRotation; };
    static ::System::Boolean b2IsValidRotation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsValidTransform = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*);
    struct Hook_b2IsValidTransform { static constexpr ::std::uintptr_t rva = 0x1E80FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidTransform"; using Fn = Fn_b2IsValidTransform; };
    static ::System::Boolean b2IsValidTransform(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsValidAABB = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2IsValidAABB { static constexpr ::std::uintptr_t rva = 0x1E810140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidAABB"; using Fn = Fn_b2IsValidAABB; };
    static ::System::Boolean b2IsValidAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDAABB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsValidPlane = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, const ::MethodInfo*);
    struct Hook_b2IsValidPlane { static constexpr ::std::uintptr_t rva = 0x1E810270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsValidPlane"; using Fn = Fn_b2IsValidPlane; };
    static ::System::Boolean b2IsValidPlane(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Plane, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ISVALIDPLANE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2Atan2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_b2Atan2 { static constexpr ::std::uintptr_t rva = 0x1E80EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2Atan2"; using Fn = Fn_b2Atan2; };
    static ::System::Single b2Atan2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ComputeCosSin = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CosSin (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2ComputeCosSin { static constexpr ::std::uintptr_t rva = 0x1E80EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeCosSin"; using Fn = Fn_b2ComputeCosSin; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CosSin b2ComputeCosSin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTECOSSIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2CosSin (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTECOSSIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ComputeRotationBetweenUnitVectors = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*);
    struct Hook_b2ComputeRotationBetweenUnitVectors { static constexpr ::std::uintptr_t rva = 0x1E810400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ComputeRotationBetweenUnitVectors"; using Fn = Fn_b2ComputeRotationBetweenUnitVectors; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot b2ComputeRotationBetweenUnitVectors(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEROTATIONBETWEENUNITVECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MATHFUNCTION_B2COMPUTEROTATIONBETWEENUNITVECTORS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MathFunction) == 0x10, "B2MathFunction size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
