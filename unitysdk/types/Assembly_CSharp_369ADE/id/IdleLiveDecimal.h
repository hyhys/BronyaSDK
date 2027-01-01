#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6904B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF0B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xF0BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xF0C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_5 UNITYSDK_OFFSET(0xF0C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_6 UNITYSDK_OFFSET(0xF0C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POWEROF10_OFFSET UNITYSDK_OFFSET(0xD6909E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETSCALEDNUMERATOR_OFFSET UNITYSDK_OFFSET(0xF0C50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_ADD_OFFSET UNITYSDK_OFFSET(0xF0C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_SUB_OFFSET UNITYSDK_OFFSET(0xF0C80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_MUL_OFFSET UNITYSDK_OFFSET(0xF0C90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POW_OFFSET UNITYSDK_OFFSET(0xF0CA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xD6913B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xD691460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xD691510)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOUINT32_OFFSET UNITYSDK_OFFSET(0xF0CC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOINT32_OFFSET UNITYSDK_OFFSET(0xF0CD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFLOAT_OFFSET UNITYSDK_OFFSET(0xF0CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFIXPOINT_OFFSET UNITYSDK_OFFSET(0xF0CF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOLONG_OFFSET UNITYSDK_OFFSET(0xF0D00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOULONG_OFFSET UNITYSDK_OFFSET(0xF0D10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TRUNCATE_OFFSET UNITYSDK_OFFSET(0xF0D20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETLERPEDVALUE_OFFSET UNITYSDK_OFFSET(0xF0D40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD693430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0xD6934D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0xD693570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0xD6933A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0xD693630)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF0D80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET UNITYSDK_OFFSET(0xF0DB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF0E40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF0E50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD693920)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD693A10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0xD693B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET_2 UNITYSDK_OFFSET(0xD693BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0xD693CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET_2 UNITYSDK_OFFSET(0xD693E20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xD693EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xD693F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF0EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0xF0F20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRINGWITHSIGN_OFFSET UNITYSDK_OFFSET(0xF0F30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF0F40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FORMATWITHDECIMAL_OFFSET UNITYSDK_OFFSET(0xF0F60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATARAW_OFFSET UNITYSDK_OFFSET(0xF0F70)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDecimal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78691u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__numerator = 0x0u;
    static constexpr ::std::size_t kField__denominatorLog10 = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_powerOf10Table = 0x5020u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x5028u;
    static constexpr ::std::uint32_t kStatic_One = 0x5040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6904B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF0B80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xF0BD0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xF0C20u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0xF0C30u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0xF0C40u;
    static constexpr ::std::uintptr_t kRva_PowerOf10 = 0xD6909E0u;
    static constexpr ::std::uintptr_t kRva_GetScaledNumerator = 0xF0C50u;
    static constexpr ::std::uintptr_t kRva_Add = 0xF0C70u;
    static constexpr ::std::uintptr_t kRva_Sub = 0xF0C80u;
    static constexpr ::std::uintptr_t kRva_Mul = 0xF0C90u;
    static constexpr ::std::uintptr_t kRva_Pow = 0xF0CA0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0xD6913B0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0xD691460u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0xD691510u;
    static constexpr ::std::uintptr_t kRva_FloorToUint32 = 0xF0CC0u;
    static constexpr ::std::uintptr_t kRva_FloorToInt32 = 0xF0CD0u;
    static constexpr ::std::uintptr_t kRva_ToFloat = 0xF0CE0u;
    static constexpr ::std::uintptr_t kRva_ToFixPoint = 0xF0CF0u;
    static constexpr ::std::uintptr_t kRva_ToLong = 0xF0D00u;
    static constexpr ::std::uintptr_t kRva_ToULong = 0xF0D10u;
    static constexpr ::std::uintptr_t kRva_Truncate = 0xF0D20u;
    static constexpr ::std::uintptr_t kRva_GetLerpedValue = 0xF0D40u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0xD693430u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0xD6934D0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0xD693570u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0xD6933A0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0xD693630u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF0D80u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF0DB0u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF0E40u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF0E50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD693920u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD693A10u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0xD693B10u;
    static constexpr ::std::uintptr_t kRva_op_LessThan_2 = 0xD693BA0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0xD693CE0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan_2 = 0xD693E20u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0xD693EB0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0xD693F40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF0EB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0xF0F20u;
    static constexpr ::std::uintptr_t kRva_ToStringWithSign = 0xF0F30u;
    static constexpr ::std::uintptr_t kRva_ToDisplayData = 0xF0F40u;
    static constexpr ::std::uintptr_t kRva_FormatWithDecimal = 0xF0F60u;
    static constexpr ::std::uintptr_t kRva_m_ToDisplayDataRaw = 0xF0F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDecimal_TypeDefinitionIndex = 78691u;
