#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_MATH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E242060)
#define SYSTEM_MATH_ACOS_OFFSET UNITYSDK_OFFSET(0x1E2410C0)
#define SYSTEM_MATH_ASIN_OFFSET UNITYSDK_OFFSET(0x1E2410D0)
#define SYSTEM_MATH_ATAN_OFFSET UNITYSDK_OFFSET(0x1E2410E0)
#define SYSTEM_MATH_ATAN2_OFFSET UNITYSDK_OFFSET(0x1E2410F0)
#define SYSTEM_MATH_CEILING_OFFSET UNITYSDK_OFFSET(0x1E241100)
#define SYSTEM_MATH_COS_OFFSET UNITYSDK_OFFSET(0x1E241110)
#define SYSTEM_MATH_FLOOR_OFFSET UNITYSDK_OFFSET(0x1E241120)
#define SYSTEM_MATH_FLOOR_OFFSET_2 UNITYSDK_OFFSET(0x1E241190)
#define SYSTEM_MATH_INTERNALROUND_OFFSET UNITYSDK_OFFSET(0x1E2411A0)
#define SYSTEM_MATH_INTERNALTRUNCATE_OFFSET UNITYSDK_OFFSET(0x1E2413E0)
#define SYSTEM_MATH_SIN_OFFSET UNITYSDK_OFFSET(0x1E241400)
#define SYSTEM_MATH_TAN_OFFSET UNITYSDK_OFFSET(0x1E241410)
#define SYSTEM_MATH_ROUND_OFFSET UNITYSDK_OFFSET(0x1E241420)
#define SYSTEM_MATH_ROUND_OFFSET_2 UNITYSDK_OFFSET(0x1E2414D0)
#define SYSTEM_MATH_ROUND_OFFSET_3 UNITYSDK_OFFSET(0x1E241530)
#define SYSTEM_MATH_ROUND_OFFSET_4 UNITYSDK_OFFSET(0x1E241540)
#define SYSTEM_MATH_ROUND_OFFSET_5 UNITYSDK_OFFSET(0x1E241680)
#define SYSTEM_MATH_ROUND_OFFSET_6 UNITYSDK_OFFSET(0x1E2416F0)
#define SYSTEM_MATH_SPLITFRACTIONDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E241360)
#define SYSTEM_MATH_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x1E241760)
#define SYSTEM_MATH_TRUNCATE_OFFSET_2 UNITYSDK_OFFSET(0x1E2417D0)
#define SYSTEM_MATH_SQRT_OFFSET UNITYSDK_OFFSET(0x1E2417F0)
#define SYSTEM_MATH_LOG_OFFSET UNITYSDK_OFFSET(0x1E241810)
#define SYSTEM_MATH_LOG10_OFFSET UNITYSDK_OFFSET(0x1E241820)
#define SYSTEM_MATH_EXP_OFFSET UNITYSDK_OFFSET(0x1E241830)
#define SYSTEM_MATH_POW_OFFSET UNITYSDK_OFFSET(0x1E241840)
#define SYSTEM_MATH_IEEEREMAINDER_OFFSET UNITYSDK_OFFSET(0x1E241850)
#define SYSTEM_MATH_ABS_OFFSET UNITYSDK_OFFSET(0x1E241AA0)
#define SYSTEM_MATH_ABSHELPER_OFFSET UNITYSDK_OFFSET(0x1E241B20)
#define SYSTEM_MATH_ABS_OFFSET_2 UNITYSDK_OFFSET(0x1E241B90)
#define SYSTEM_MATH_ABSHELPER_OFFSET_2 UNITYSDK_OFFSET(0x1E241C20)
#define SYSTEM_MATH_ABS_OFFSET_3 UNITYSDK_OFFSET(0x1E241CA0)
#define SYSTEM_MATH_ABS_OFFSET_4 UNITYSDK_OFFSET(0x1E241CB0)
#define SYSTEM_MATH_ABS_OFFSET_5 UNITYSDK_OFFSET(0x1E241CC0)
#define SYSTEM_MATH_MAX_OFFSET UNITYSDK_OFFSET(0x1E241D60)
#define SYSTEM_MATH_MAX_OFFSET_2 UNITYSDK_OFFSET(0x1E224F90)
#define SYSTEM_MATH_MAX_OFFSET_3 UNITYSDK_OFFSET(0x1E241D70)
#define SYSTEM_MATH_MAX_OFFSET_4 UNITYSDK_OFFSET(0x1E241D80)
#define SYSTEM_MATH_MAX_OFFSET_5 UNITYSDK_OFFSET(0x1E241D90)
#define SYSTEM_MATH_MAX_OFFSET_6 UNITYSDK_OFFSET(0x1E241DA0)
#define SYSTEM_MATH_MAX_OFFSET_7 UNITYSDK_OFFSET(0x1E241DD0)
#define SYSTEM_MATH_MIN_OFFSET UNITYSDK_OFFSET(0x1E241E20)
#define SYSTEM_MATH_MIN_OFFSET_2 UNITYSDK_OFFSET(0x1E224DA0)
#define SYSTEM_MATH_MIN_OFFSET_3 UNITYSDK_OFFSET(0x1E241E30)
#define SYSTEM_MATH_MIN_OFFSET_4 UNITYSDK_OFFSET(0x1E241E40)
#define SYSTEM_MATH_MIN_OFFSET_5 UNITYSDK_OFFSET(0x1E241E50)
#define SYSTEM_MATH_MIN_OFFSET_6 UNITYSDK_OFFSET(0x1E241E90)
#define SYSTEM_MATH_LOG_OFFSET_2 UNITYSDK_OFFSET(0x1E241EE0)
#define SYSTEM_MATH_SIGN_OFFSET UNITYSDK_OFFSET(0x1E241F90)
#define SYSTEM_MATH_SIGN_OFFSET_2 UNITYSDK_OFFSET(0x1E241FA0)
#define SYSTEM_MATH_SIGN_OFFSET_3 UNITYSDK_OFFSET(0x1E241FC0)
#define SYSTEM_MATH_SIGN_OFFSET_4 UNITYSDK_OFFSET(0x1E241370)

