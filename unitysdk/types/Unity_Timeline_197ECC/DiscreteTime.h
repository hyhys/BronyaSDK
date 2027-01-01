#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F06540)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F065E0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3F066A0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x3F06750)
#define UNITYENGINE_TIMELINE_DISCRETETIME_CCTOR_OFFSET UNITYSDK_OFFSET(0x215337B0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_GET_TICKVALUE_OFFSET UNITYSDK_OFFSET(0x21532DA0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKBEFORE_OFFSET UNITYSDK_OFFSET(0x3F067F0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKAFTER_OFFSET UNITYSDK_OFFSET(0x3F06800)
#define UNITYENGINE_TIMELINE_DISCRETETIME_GETTICK_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_TIMELINE_DISCRETETIME_FROMTICKS_OFFSET UNITYSDK_OFFSET(0x21533230)
#define UNITYENGINE_TIMELINE_DISCRETETIME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3F06810)
#define UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x30F88C0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F06840)
#define UNITYENGINE_TIMELINE_DISCRETETIME_DOUBLETODISCRETETIME_OFFSET UNITYSDK_OFFSET(0x21532E80)
#define UNITYENGINE_TIMELINE_DISCRETETIME_FLOATTODISCRETETIME_OFFSET UNITYSDK_OFFSET(0x21532FB0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_INTTODISCRETETIME_OFFSET UNITYSDK_OFFSET(0x215330E0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x215332A0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_TOFLOAT_OFFSET UNITYSDK_OFFSET(0x215332B0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x21530090)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x215332F0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x21533340)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x2152FFF0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x21533350)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21533400)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x215334A0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215334B0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215334C0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x215334F0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x21533500)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x21533510)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x21533520)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x21533530)
#define UNITYENGINE_TIMELINE_DISCRETETIME_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x21533540)
#define UNITYENGINE_TIMELINE_DISCRETETIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x10C8E0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x10C8D0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_MIN_OFFSET UNITYSDK_OFFSET(0x21533580)
#define UNITYENGINE_TIMELINE_DISCRETETIME_MAX_OFFSET UNITYSDK_OFFSET(0x21533590)
#define UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET UNITYSDK_OFFSET(0x215335A0)
#define UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET_2 UNITYSDK_OFFSET(0x21533640)
#define UNITYENGINE_TIMELINE_DISCRETETIME_GETNEARESTTICK_OFFSET UNITYSDK_OFFSET(0x21533720)

