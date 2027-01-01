#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_RPMATH_NEARDIST_OFFSET UNITYSDK_OFFSET(0x1EC72710)
#define RPG_CUSTOMRP_RPMATH_DOT_OFFSET UNITYSDK_OFFSET(0x1EC72740)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET UNITYSDK_OFFSET(0x1EC72760)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET UNITYSDK_OFFSET(0x1EC72780)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_2 UNITYSDK_OFFSET(0x1EC727B0)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_3 UNITYSDK_OFFSET(0x1EC727E0)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_4 UNITYSDK_OFFSET(0x1EC72810)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_6 UNITYSDK_OFFSET(0x1EC72820)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_7 UNITYSDK_OFFSET(0x1EC72870)
#define RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET UNITYSDK_OFFSET(0x1EC728C0)
#define RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET_2 UNITYSDK_OFFSET(0x1EC72A60)
#define RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET UNITYSDK_OFFSET(0x1EC72B90)
#define RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET_2 UNITYSDK_OFFSET(0x1EC72E10)
#define RPG_CUSTOMRP_RPMATH_INTERSECTSAABB_OFFSET UNITYSDK_OFFSET(0x1EC73090)
#define RPG_CUSTOMRP_RPMATH_VECTOR2AABBSQR_OFFSET UNITYSDK_OFFSET(0x1EC730F0)
#define RPG_CUSTOMRP_RPMATH_BOXINTERSECTFRUSTUM_OFFSET UNITYSDK_OFFSET(0x1EC73150)
#define RPG_CUSTOMRP_RPMATH_TRANSFORMBOUNDS_OFFSET UNITYSDK_OFFSET(0x1EC73280)
#define RPG_CUSTOMRP_RPMATH_SET_OFFSET UNITYSDK_OFFSET(0x1EC73710)
#define RPG_CUSTOMRP_RPMATH_ADD_OFFSET UNITYSDK_OFFSET(0x1EC73730)
#define RPG_CUSTOMRP_RPMATH_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1EC737D0)
#define RPG_CUSTOMRP_RPMATH_ADDMUL_OFFSET UNITYSDK_OFFSET(0x1EC73780)
#define RPG_CUSTOMRP_RPMATH_MAD_OFFSET UNITYSDK_OFFSET(0x1EC737F0)
#define RPG_CUSTOMRP_RPMATH_SUB_OFFSET UNITYSDK_OFFSET(0x1EC737B0)
#define RPG_CUSTOMRP_RPMATH_MUL_OFFSET UNITYSDK_OFFSET(0x1EC736D0)
#define RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1EC648B0)
#define RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x1EC45980)
#define RPG_CUSTOMRP_RPMATH_MIN2_OFFSET UNITYSDK_OFFSET(0x1EC736F0)
#define RPG_CUSTOMRP_RPMATH_MAX2_OFFSET UNITYSDK_OFFSET(0x1EC73760)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_2 UNITYSDK_OFFSET(0x1EC73820)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_3 UNITYSDK_OFFSET(0x1EC447D0)
#define RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET UNITYSDK_OFFSET(0x1EC73850)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_4 UNITYSDK_OFFSET(0x1EC73890)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_8 UNITYSDK_OFFSET(0x1EC738E0)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_9 UNITYSDK_OFFSET(0x1EC73920)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_10 UNITYSDK_OFFSET(0x1EC73970)
#define RPG_CUSTOMRP_RPMATH_SQR_OFFSET UNITYSDK_OFFSET(0x1EC44A50)
#define RPG_CUSTOMRP_RPMATH_SQR_OFFSET_2 UNITYSDK_OFFSET(0x1EC739D0)
#define RPG_CUSTOMRP_RPMATH_DOT_OFFSET_2 UNITYSDK_OFFSET(0x1EC44A90)
#define RPG_CUSTOMRP_RPMATH_GETRANDOM2D_OFFSET UNITYSDK_OFFSET(0x1EC73A10)
#define RPG_CUSTOMRP_RPMATH_SET_OFFSET_2 UNITYSDK_OFFSET(0x1EC73A90)
#define RPG_CUSTOMRP_RPMATH_MUL_OFFSET_2 UNITYSDK_OFFSET(0x1EC73B00)
#define RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET UNITYSDK_OFFSET(0x1EC73CD0)
#define RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET_2 UNITYSDK_OFFSET(0x1EC73660)
#define RPG_CUSTOMRP_RPMATH_SETCOLUMN_OFFSET UNITYSDK_OFFSET(0x1EC73D70)
#define RPG_CUSTOMRP_RPMATH_MULINDEX_OFFSET UNITYSDK_OFFSET(0x1EC73E00)
#define RPG_CUSTOMRP_RPMATH_MULCOLUMN_OFFSET UNITYSDK_OFFSET(0x1EC73EC0)
#define RPG_CUSTOMRP_RPMATH_SETIDENTITY_OFFSET UNITYSDK_OFFSET(0x1EC73F90)
#define RPG_CUSTOMRP_RPMATH_SETORTHO_OFFSET UNITYSDK_OFFSET(0x1EC73FC0)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_5 UNITYSDK_OFFSET(0x1EC44860)
#define RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_2 UNITYSDK_OFFSET(0x1EC74070)
#define RPG_CUSTOMRP_RPMATH_RGB_NEWA_OFFSET UNITYSDK_OFFSET(0x1EC74260)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_6 UNITYSDK_OFFSET(0x1EC74280)
#define RPG_CUSTOMRP_RPMATH_GAMMATOLINEARSPACEHDR_OFFSET UNITYSDK_OFFSET(0x1EC742D0)
#define RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_11 UNITYSDK_OFFSET(0x1EC74330)
#define RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_7 UNITYSDK_OFFSET(0x1EC44810)
#define RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_3 UNITYSDK_OFFSET(0x1EC74390)