namespace System {
namespace offsets {
struct Math_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_roundPower10Double = 0x13EB0u;
    static constexpr ::std::uint32_t kStatic_doubleRoundLimit = 0x62E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E242060u;
    static constexpr ::std::uintptr_t kRva_Acos = 0x1E2410C0u;
    static constexpr ::std::uintptr_t kRva_Asin = 0x1E2410D0u;
    static constexpr ::std::uintptr_t kRva_Atan = 0x1E2410E0u;
    static constexpr ::std::uintptr_t kRva_Atan2 = 0x1E2410F0u;
    static constexpr ::std::uintptr_t kRva_Ceiling = 0x1E241100u;
    static constexpr ::std::uintptr_t kRva_Cos = 0x1E241110u;
    static constexpr ::std::uintptr_t kRva_Floor = 0x1E241120u;
    static constexpr ::std::uintptr_t kRva_Floor_2 = 0x1E241190u;
    static constexpr ::std::uintptr_t kRva_InternalRound = 0x1E2411A0u;
    static constexpr ::std::uintptr_t kRva_InternalTruncate = 0x1E2413E0u;
    static constexpr ::std::uintptr_t kRva_Sin = 0x1E241400u;
    static constexpr ::std::uintptr_t kRva_Tan = 0x1E241410u;
    static constexpr ::std::uintptr_t kRva_Round = 0x1E241420u;
    static constexpr ::std::uintptr_t kRva_Round_2 = 0x1E2414D0u;
    static constexpr ::std::uintptr_t kRva_Round_3 = 0x1E241530u;
    static constexpr ::std::uintptr_t kRva_Round_4 = 0x1E241540u;
    static constexpr ::std::uintptr_t kRva_Round_5 = 0x1E241680u;
    static constexpr ::std::uintptr_t kRva_Round_6 = 0x1E2416F0u;
    static constexpr ::std::uintptr_t kRva_SplitFractionDouble = 0x1E241360u;
    static constexpr ::std::uintptr_t kRva_Truncate = 0x1E241760u;
    static constexpr ::std::uintptr_t kRva_Truncate_2 = 0x1E2417D0u;
    static constexpr ::std::uintptr_t kRva_Sqrt = 0x1E2417F0u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1E241810u;
    static constexpr ::std::uintptr_t kRva_Log10 = 0x1E241820u;
    static constexpr ::std::uintptr_t kRva_Exp = 0x1E241830u;
    static constexpr ::std::uintptr_t kRva_Pow = 0x1E241840u;
    static constexpr ::std::uintptr_t kRva_IEEERemainder = 0x1E241850u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1E241AA0u;
    static constexpr ::std::uintptr_t kRva_AbsHelper = 0x1E241B20u;
    static constexpr ::std::uintptr_t kRva_Abs_2 = 0x1E241B90u;
    static constexpr ::std::uintptr_t kRva_AbsHelper_2 = 0x1E241C20u;
    static constexpr ::std::uintptr_t kRva_Abs_3 = 0x1E241CA0u;
    static constexpr ::std::uintptr_t kRva_Abs_4 = 0x1E241CB0u;
    static constexpr ::std::uintptr_t kRva_Abs_5 = 0x1E241CC0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1E241D60u;
    static constexpr ::std::uintptr_t kRva_Max_2 = 0x1E224F90u;
    static constexpr ::std::uintptr_t kRva_Max_3 = 0x1E241D70u;
    static constexpr ::std::uintptr_t kRva_Max_4 = 0x1E241D80u;
    static constexpr ::std::uintptr_t kRva_Max_5 = 0x1E241D90u;
    static constexpr ::std::uintptr_t kRva_Max_6 = 0x1E241DA0u;
    static constexpr ::std::uintptr_t kRva_Max_7 = 0x1E241DD0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1E241E20u;
    static constexpr ::std::uintptr_t kRva_Min_2 = 0x1E224DA0u;
    static constexpr ::std::uintptr_t kRva_Min_3 = 0x1E241E30u;
    static constexpr ::std::uintptr_t kRva_Min_4 = 0x1E241E40u;
    static constexpr ::std::uintptr_t kRva_Min_5 = 0x1E241E50u;
    static constexpr ::std::uintptr_t kRva_Min_6 = 0x1E241E90u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0x1E241EE0u;
    static constexpr ::std::uintptr_t kRva_Sign = 0x1E241F90u;
    static constexpr ::std::uintptr_t kRva_Sign_2 = 0x1E241FA0u;
    static constexpr ::std::uintptr_t kRva_Sign_3 = 0x1E241FC0u;
    static constexpr ::std::uintptr_t kRva_Sign_4 = 0x1E241370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Math_TypeDefinitionIndex = 295u;
#pragma pack(push, 1)
class Math : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Double>** StaticGet_roundPower10Double() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Double>**>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0x13EB0u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_doubleRoundLimit() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(Math_TypeDefinitionIndex, 0x62E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E242060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Acos = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Acos { static constexpr ::std::uintptr_t rva = 0x1E2410C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acos"; using Fn = Fn_Acos; };
    static ::System::Double Acos(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ACOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ACOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Asin = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Asin { static constexpr ::std::uintptr_t rva = 0x1E2410D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Asin"; using Fn = Fn_Asin; };
    static ::System::Double Asin(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ASIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ASIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Atan { static constexpr ::std::uintptr_t rva = 0x1E2410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan"; using Fn = Fn_Atan; };
    static ::System::Double Atan(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ATAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ATAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Atan2 = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Atan2 { static constexpr ::std::uintptr_t rva = 0x1E2410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Atan2"; using Fn = Fn_Atan2; };
    static ::System::Double Atan2(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ATAN2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ATAN2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Ceiling = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Ceiling { static constexpr ::std::uintptr_t rva = 0x1E241100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling"; using Fn = Fn_Ceiling; };
    static ::System::Double Ceiling(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_CEILING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_CEILING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Cos = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Cos { static constexpr ::std::uintptr_t rva = 0x1E241110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cos"; using Fn = Fn_Cos; };
    static ::System::Double Cos(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_COS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_COS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Floor = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Floor { static constexpr ::std::uintptr_t rva = 0x1E241120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Floor"; using Fn = Fn_Floor; };
    static ::System::Decimal Floor(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_FLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_FLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Floor_2 = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Floor_2 { static constexpr ::std::uintptr_t rva = 0x1E241190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Floor"; using Fn = Fn_Floor_2; };
    static ::System::Double Floor_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_FLOOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_FLOOR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRound = ::System::Double (*)(::System::Double, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*);
    struct Hook_InternalRound { static constexpr ::std::uintptr_t rva = 0x1E2411A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRound"; using Fn = Fn_InternalRound; };
    static ::System::Double InternalRound(::System::Double a1, ::System::Int32 a2, ::System::MidpointRounding a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_INTERNALROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_INTERNALROUND_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalTruncate = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_InternalTruncate { static constexpr ::std::uintptr_t rva = 0x1E2413E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalTruncate"; using Fn = Fn_InternalTruncate; };
    static ::System::Double InternalTruncate(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_INTERNALTRUNCATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_INTERNALTRUNCATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sin = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Sin { static constexpr ::std::uintptr_t rva = 0x1E241400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sin"; using Fn = Fn_Sin; };
    static ::System::Double Sin(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tan = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Tan { static constexpr ::std::uintptr_t rva = 0x1E241410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tan"; using Fn = Fn_Tan; };
    static ::System::Double Tan(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_TAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_TAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Round { static constexpr ::std::uintptr_t rva = 0x1E241420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round; };
    static ::System::Double Round(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round_2 = ::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_Round_2 { static constexpr ::std::uintptr_t rva = 0x1E2414D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_2; };
    static ::System::Double Round_2(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Round_3 = ::System::Double (*)(::System::Double, ::System::MidpointRounding, const ::MethodInfo*);
    struct Hook_Round_3 { static constexpr ::std::uintptr_t rva = 0x1E241530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_3; };
    static ::System::Double Round_3(::System::Double a1, ::System::MidpointRounding a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::MidpointRounding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Round_4 = ::System::Double (*)(::System::Double, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*);
    struct Hook_Round_4 { static constexpr ::std::uintptr_t rva = 0x1E241540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_4; };
    static ::System::Double Round_4(::System::Double a1, ::System::Int32 a2, ::System::MidpointRounding a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Int32, ::System::MidpointRounding, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Round_5 = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Round_5 { static constexpr ::std::uintptr_t rva = 0x1E241680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_5; };
    static ::System::Decimal Round_5(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Round_6 = ::System::Decimal (*)(::System::Decimal, ::System::Int32, const ::MethodInfo*);
    struct Hook_Round_6 { static constexpr ::std::uintptr_t rva = 0x1E2416F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Round"; using Fn = Fn_Round_6; };
    static ::System::Decimal Round_6(::System::Decimal a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ROUND_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ROUND_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SplitFractionDouble = ::System::Double (*)(::System::Double*, const ::MethodInfo*);
    struct Hook_SplitFractionDouble { static constexpr ::std::uintptr_t rva = 0x1E241360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitFractionDouble"; using Fn = Fn_SplitFractionDouble; };
    static ::System::Double SplitFractionDouble(::System::Double* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SPLITFRACTIONDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SPLITFRACTIONDOUBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Truncate = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Truncate { static constexpr ::std::uintptr_t rva = 0x1E241760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Truncate"; using Fn = Fn_Truncate; };
    static ::System::Decimal Truncate(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_TRUNCATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_TRUNCATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Truncate_2 = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Truncate_2 { static constexpr ::std::uintptr_t rva = 0x1E2417D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Truncate"; using Fn = Fn_Truncate_2; };
    static ::System::Double Truncate_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_TRUNCATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_TRUNCATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sqrt = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Sqrt { static constexpr ::std::uintptr_t rva = 0x1E2417F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sqrt"; using Fn = Fn_Sqrt; };
    static ::System::Double Sqrt(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SQRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SQRT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1E241810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Double Log(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_LOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_LOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Log10 = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Log10 { static constexpr ::std::uintptr_t rva = 0x1E241820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log10"; using Fn = Fn_Log10; };
    static ::System::Double Log10(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_LOG10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_LOG10_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Exp = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Exp { static constexpr ::std::uintptr_t rva = 0x1E241830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exp"; using Fn = Fn_Exp; };
    static ::System::Double Exp(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_EXP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pow = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0x1E241840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    static ::System::Double Pow(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_POW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_POW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IEEERemainder = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_IEEERemainder { static constexpr ::std::uintptr_t rva = 0x1E241850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEERemainder"; using Fn = Fn_IEEERemainder; };
    static ::System::Double IEEERemainder(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_IEEEREMAINDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_IEEEREMAINDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abs = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1E241AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::System::Int32 Abs(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbsHelper = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AbsHelper { static constexpr ::std::uintptr_t rva = 0x1E241B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbsHelper"; using Fn = Fn_AbsHelper; };
    static ::System::Int32 AbsHelper(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABSHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABSHELPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs_2 = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_Abs_2 { static constexpr ::std::uintptr_t rva = 0x1E241B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs_2; };
    static ::System::Int64 Abs_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbsHelper_2 = ::System::Int64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_AbsHelper_2 { static constexpr ::std::uintptr_t rva = 0x1E241C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbsHelper"; using Fn = Fn_AbsHelper_2; };
    static ::System::Int64 AbsHelper_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABSHELPER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABSHELPER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs_3 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Abs_3 { static constexpr ::std::uintptr_t rva = 0x1E241CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs_3; };
    static ::System::Single Abs_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABS_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs_4 = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Abs_4 { static constexpr ::std::uintptr_t rva = 0x1E241CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs_4; };
    static ::System::Double Abs_4(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABS_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Abs_5 = ::System::Decimal (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_Abs_5 { static constexpr ::std::uintptr_t rva = 0x1E241CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs_5; };
    static ::System::Decimal Abs_5(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_ABS_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_ABS_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max = ::System::Byte (*)(::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1E241D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Byte Max(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Max_2 { static constexpr ::std::uintptr_t rva = 0x1E224F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_2; };
    static ::System::Int32 Max_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_3 = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Max_3 { static constexpr ::std::uintptr_t rva = 0x1E241D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_3; };
    static ::System::UInt32 Max_3(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_4 = ::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_Max_4 { static constexpr ::std::uintptr_t rva = 0x1E241D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_4; };
    static ::System::Int64 Max_4(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_5 = ::System::UInt64 (*)(::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Max_5 { static constexpr ::std::uintptr_t rva = 0x1E241D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_5; };
    static ::System::UInt64 Max_5(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_6 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Max_6 { static constexpr ::std::uintptr_t rva = 0x1E241DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_6; };
    static ::System::Single Max_6(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max_7 = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Max_7 { static constexpr ::std::uintptr_t rva = 0x1E241DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_7; };
    static ::System::Double Max_7(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MAX_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MAX_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min = ::System::Int16 (*)(::System::Int16, ::System::Int16, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1E241E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Int16 Min(::System::Int16 a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Int16, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Min_2 { static constexpr ::std::uintptr_t rva = 0x1E224DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_2; };
    static ::System::Int32 Min_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_3 = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Min_3 { static constexpr ::std::uintptr_t rva = 0x1E241E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_3; };
    static ::System::UInt32 Min_3(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_4 = ::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_Min_4 { static constexpr ::std::uintptr_t rva = 0x1E241E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_4; };
    static ::System::Int64 Min_4(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_5 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Min_5 { static constexpr ::std::uintptr_t rva = 0x1E241E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_5; };
    static ::System::Single Min_5(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_6 = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Min_6 { static constexpr ::std::uintptr_t rva = 0x1E241E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_6; };
    static ::System::Double Min_6(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_MIN_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_MIN_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0x1E241EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Double Log_2(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_LOG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_LOG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sign = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Sign { static constexpr ::std::uintptr_t rva = 0x1E241F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign; };
    static ::System::Int32 Sign(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign_2 = ::System::Int32 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_Sign_2 { static constexpr ::std::uintptr_t rva = 0x1E241FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign_2; };
    static ::System::Int32 Sign_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SIGN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SIGN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign_3 = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sign_3 { static constexpr ::std::uintptr_t rva = 0x1E241FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign_3; };
    static ::System::Int32 Sign_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SIGN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SIGN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign_4 = ::System::Int32 (*)(::System::Double, const ::MethodInfo*);
    struct Hook_Sign_4 { static constexpr ::std::uintptr_t rva = 0x1E241370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign_4; };
    static ::System::Int32 Sign_4(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MATH_SIGN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MATH_SIGN_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Math) == 0x10, "Math size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