namespace UnityEngine::Timeline {
namespace offsets {
struct DiscreteTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40404u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiscreteTime = 0x0u;
    static constexpr ::std::uint32_t kStatic_kMaxTime = 0x5DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F06540u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F065E0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3F066A0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x3F06750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215337B0u;
    static constexpr ::std::uintptr_t kRva_get_tickValue = 0x21532DA0u;
    static constexpr ::std::uintptr_t kRva_OneTickBefore = 0x3F067F0u;
    static constexpr ::std::uintptr_t kRva_OneTickAfter = 0x3F06800u;
    static constexpr ::std::uintptr_t kRva_GetTick = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_FromTicks = 0x21533230u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3F06810u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30F88C0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F06840u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_DoubleToDiscreteTime = 0x21532E80u;
    static constexpr ::std::uintptr_t kRva_FloatToDiscreteTime = 0x21532FB0u;
    static constexpr ::std::uintptr_t kRva_IntToDiscreteTime = 0x215330E0u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x215332A0u;
    static constexpr ::std::uintptr_t kRva_ToFloat = 0x215332B0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x21530090u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x215332F0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x21533340u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x2152FFF0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x21533350u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21533400u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_6 = 0x215334A0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215334B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215334C0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x215334F0u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x21533500u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0x21533510u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0x21533520u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x21533530u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x21533540u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x10C8E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x10C8D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Min = 0x21533580u;
    static constexpr ::std::uintptr_t kRva_Max = 0x21533590u;
    static constexpr ::std::uintptr_t kRva_SnapToNearestTick = 0x215335A0u;
    static constexpr ::std::uintptr_t kRva_SnapToNearestTick_2 = 0x21533640u;
    static constexpr ::std::uintptr_t kRva_GetNearestTick = 0x21533720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscreteTime_TypeDefinitionIndex = 40404u;
#pragma pack(push, 1)
struct DiscreteTime {
    ::System::Int64 m_DiscreteTime; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Timeline::DiscreteTime* StaticGet_kMaxTime() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::DiscreteTime*>(::Il2CppClass::GetStaticFieldFromIndex(DiscreteTime_TypeDefinitionIndex, 0x5DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Timeline::DiscreteTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F06540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3F066A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x3F06750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_tickValue = ::System::Double (*)(const ::MethodInfo*);
    struct Hook_get_tickValue { static constexpr ::std::uintptr_t rva = 0x21532DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tickValue"; using Fn = Fn_get_tickValue; };
    static ::System::Double get_tickValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_GET_TICKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_GET_TICKVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OneTickBefore = ::UnityEngine::Timeline::DiscreteTime (*)(void*, const ::MethodInfo*);
    struct Hook_OneTickBefore { static constexpr ::std::uintptr_t rva = 0x3F067F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OneTickBefore"; using Fn = Fn_OneTickBefore; };
    ::UnityEngine::Timeline::DiscreteTime OneTickBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OneTickAfter = ::UnityEngine::Timeline::DiscreteTime (*)(void*, const ::MethodInfo*);
    struct Hook_OneTickAfter { static constexpr ::std::uintptr_t rva = 0x3F06800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OneTickAfter"; using Fn = Fn_OneTickAfter; };
    ::UnityEngine::Timeline::DiscreteTime OneTickAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_ONETICKAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTick = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTick { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTick"; using Fn = Fn_GetTick; };
    ::System::Int64 GetTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_GETTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_GETTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTicks = ::UnityEngine::Timeline::DiscreteTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FromTicks { static constexpr ::std::uintptr_t rva = 0x21533230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromTicks"; using Fn = Fn_FromTicks; };
    static ::UnityEngine::Timeline::DiscreteTime FromTicks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_FROMTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_FROMTICKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3F06810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30F88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Timeline::DiscreteTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F06840u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_DoubleToDiscreteTime = ::System::Int64 (*)(::System::Double, const ::MethodInfo*);
    struct Hook_DoubleToDiscreteTime { static constexpr ::std::uintptr_t rva = 0x21532E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoubleToDiscreteTime"; using Fn = Fn_DoubleToDiscreteTime; };
    static ::System::Int64 DoubleToDiscreteTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_DOUBLETODISCRETETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_DOUBLETODISCRETETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FloatToDiscreteTime = ::System::Int64 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FloatToDiscreteTime { static constexpr ::std::uintptr_t rva = 0x21532FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloatToDiscreteTime"; using Fn = Fn_FloatToDiscreteTime; };
    static ::System::Int64 FloatToDiscreteTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_FLOATTODISCRETETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_FLOATTODISCRETETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IntToDiscreteTime = ::System::Int64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IntToDiscreteTime { static constexpr ::std::uintptr_t rva = 0x215330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToDiscreteTime"; using Fn = Fn_IntToDiscreteTime; };
    static ::System::Int64 IntToDiscreteTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_INTTODISCRETETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_INTTODISCRETETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x215332A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    static ::System::Double ToDouble(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_TODOUBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToFloat = ::System::Single (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ToFloat { static constexpr ::std::uintptr_t rva = 0x215332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFloat"; using Fn = Fn_ToFloat; };
    static ::System::Single ToFloat(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_TOFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_TOFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::System::Double (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x21530090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::System::Double op_Explicit(::UnityEngine::Timeline::DiscreteTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_2 = ::System::Single (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x215332F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_2; };
    static ::System::Single op_Explicit_2(::UnityEngine::Timeline::DiscreteTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_3 = ::System::Int64 (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x21533340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_3; };
    static ::System::Int64 op_Explicit_3(::UnityEngine::Timeline::DiscreteTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_4 = ::UnityEngine::Timeline::DiscreteTime (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x2152FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_4; };
    static ::UnityEngine::Timeline::DiscreteTime op_Explicit_4(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_5 = ::UnityEngine::Timeline::DiscreteTime (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x21533350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_5; };
    static ::UnityEngine::Timeline::DiscreteTime op_Explicit_5(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::Timeline::DiscreteTime (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21533400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Timeline::DiscreteTime op_Implicit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit_6 = ::UnityEngine::Timeline::DiscreteTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Explicit_6 { static constexpr ::std::uintptr_t rva = 0x215334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit_6; };
    static ::UnityEngine::Timeline::DiscreteTime op_Explicit_6(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EXPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215334B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215334C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x215334F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x21533500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0x21533510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0x21533520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Addition = ::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x21533530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::Timeline::DiscreteTime op_Addition(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x21533540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::Timeline::DiscreteTime op_Subtraction(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x10C8E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x10C8D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Min = ::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x21533580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::UnityEngine::Timeline::DiscreteTime Min(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x21533590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::UnityEngine::Timeline::DiscreteTime Max(::UnityEngine::Timeline::DiscreteTime a1, ::UnityEngine::Timeline::DiscreteTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::DiscreteTime (*)(::UnityEngine::Timeline::DiscreteTime, ::UnityEngine::Timeline::DiscreteTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SnapToNearestTick = ::System::Double (*)(::System::Double, const ::MethodInfo*);
    struct Hook_SnapToNearestTick { static constexpr ::std::uintptr_t rva = 0x215335A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapToNearestTick"; using Fn = Fn_SnapToNearestTick; };
    static ::System::Double SnapToNearestTick(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SnapToNearestTick_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SnapToNearestTick_2 { static constexpr ::std::uintptr_t rva = 0x21533640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapToNearestTick"; using Fn = Fn_SnapToNearestTick_2; };
    static ::System::Single SnapToNearestTick_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_SNAPTONEARESTTICK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNearestTick = ::System::Int64 (*)(::System::Double, const ::MethodInfo*);
    struct Hook_GetNearestTick { static constexpr ::std::uintptr_t rva = 0x21533720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNearestTick"; using Fn = Fn_GetNearestTick; };
    static ::System::Int64 GetNearestTick(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_DISCRETETIME_GETNEARESTTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_DISCRETETIME_GETNEARESTTICK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscreteTime) == 0x8, "DiscreteTime size mismatch");
static_assert(offsetof(DiscreteTime, m_DiscreteTime) == 0x0, "DiscreteTime.m_DiscreteTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