namespace RPG::CustomRP {
namespace offsets {
struct RPMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_boundTmp = 0x30A0u;
    static constexpr ::std::uint32_t kStatic_tmp0 = 0x3130u;
    static constexpr ::std::uint32_t kStatic_tmpMatrix0 = 0x313Cu;
    static constexpr ::std::uint32_t kStatic_tmp1 = 0x317Cu;
    static constexpr ::std::uintptr_t kRva_NearDist = 0x1EC72710u;
    static constexpr ::std::uintptr_t kRva_Dot = 0x1EC72740u;
    static constexpr ::std::uintptr_t kRva_IsSame = 0x1EC72760u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame = 0x1EC72780u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_2 = 0x1EC727B0u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_3 = 0x1EC727E0u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_4 = 0x1EC72810u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_6 = 0x1EC72820u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_7 = 0x1EC72870u;
    static constexpr ::std::uintptr_t kRva_NearDistPoint2AABB = 0x1EC728C0u;
    static constexpr ::std::uintptr_t kRva_NearDistPoint2AABB_2 = 0x1EC72A60u;
    static constexpr ::std::uintptr_t kRva_NearPoint2AABB = 0x1EC72B90u;
    static constexpr ::std::uintptr_t kRva_NearPoint2AABB_2 = 0x1EC72E10u;
    static constexpr ::std::uintptr_t kRva_IntersectsAABB = 0x1EC73090u;
    static constexpr ::std::uintptr_t kRva_Vector2AABBSqr = 0x1EC730F0u;
    static constexpr ::std::uintptr_t kRva_BoxIntersectFrustum = 0x1EC73150u;
    static constexpr ::std::uintptr_t kRva_TransformBounds = 0x1EC73280u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1EC73710u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1EC73730u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1EC737D0u;
    static constexpr ::std::uintptr_t kRva_AddMul = 0x1EC73780u;
    static constexpr ::std::uintptr_t kRva_Mad = 0x1EC737F0u;
    static constexpr ::std::uintptr_t kRva_Sub = 0x1EC737B0u;
    static constexpr ::std::uintptr_t kRva_Mul = 0x1EC736D0u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1EC648B0u;
    static constexpr ::std::uintptr_t kRva_Multiply_2 = 0x1EC45980u;
    static constexpr ::std::uintptr_t kRva_Min2 = 0x1EC736F0u;
    static constexpr ::std::uintptr_t kRva_Max2 = 0x1EC73760u;
    static constexpr ::std::uintptr_t kRva_IsSame_2 = 0x1EC73820u;
    static constexpr ::std::uintptr_t kRva_IsSame_3 = 0x1EC447D0u;
    static constexpr ::std::uintptr_t kRva_IsSameRough = 0x1EC73850u;
    static constexpr ::std::uintptr_t kRva_IsSame_4 = 0x1EC73890u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_8 = 0x1EC738E0u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_9 = 0x1EC73920u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_10 = 0x1EC73970u;
    static constexpr ::std::uintptr_t kRva_Sqr = 0x1EC44A50u;
    static constexpr ::std::uintptr_t kRva_Sqr_2 = 0x1EC739D0u;
    static constexpr ::std::uintptr_t kRva_Dot_2 = 0x1EC44A90u;
    static constexpr ::std::uintptr_t kRva_GetRandom2D = 0x1EC73A10u;
    static constexpr ::std::uintptr_t kRva_Set_2 = 0x1EC73A90u;
    static constexpr ::std::uintptr_t kRva_Mul_2 = 0x1EC73B00u;
    static constexpr ::std::uintptr_t kRva_GetColumn = 0x1EC73CD0u;
    static constexpr ::std::uintptr_t kRva_GetColumn_2 = 0x1EC73660u;
    static constexpr ::std::uintptr_t kRva_SetColumn = 0x1EC73D70u;
    static constexpr ::std::uintptr_t kRva_MulIndex = 0x1EC73E00u;
    static constexpr ::std::uintptr_t kRva_MulColumn = 0x1EC73EC0u;
    static constexpr ::std::uintptr_t kRva_SetIdentity = 0x1EC73F90u;
    static constexpr ::std::uintptr_t kRva_SetOrtho = 0x1EC73FC0u;
    static constexpr ::std::uintptr_t kRva_IsSame_5 = 0x1EC44860u;
    static constexpr ::std::uintptr_t kRva_IsSameRough_2 = 0x1EC74070u;
    static constexpr ::std::uintptr_t kRva_RGB_NewA = 0x1EC74260u;
    static constexpr ::std::uintptr_t kRva_IsSame_6 = 0x1EC74280u;
    static constexpr ::std::uintptr_t kRva_GammaToLinearSpaceHDR = 0x1EC742D0u;
    static constexpr ::std::uintptr_t kRva_SetIfNotSame_11 = 0x1EC74330u;
    static constexpr ::std::uintptr_t kRva_IsSame_7 = 0x1EC44810u;
    static constexpr ::std::uintptr_t kRva_IsSameRough_3 = 0x1EC74390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPMath_TypeDefinitionIndex = 39478u;
#pragma pack(push, 1)
class RPMath : public ::Il2CppObject {
public:
    using TransformBoundsTmp = ::RPG::CustomRP::RPMath__TransformBoundsTmp;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::RPMath__TransformBoundsTmp* StaticGet_boundTmp() noexcept {
        return reinterpret_cast<::RPG::CustomRP::RPMath__TransformBoundsTmp*>(::Il2CppClass::GetStaticFieldFromIndex(RPMath_TypeDefinitionIndex, 0x30A0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tmp0() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(RPMath_TypeDefinitionIndex, 0x3130u));
    }
    [[nodiscard]] static ::UnityEngine::Matrix4x4* StaticGet_tmpMatrix0() noexcept {
        return reinterpret_cast<::UnityEngine::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(RPMath_TypeDefinitionIndex, 0x313Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_tmp1() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(RPMath_TypeDefinitionIndex, 0x317Cu));
    }
    using Fn_NearDist = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_NearDist { static constexpr ::std::uintptr_t rva = 0x1EC72710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearDist"; using Fn = Fn_NearDist; };
    static ::System::Boolean NearDist(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_NEARDIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_NEARDIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dot = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Dot { static constexpr ::std::uintptr_t rva = 0x1EC72740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot; };
    static ::System::Single Dot(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_DOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_DOT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsSame = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IsSame { static constexpr ::std::uintptr_t rva = 0x1EC72760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame; };
    static ::System::Boolean IsSame(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame = ::System::Boolean (*)(::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIfNotSame { static constexpr ::std::uintptr_t rva = 0x1EC72780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame; };
    static ::System::Boolean SetIfNotSame(::System::Single* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_2 = ::System::Boolean (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIfNotSame_2 { static constexpr ::std::uintptr_t rva = 0x1EC727B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_2; };
    static ::System::Boolean SetIfNotSame_2(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_3 = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetIfNotSame_3 { static constexpr ::std::uintptr_t rva = 0x1EC727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_3; };
    static ::System::Boolean SetIfNotSame_3(::System::UInt32* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_4 = ::System::Boolean (*)(::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIfNotSame_4 { static constexpr ::std::uintptr_t rva = 0x1EC72810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_4; };
    static ::System::Boolean SetIfNotSame_4(::System::Boolean* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_6 = ::System::Boolean (*)(::System::String**, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_6 { static constexpr ::std::uintptr_t rva = 0x1EC72820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_6; };
    static ::System::Boolean SetIfNotSame_6(::System::String** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_7 = ::System::Boolean (*)(::UnityEngine::GameObject**, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_7 { static constexpr ::std::uintptr_t rva = 0x1EC72870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_7; };
    static ::System::Boolean SetIfNotSame_7(::UnityEngine::GameObject** a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject**, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NearDistPoint2AABB = ::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NearDistPoint2AABB { static constexpr ::std::uintptr_t rva = 0x1EC728C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearDistPoint2AABB"; using Fn = Fn_NearDistPoint2AABB; };
    static ::System::Single NearDistPoint2AABB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NearDistPoint2AABB_2 = ::System::Single (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NearDistPoint2AABB_2 { static constexpr ::std::uintptr_t rva = 0x1EC72A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearDistPoint2AABB"; using Fn = Fn_NearDistPoint2AABB_2; };
    static ::System::Single NearDistPoint2AABB_2(::UnityEngine::Vector4* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_NEARDISTPOINT2AABB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NearPoint2AABB = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NearPoint2AABB { static constexpr ::std::uintptr_t rva = 0x1EC72B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearPoint2AABB"; using Fn = Fn_NearPoint2AABB; };
    static ::UnityEngine::Vector3 NearPoint2AABB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NearPoint2AABB_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_NearPoint2AABB_2 { static constexpr ::std::uintptr_t rva = 0x1EC72E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NearPoint2AABB"; using Fn = Fn_NearPoint2AABB_2; };
    static ::UnityEngine::Vector3 NearPoint2AABB_2(::UnityEngine::Vector4* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_NEARPOINT2AABB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IntersectsAABB = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IntersectsAABB { static constexpr ::std::uintptr_t rva = 0x1EC73090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectsAABB"; using Fn = Fn_IntersectsAABB; };
    static ::System::Boolean IntersectsAABB(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_INTERSECTSAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_INTERSECTSAABB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Vector2AABBSqr = ::System::Single (*)(::UnityEngine::Vector3*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_Vector2AABBSqr { static constexpr ::std::uintptr_t rva = 0x1EC730F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Vector2AABBSqr"; using Fn = Fn_Vector2AABBSqr; };
    static ::System::Single Vector2AABBSqr(::UnityEngine::Vector3* a1, ::RPG::CustomRP::AABB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_VECTOR2AABBSQR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_VECTOR2AABBSQR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BoxIntersectFrustum = ::System::Boolean (*)(::RPG::CustomRP::AABB*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*);
    struct Hook_BoxIntersectFrustum { static constexpr ::std::uintptr_t rva = 0x1EC73150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoxIntersectFrustum"; using Fn = Fn_BoxIntersectFrustum; };
    static ::System::Boolean BoxIntersectFrustum(::RPG::CustomRP::AABB* a1, ::Il2CppArray<::UnityEngine::Plane>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_BOXINTERSECTFRUSTUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::AABB*, ::Il2CppArray<::UnityEngine::Plane>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_BOXINTERSECTFRUSTUM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TransformBounds = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::RPG::CustomRP::AABB*, ::RPG::CustomRP::AABB*, const ::MethodInfo*);
    struct Hook_TransformBounds { static constexpr ::std::uintptr_t rva = 0x1EC73280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformBounds"; using Fn = Fn_TransformBounds; };
    static ::System::Void TransformBounds(::UnityEngine::Matrix4x4* a1, ::RPG::CustomRP::AABB* a2, ::RPG::CustomRP::AABB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_TRANSFORMBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::RPG::CustomRP::AABB*, ::RPG::CustomRP::AABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_TRANSFORMBOUNDS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1EC73710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    static ::System::Void Set(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1EC73730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::System::Void Add(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ADD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1EC737D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    static ::System::Void Add_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ADD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddMul = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddMul { static constexpr ::std::uintptr_t rva = 0x1EC73780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMul"; using Fn = Fn_AddMul; };
    static ::System::Void AddMul(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ADDMUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ADDMUL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Mad = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_Mad { static constexpr ::std::uintptr_t rva = 0x1EC737F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mad"; using Fn = Fn_Mad; };
    static ::System::Void Mad(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MAD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Sub = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Sub { static constexpr ::std::uintptr_t rva = 0x1EC737B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sub"; using Fn = Fn_Sub; };
    static ::System::Void Sub(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SUB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Mul = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_Mul { static constexpr ::std::uintptr_t rva = 0x1EC736D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mul"; using Fn = Fn_Mul; };
    static ::System::Void Mul(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MUL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Multiply = ::UnityEngine::Vector4 (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1EC648B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::UnityEngine::Vector4 Multiply(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x1EC45980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply_2; };
    static ::UnityEngine::Vector3 Multiply_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Min2 { static constexpr ::std::uintptr_t rva = 0x1EC736F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min2"; using Fn = Fn_Min2; };
    static ::System::Void Min2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MIN2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MIN2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Max2 = ::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Max2 { static constexpr ::std::uintptr_t rva = 0x1EC73760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max2"; using Fn = Fn_Max2; };
    static ::System::Void Max2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MAX2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MAX2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSame_2 = ::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_IsSame_2 { static constexpr ::std::uintptr_t rva = 0x1EC73820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_2; };
    static ::System::Boolean IsSame_2(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSame_3 = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IsSame_3 { static constexpr ::std::uintptr_t rva = 0x1EC447D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_3; };
    static ::System::Boolean IsSame_3(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameRough = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsSameRough { static constexpr ::std::uintptr_t rva = 0x1EC73850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameRough"; using Fn = Fn_IsSameRough; };
    static ::System::Boolean IsSameRough(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSame_4 = ::System::Boolean (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_IsSame_4 { static constexpr ::std::uintptr_t rva = 0x1EC73890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_4; };
    static ::System::Boolean IsSame_4(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_8 = ::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_8 { static constexpr ::std::uintptr_t rva = 0x1EC738E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_8; };
    static ::System::Boolean SetIfNotSame_8(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_9 = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_9 { static constexpr ::std::uintptr_t rva = 0x1EC73920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_9; };
    static ::System::Boolean SetIfNotSame_9(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_9);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIfNotSame_10 = ::System::Boolean (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_10 { static constexpr ::std::uintptr_t rva = 0x1EC73970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_10; };
    static ::System::Boolean SetIfNotSame_10(::UnityEngine::Vector4* a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sqr = ::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Sqr { static constexpr ::std::uintptr_t rva = 0x1EC44A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqr"; using Fn = Fn_Sqr; };
    static ::System::Single Sqr(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SQR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SQR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sqr_2 = ::System::Single (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Sqr_2 { static constexpr ::std::uintptr_t rva = 0x1EC739D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqr"; using Fn = Fn_Sqr_2; };
    static ::System::Single Sqr_2(::UnityEngine::Vector4* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SQR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector4*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SQR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dot_2 = ::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Dot_2 { static constexpr ::std::uintptr_t rva = 0x1EC44A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dot"; using Fn = Fn_Dot_2; };
    static ::System::Single Dot_2(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_DOT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_DOT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRandom2D = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_GetRandom2D { static constexpr ::std::uintptr_t rva = 0x1EC73A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandom2D"; using Fn = Fn_GetRandom2D; };
    static ::UnityEngine::Vector2 GetRandom2D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_GETRANDOM2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_GETRANDOM2D_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Set_2 = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Set_2 { static constexpr ::std::uintptr_t rva = 0x1EC73A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_2; };
    static ::System::Void Set_2(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SET_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Mul_2 = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_Mul_2 { static constexpr ::std::uintptr_t rva = 0x1EC73B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mul"; using Fn = Fn_Mul_2; };
    static ::System::Void Mul_2(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MUL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MUL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColumn = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetColumn { static constexpr ::std::uintptr_t rva = 0x1EC73CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColumn"; using Fn = Fn_GetColumn; };
    static ::System::Void GetColumn(::UnityEngine::Matrix4x4* a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColumn_2 = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetColumn_2 { static constexpr ::std::uintptr_t rva = 0x1EC73660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColumn"; using Fn = Fn_GetColumn_2; };
    static ::System::Void GetColumn_2(::UnityEngine::Matrix4x4* a1, ::System::Int32 a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_GETCOLUMN_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColumn = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetColumn { static constexpr ::std::uintptr_t rva = 0x1EC73D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColumn"; using Fn = Fn_SetColumn; };
    static ::System::Void SetColumn(::UnityEngine::Matrix4x4* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETCOLUMN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MulIndex = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MulIndex { static constexpr ::std::uintptr_t rva = 0x1EC73E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MulIndex"; using Fn = Fn_MulIndex; };
    static ::System::Void MulIndex(::UnityEngine::Matrix4x4* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MULINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MULINDEX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MulColumn = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MulColumn { static constexpr ::std::uintptr_t rva = 0x1EC73EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MulColumn"; using Fn = Fn_MulColumn; };
    static ::System::Void MulColumn(::UnityEngine::Matrix4x4* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_MULCOLUMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_MULCOLUMN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetIdentity = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetIdentity { static constexpr ::std::uintptr_t rva = 0x1EC73F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIdentity"; using Fn = Fn_SetIdentity; };
    static ::System::Void SetIdentity(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIDENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOrtho = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOrtho { static constexpr ::std::uintptr_t rva = 0x1EC73FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrtho"; using Fn = Fn_SetOrtho; };
    static ::System::Void SetOrtho(::UnityEngine::Matrix4x4* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETORTHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETORTHO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IsSame_5 = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_IsSame_5 { static constexpr ::std::uintptr_t rva = 0x1EC44860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_5; };
    static ::System::Boolean IsSame_5(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameRough_2 = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsSameRough_2 { static constexpr ::std::uintptr_t rva = 0x1EC74070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameRough"; using Fn = Fn_IsSameRough_2; };
    static ::System::Boolean IsSameRough_2(::UnityEngine::Matrix4x4* a1, ::UnityEngine::Matrix4x4* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::UnityEngine::Matrix4x4*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RGB_NewA = ::UnityEngine::Color (*)(::UnityEngine::Color*, ::System::Single, const ::MethodInfo*);
    struct Hook_RGB_NewA { static constexpr ::std::uintptr_t rva = 0x1EC74260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGB_NewA"; using Fn = Fn_RGB_NewA; };
    static ::UnityEngine::Color RGB_NewA(::UnityEngine::Color* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_RGB_NEWA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_RGB_NEWA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSame_6 = ::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_IsSame_6 { static constexpr ::std::uintptr_t rva = 0x1EC74280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_6; };
    static ::System::Boolean IsSame_6(::UnityEngine::Color* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GammaToLinearSpaceHDR = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GammaToLinearSpaceHDR { static constexpr ::std::uintptr_t rva = 0x1EC742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GammaToLinearSpaceHDR"; using Fn = Fn_GammaToLinearSpaceHDR; };
    static ::System::Single GammaToLinearSpaceHDR(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_GAMMATOLINEARSPACEHDR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_GAMMATOLINEARSPACEHDR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetIfNotSame_11 = ::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetIfNotSame_11 { static constexpr ::std::uintptr_t rva = 0x1EC74330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIfNotSame"; using Fn = Fn_SetIfNotSame_11; };
    static ::System::Boolean SetIfNotSame_11(::UnityEngine::Color* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_SETIFNOTSAME_OFFSET_11);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSame_7 = ::System::Boolean (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_IsSame_7 { static constexpr ::std::uintptr_t rva = 0x1EC44810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame_7; };
    static ::System::Boolean IsSame_7(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAME_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSameRough_3 = ::System::Boolean (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, const ::MethodInfo*);
    struct Hook_IsSameRough_3 { static constexpr ::std::uintptr_t rva = 0x1EC74390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameRough"; using Fn = Fn_IsSameRough_3; };
    static ::System::Boolean IsSameRough_3(::UnityEngine::Quaternion* a1, ::UnityEngine::Quaternion* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Quaternion*, ::UnityEngine::Quaternion*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPMATH_ISSAMEROUGH_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPMath) == 0x10, "RPMath size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
