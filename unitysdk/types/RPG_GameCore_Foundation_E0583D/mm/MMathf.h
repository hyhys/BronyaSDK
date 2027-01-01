#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_MMATHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE377E0)
#define RPG_MMATHF_SIN_OFFSET UNITYSDK_OFFSET(0x1FE0EEA0)
#define RPG_MMATHF_COS_OFFSET UNITYSDK_OFFSET(0x1FE0EE80)
#define RPG_MMATHF_TAN_OFFSET UNITYSDK_OFFSET(0x1FE36770)
#define RPG_MMATHF_ASIN_OFFSET UNITYSDK_OFFSET(0x1FE36790)
#define RPG_MMATHF_ACOS_OFFSET UNITYSDK_OFFSET(0x1FE03060)
#define RPG_MMATHF_ATAN_OFFSET UNITYSDK_OFFSET(0x1FE0FBE0)
#define RPG_MMATHF_ATAN2_OFFSET UNITYSDK_OFFSET(0x1FE367B0)
#define RPG_MMATHF_SQRT_OFFSET UNITYSDK_OFFSET(0x1FE02DC0)
#define RPG_MMATHF_ABS_OFFSET UNITYSDK_OFFSET(0x1FE02D80)
#define RPG_MMATHF_ABS_OFFSET_2 UNITYSDK_OFFSET(0x1FE338C0)
#define RPG_MMATHF_MIN_OFFSET UNITYSDK_OFFSET(0x1FE367D0)
#define RPG_MMATHF_MIN_OFFSET_2 UNITYSDK_OFFSET(0x1FE367E0)
#define RPG_MMATHF_MIN_OFFSET_3 UNITYSDK_OFFSET(0x1FE33850)
#define RPG_MMATHF_MIN_OFFSET_4 UNITYSDK_OFFSET(0x1FE368B0)
#define RPG_MMATHF_MIN_OFFSET_5 UNITYSDK_OFFSET(0x1FE368C0)
#define RPG_MMATHF_MAX_OFFSET UNITYSDK_OFFSET(0x1FE36A90)
#define RPG_MMATHF_MAX_OFFSET_2 UNITYSDK_OFFSET(0x1FE36AA0)
#define RPG_MMATHF_MAX_OFFSET_3 UNITYSDK_OFFSET(0x1FE33890)
#define RPG_MMATHF_MAX_OFFSET_4 UNITYSDK_OFFSET(0x1FE36B70)
#define RPG_MMATHF_POW_OFFSET UNITYSDK_OFFSET(0x1FE0F5A0)
#define RPG_MMATHF_EXP_OFFSET UNITYSDK_OFFSET(0x1FE0F710)
#define RPG_MMATHF_LOG_OFFSET UNITYSDK_OFFSET(0x1FE36D40)
#define RPG_MMATHF_LOG_OFFSET_2 UNITYSDK_OFFSET(0x1FE36DF0)
#define RPG_MMATHF_LOG10_OFFSET UNITYSDK_OFFSET(0x1FE36E10)
#define RPG_MMATHF_CEIL_OFFSET UNITYSDK_OFFSET(0x1FE36E30)
#define RPG_MMATHF_FLOOR_OFFSET UNITYSDK_OFFSET(0x1FE36E40)
#define RPG_MMATHF_ROUND_OFFSET UNITYSDK_OFFSET(0x1FE36E50)
#define RPG_MMATHF_CEILTOINT_OFFSET UNITYSDK_OFFSET(0x1FE36F00)
#define RPG_MMATHF_FLOORTOINT_OFFSET UNITYSDK_OFFSET(0x1FE36F20)
#define RPG_MMATHF_ROUNDTOINT_OFFSET UNITYSDK_OFFSET(0x1FE36F40)
#define RPG_MMATHF_SIGN_OFFSET UNITYSDK_OFFSET(0x1FE02D60)
#define RPG_MMATHF_CLAMP_OFFSET UNITYSDK_OFFSET(0x1FE36FF0)
#define RPG_MMATHF_CLAMP_OFFSET_2 UNITYSDK_OFFSET(0x1FE37010)
#define RPG_MMATHF_CLAMP01_OFFSET UNITYSDK_OFFSET(0x1FE36730)
#define RPG_MMATHF_LERP_OFFSET UNITYSDK_OFFSET(0x1FE37020)
#define RPG_MMATHF_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x1FE37050)
#define RPG_MMATHF_LERPANGLE_OFFSET UNITYSDK_OFFSET(0x1FE37060)
#define RPG_MMATHF_MOVETOWARDS_OFFSET UNITYSDK_OFFSET(0x1FE37160)
#define RPG_MMATHF_MOVETOWARDSANGLE_OFFSET UNITYSDK_OFFSET(0x1FE371B0)
#define RPG_MMATHF_SMOOTHSTEP_OFFSET UNITYSDK_OFFSET(0x1FE37320)
#define RPG_MMATHF_GAMMA_OFFSET UNITYSDK_OFFSET(0x1FE37370)
#define RPG_MMATHF_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x1FE373F0)
#define RPG_MMATHF_REPEAT_OFFSET UNITYSDK_OFFSET(0x1FE37110)
#define RPG_MMATHF_PINGPONG_OFFSET UNITYSDK_OFFSET(0x1FE37430)
#define RPG_MMATHF_INVERSELERP_OFFSET UNITYSDK_OFFSET(0x1FE374A0)
#define RPG_MMATHF_DELTAANGLE_OFFSET UNITYSDK_OFFSET(0x1FE372B0)
#define RPG_MMATHF_LINEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1FE374E0)
#define RPG_MMATHF_LINESEGMENTINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1FE375D0)
#define RPG_MMATHF_RANDOMTOLONG_OFFSET UNITYSDK_OFFSET(0x1FE376E0)