#pragma pack(push, 1)
struct IdleLiveDecimal {
    ::System::Numerics::BigInteger _numerator; // 0x0
    ::System::Int32 _denominatorLog10; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Numerics::BigInteger>** StaticGet_s_powerOf10Table() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Numerics::BigInteger>**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDecimal_TypeDefinitionIndex, 0x5020u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal* StaticGet_Zero() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal*>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDecimal_TypeDefinitionIndex, 0x5028u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal* StaticGet_One() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal*>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDecimal_TypeDefinitionIndex, 0x5040u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6904B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xF0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xF0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0xF0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0xF0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Numerics::BigInteger a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PowerOf10 = ::System::Numerics::BigInteger (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PowerOf10 { static constexpr ::std::uintptr_t rva = 0xD6909E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PowerOf10"; using Fn = Fn_PowerOf10; };
    static ::System::Numerics::BigInteger PowerOf10(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POWEROF10_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POWEROF10_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScaledNumerator = ::System::Numerics::BigInteger (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetScaledNumerator { static constexpr ::std::uintptr_t rva = 0xF0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScaledNumerator"; using Fn = Fn_GetScaledNumerator; };
    ::System::Numerics::BigInteger GetScaledNumerator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETSCALEDNUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETSCALEDNUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xF0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::ActivityIdleLive::IdleLiveDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sub = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*);
    struct Hook_Sub { static constexpr ::std::uintptr_t rva = 0xF0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sub"; using Fn = Fn_Sub; };
    ::System::Void Sub(::RPG::Client::ActivityIdleLive::IdleLiveDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_SUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_SUB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Mul = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*);
    struct Hook_Mul { static constexpr ::std::uintptr_t rva = 0xF0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mul"; using Fn = Fn_Mul; };
    ::System::Void Mul(::RPG::Client::ActivityIdleLive::IdleLiveDecimal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_MUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_MUL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pow = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0xF0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal Pow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_POW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Addition = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0xD6913B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Addition(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0xD691460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Subtraction(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0xD691510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Multiply(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FloorToUint32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FloorToUint32 { static constexpr ::std::uintptr_t rva = 0xF0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToUint32"; using Fn = Fn_FloorToUint32; };
    ::System::UInt32 FloorToUint32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOUINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FloorToInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FloorToInt32 { static constexpr ::std::uintptr_t rva = 0xF0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloorToInt32"; using Fn = Fn_FloorToInt32; };
    ::System::Int32 FloorToInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FLOORTOINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ToFloat { static constexpr ::std::uintptr_t rva = 0xF0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFloat"; using Fn = Fn_ToFloat; };
    ::System::Single ToFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToFixPoint = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ToFixPoint { static constexpr ::std::uintptr_t rva = 0xF0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFixPoint"; using Fn = Fn_ToFixPoint; };
    ::RPG::GameCore::FixPoint ToFixPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFIXPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOFIXPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToLong = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToLong { static constexpr ::std::uintptr_t rva = 0xF0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLong"; using Fn = Fn_ToLong; };
    ::System::Int64 ToLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOLONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToULong = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToULong { static constexpr ::std::uintptr_t rva = 0xF0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToULong"; using Fn = Fn_ToULong; };
    ::System::UInt64 ToULong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOULONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOULONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Truncate = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_Truncate { static constexpr ::std::uintptr_t rva = 0xF0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Truncate"; using Fn = Fn_Truncate; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal Truncate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TRUNCATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TRUNCATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLerpedValue = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLerpedValue { static constexpr ::std::uintptr_t rva = 0xF0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLerpedValue"; using Fn = Fn_GetLerpedValue; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetLerpedValue(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETLERPEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETLERPEDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_op_Implicit = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0xD693430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Implicit(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0xD6934D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Implicit_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0xD693570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Implicit_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0xD6933A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Implicit_4(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0xD693630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDecimal op_Implicit_5(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF0D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF0DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF0E40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF0E50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD693920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD693A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0xD693B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan_2 = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_LessThan_2 { static constexpr ::std::uintptr_t rva = 0xD693BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan_2; };
    static ::System::Boolean op_LessThan_2(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHAN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0xD693CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan_2 = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_GreaterThan_2 { static constexpr ::std::uintptr_t rva = 0xD693E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan_2; };
    static ::System::Boolean op_GreaterThan_2(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHAN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0xD693EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0xD693F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ActivityIdleLive::IdleLiveDecimal, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF0EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0xF0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStringWithSign = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringWithSign { static constexpr ::std::uintptr_t rva = 0xF0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringWithSign"; using Fn = Fn_ToStringWithSign; };
    ::System::String* ToStringWithSign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRINGWITHSIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TOSTRINGWITHSIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToDisplayData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ToDisplayData { static constexpr ::std::uintptr_t rva = 0xF0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDisplayData"; using Fn = Fn_ToDisplayData; };
    ::Il2CppObject* ToDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatWithDecimal = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatWithDecimal { static constexpr ::std::uintptr_t rva = 0xF0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWithDecimal"; using Fn = Fn_FormatWithDecimal; };
    ::System::String* FormatWithDecimal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FORMATWITHDECIMAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_FORMATWITHDECIMAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ToDisplayDataRaw = ::Il2CppObject* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ToDisplayDataRaw { static constexpr ::std::uintptr_t rva = 0xF0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToDisplayDataRaw"; using Fn = Fn_m_ToDisplayDataRaw; };
    ::Il2CppObject* m_ToDisplayDataRaw(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATARAW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDECIMAL_TODISPLAYDATARAW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDecimal) == 0x18, "IdleLiveDecimal size mismatch");
static_assert(offsetof(IdleLiveDecimal, _numerator) == 0x0, "IdleLiveDecimal._numerator offset mismatch");
static_assert(offsetof(IdleLiveDecimal, _denominatorLog10) == 0x10, "IdleLiveDecimal._denominatorLog10 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