namespace RPG {
namespace offsets {
struct MMathf_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6405u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Epsilon = 0x320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE377E0u;
    static constexpr ::std::uintptr_t kRva_Sin = 0x1FE0EEA0u;
    static constexpr ::std::uintptr_t kRva_Cos = 0x1FE0EE80u;
    static constexpr ::std::uintptr_t kRva_Tan = 0x1FE36770u;
    static constexpr ::std::uintptr_t kRva_Asin = 0x1FE36790u;
    static constexpr ::std::uintptr_t kRva_Acos = 0x1FE03060u;
    static constexpr ::std::uintptr_t kRva_Atan = 0x1FE0FBE0u;
    static constexpr ::std::uintptr_t kRva_Atan2 = 0x1FE367B0u;
    static constexpr ::std::uintptr_t kRva_Sqrt = 0x1FE02DC0u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1FE02D80u;
    static constexpr ::std::uintptr_t kRva_Abs_2 = 0x1FE338C0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1FE367D0u;
    static constexpr ::std::uintptr_t kRva_Min_2 = 0x1FE367E0u;
    static constexpr ::std::uintptr_t kRva_Min_3 = 0x1FE33850u;
    static constexpr ::std::uintptr_t kRva_Min_4 = 0x1FE368B0u;
    static constexpr ::std::uintptr_t kRva_Min_5 = 0x1FE368C0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1FE36A90u;
    static constexpr ::std::uintptr_t kRva_Max_2 = 0x1FE36AA0u;
    static constexpr ::std::uintptr_t kRva_Max_3 = 0x1FE33890u;
    static constexpr ::std::uintptr_t kRva_Max_4 = 0x1FE36B70u;
    static constexpr ::std::uintptr_t kRva_Pow = 0x1FE0F5A0u;
    static constexpr ::std::uintptr_t kRva_Exp = 0x1FE0F710u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1FE36D40u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0x1FE36DF0u;
    static constexpr ::std::uintptr_t kRva_Log10 = 0x1FE36E10u;
    static constexpr ::std::uintptr_t kRva_Ceil = 0x1FE36E30u;
    static constexpr ::std::uintptr_t kRva_Floor = 0x1FE36E40u;
    static constexpr ::std::uintptr_t kRva_Round = 0x1FE36E50u;
    static constexpr ::std::uintptr_t kRva_CeilToInt = 0x1FE36F00u;
    static constexpr ::std::uintptr_t kRva_FloorToInt = 0x1FE36F20u;
    static constexpr ::std::uintptr_t kRva_RoundToInt = 0x1FE36F40u;
    static constexpr ::std::uintptr_t kRva_Sign = 0x1FE02D60u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0x1FE36FF0u;
    static constexpr ::std::uintptr_t kRva_Clamp_2 = 0x1FE37010u;
    static constexpr ::std::uintptr_t kRva_Clamp01 = 0x1FE36730u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x1FE37020u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x1FE37050u;
    static constexpr ::std::uintptr_t kRva_LerpAngle = 0x1FE37060u;
    static constexpr ::std::uintptr_t kRva_MoveTowards = 0x1FE37160u;
    static constexpr ::std::uintptr_t kRva_MoveTowardsAngle = 0x1FE371B0u;
    static constexpr ::std::uintptr_t kRva_SmoothStep = 0x1FE37320u;
    static constexpr ::std::uintptr_t kRva_Gamma = 0x1FE37370u;
    static constexpr ::std::uintptr_t kRva_Approximately = 0x1FE373F0u;
    static constexpr ::std::uintptr_t kRva_Repeat = 0x1FE37110u;
    static constexpr ::std::uintptr_t kRva_PingPong = 0x1FE37430u;
    static constexpr ::std::uintptr_t kRva_InverseLerp = 0x1FE374A0u;
    static constexpr ::std::uintptr_t kRva_DeltaAngle = 0x1FE372B0u;
    static constexpr ::std::uintptr_t kRva_LineIntersection = 0x1FE374E0u;
    static constexpr ::std::uintptr_t kRva_LineSegmentIntersection = 0x1FE375D0u;
    static constexpr ::std::uintptr_t kRva_RandomToLong = 0x1FE376E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMathf_TypeDefinitionIndex = 6405u;
#pragma pack(push, 1)
struct MMathf {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_Epsilon() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MMathf_TypeDefinitionIndex, 0x320u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE377E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Sin = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sin { static constexpr ::std::uintptr_t rva = 0x1FE0EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sin"; using Fn = Fn_Sin; };
    static ::System::Single Sin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_SIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_SIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cos = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Cos { static constexpr ::std::uintptr_t rva = 0x1FE0EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cos"; using Fn = Fn_Cos; };
    static ::System::Single Cos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_COS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_COS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tan = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Tan { static constexpr ::std::uintptr_t rva = 0x1FE36770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tan"; using Fn = Fn_Tan; };
    static ::System::Single Tan(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_TAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_TAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Asin = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Asin { static constexpr ::std::uintptr_t rva = 0x1FE36790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Asin"; using Fn = Fn_Asin; };
    static ::System::Single Asin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ASIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ASIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Acos = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Acos { static constexpr ::std::uintptr_t rva = 0x1FE03060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acos"; using Fn = Fn_Acos; };
    static ::System::Single Acos(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ACOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ACOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Atan { static constexpr ::std::uintptr_t rva = 0x1FE0FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan"; using Fn = Fn_Atan; };
    static ::System::Single Atan(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ATAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ATAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan2 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Atan2 { static constexpr ::std::uintptr_t rva = 0x1FE367B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan2"; using Fn = Fn_Atan2; };
    static ::System::Single Atan2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sqrt = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sqrt { static constexpr ::std::uintptr_t rva = 0x1FE02DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqrt"; using Fn = Fn_Sqrt; };
    static ::System::Single Sqrt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1FE02D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::System::Single Abs(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs_2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Abs_2 { static constexpr ::std::uintptr_t rva = 0x1FE338C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs_2; };
    static ::System::Int32 Abs_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ABS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ABS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Min = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1FE367D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Single Min(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_2 = ::System::Single (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_Min_2 { static constexpr ::std::uintptr_t rva = 0x1FE367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_2; };
    static ::System::Single Min_2(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MIN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Min_3 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Min_3 { static constexpr ::std::uintptr_t rva = 0x1FE33850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_3; };
    static ::System::Int32 Min_3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MIN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MIN_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_4 = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Min_4 { static constexpr ::std::uintptr_t rva = 0x1FE368B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_4; };
    static ::System::UInt32 Min_4(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MIN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MIN_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_5 = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Min_5 { static constexpr ::std::uintptr_t rva = 0x1FE368C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_5; };
    static ::System::Int32 Min_5(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MIN_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MIN_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1FE36A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Single Max(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_2 = ::System::Single (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_Max_2 { static constexpr ::std::uintptr_t rva = 0x1FE36AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_2; };
    static ::System::Single Max_2(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MAX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MAX_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max_3 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Max_3 { static constexpr ::std::uintptr_t rva = 0x1FE33890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_3; };
    static ::System::Int32 Max_3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MAX_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MAX_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_4 = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_Max_4 { static constexpr ::std::uintptr_t rva = 0x1FE36B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_4; };
    static ::System::Int32 Max_4(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MAX_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MAX_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pow = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0x1FE0F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    static ::System::Single Pow(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_POW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_POW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Exp = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Exp { static constexpr ::std::uintptr_t rva = 0x1FE0F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exp"; using Fn = Fn_Exp; };
    static ::System::Single Exp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_EXP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1FE36D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Single Log(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0x1FE36DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Single Log_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LOG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LOG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log10 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Log10 { static constexpr ::std::uintptr_t rva = 0x1FE36E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log10"; using Fn = Fn_Log10; };
    static ::System::Single Log10(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LOG10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LOG10_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ceil = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Ceil { static constexpr ::std::uintptr_t rva = 0x1FE36E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceil"; using Fn = Fn_Ceil; };
    static ::System::Single Ceil(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CEIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CEIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Floor = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Floor { static constexpr ::std::uintptr_t rva = 0x1FE36E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Floor"; using Fn = Fn_Floor; };
    static ::System::Single Floor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_FLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_FLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Round { static constexpr ::std::uintptr_t rva = 0x1FE36E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round; };
    static ::System::Single Round(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CeilToInt = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CeilToInt { static constexpr ::std::uintptr_t rva = 0x1FE36F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilToInt"; using Fn = Fn_CeilToInt; };
    static ::System::Int32 CeilToInt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CEILTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CEILTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FloorToInt = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FloorToInt { static constexpr ::std::uintptr_t rva = 0x1FE36F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToInt"; using Fn = Fn_FloorToInt; };
    static ::System::Int32 FloorToInt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_FLOORTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_FLOORTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RoundToInt = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_RoundToInt { static constexpr ::std::uintptr_t rva = 0x1FE36F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoundToInt"; using Fn = Fn_RoundToInt; };
    static ::System::Int32 RoundToInt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_ROUNDTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_ROUNDTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sign { static constexpr ::std::uintptr_t rva = 0x1FE02D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign; };
    static ::System::Single Sign(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_SIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_SIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clamp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0x1FE36FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    static ::System::Single Clamp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CLAMP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clamp_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Clamp_2 { static constexpr ::std::uintptr_t rva = 0x1FE37010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp_2; };
    static ::System::Int32 Clamp_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CLAMP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CLAMP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clamp01 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Clamp01 { static constexpr ::std::uintptr_t rva = 0x1FE36730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clamp01"; using Fn = Fn_Clamp01; };
    static ::System::Single Clamp01(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_CLAMP01_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_CLAMP01_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Lerp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x1FE37020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::System::Single Lerp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x1FE37050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::System::Single LerpUnclamped(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpAngle = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpAngle { static constexpr ::std::uintptr_t rva = 0x1FE37060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpAngle"; using Fn = Fn_LerpAngle; };
    static ::System::Single LerpAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LERPANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LERPANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveTowards = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTowards { static constexpr ::std::uintptr_t rva = 0x1FE37160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTowards"; using Fn = Fn_MoveTowards; };
    static ::System::Single MoveTowards(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MOVETOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MOVETOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveTowardsAngle = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTowardsAngle { static constexpr ::std::uintptr_t rva = 0x1FE371B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTowardsAngle"; using Fn = Fn_MoveTowardsAngle; };
    static ::System::Single MoveTowardsAngle(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_MOVETOWARDSANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_MOVETOWARDSANGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SmoothStep = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SmoothStep { static constexpr ::std::uintptr_t rva = 0x1FE37320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmoothStep"; using Fn = Fn_SmoothStep; };
    static ::System::Single SmoothStep(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_SMOOTHSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_SMOOTHSTEP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Gamma = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Gamma { static constexpr ::std::uintptr_t rva = 0x1FE37370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Gamma"; using Fn = Fn_Gamma; };
    static ::System::Single Gamma(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_GAMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_GAMMA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Approximately = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Approximately { static constexpr ::std::uintptr_t rva = 0x1FE373F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately; };
    static ::System::Boolean Approximately(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_APPROXIMATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_APPROXIMATELY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Repeat = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Repeat { static constexpr ::std::uintptr_t rva = 0x1FE37110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Repeat"; using Fn = Fn_Repeat; };
    static ::System::Single Repeat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_REPEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_REPEAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PingPong = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PingPong { static constexpr ::std::uintptr_t rva = 0x1FE37430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PingPong"; using Fn = Fn_PingPong; };
    static ::System::Single PingPong(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_PINGPONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_PINGPONG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InverseLerp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseLerp { static constexpr ::std::uintptr_t rva = 0x1FE374A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp; };
    static ::System::Single InverseLerp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_INVERSELERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_INVERSELERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DeltaAngle = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DeltaAngle { static constexpr ::std::uintptr_t rva = 0x1FE372B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeltaAngle"; using Fn = Fn_DeltaAngle; };
    static ::System::Single DeltaAngle(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_DELTAANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_DELTAANGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_LineIntersection { static constexpr ::std::uintptr_t rva = 0x1FE374E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineIntersection"; };
    template <typename _SdkP0 = ::RPG::MVector2, typename _SdkP1 = ::RPG::MVector2, typename _SdkP2 = ::RPG::MVector2, typename _SdkP3 = ::RPG::MVector2>
    static ::System::Boolean LineIntersection(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, ::RPG::MVector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LINEINTERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(_SdkP0, _SdkP1, _SdkP2, _SdkP3, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LINEINTERSECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    struct Hook_LineSegmentIntersection { static constexpr ::std::uintptr_t rva = 0x1FE375D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LineSegmentIntersection"; };
    template <typename _SdkP0 = ::RPG::MVector2, typename _SdkP1 = ::RPG::MVector2, typename _SdkP2 = ::RPG::MVector2, typename _SdkP3 = ::RPG::MVector2>
    static ::System::Boolean LineSegmentIntersection(_SdkP0 a1, _SdkP1 a2, _SdkP2 a3, _SdkP3 a4, ::RPG::MVector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_LINESEGMENTINTERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(_SdkP0, _SdkP1, _SdkP2, _SdkP3, ::RPG::MVector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_LINESEGMENTINTERSECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RandomToLong = ::System::Int64 (*)(::System::Random*, const ::MethodInfo*);
    struct Hook_RandomToLong { static constexpr ::std::uintptr_t rva = 0x1FE376E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomToLong"; using Fn = Fn_RandomToLong; };
    static ::System::Int64 RandomToLong(::System::Random* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MMATHF_RANDOMTOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Random*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MMATHF_RANDOMTOLONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMathf) == 0x1, "MMathf size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
