#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_CTOR_OFFSET UNITYSDK_OFFSET(0x2132F600)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_COMPARE_OFFSET UNITYSDK_OFFSET(0x2132F4C0)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_AREEQUAL_OFFSET UNITYSDK_OFFSET(0x2132F510)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x2132F520)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x2132F530)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_NEGATIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x2132F540)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_POSITIVEINFINITY_OFFSET UNITYSDK_OFFSET(0x2132F550)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_ADD_OFFSET UNITYSDK_OFFSET(0x2132F560)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x2132F570)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2132F580)
#define UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_DISTANCESQUAREDBETWEENPOINTS_OFFSET UNITYSDK_OFFSET(0x2132F590)

namespace UnityEngine::ProBuilder::KdTree::Math {
namespace offsets {
struct FloatMath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132F600u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x2132F4C0u;
    static constexpr int kSlot_Compare = 11;
    static constexpr ::std::uintptr_t kRva_AreEqual = 0x2132F510u;
    static constexpr int kSlot_AreEqual = 12;
    static constexpr ::std::uintptr_t kRva_get_MinValue = 0x2132F520u;
    static constexpr int kSlot_get_MinValue = 14;
    static constexpr ::std::uintptr_t kRva_get_Zero = 0x2132F530u;
    static constexpr int kSlot_get_Zero = 15;
    static constexpr ::std::uintptr_t kRva_get_NegativeInfinity = 0x2132F540u;
    static constexpr int kSlot_get_NegativeInfinity = 16;
    static constexpr ::std::uintptr_t kRva_get_PositiveInfinity = 0x2132F550u;
    static constexpr int kSlot_get_PositiveInfinity = 17;
    static constexpr ::std::uintptr_t kRva_Add = 0x2132F560u;
    static constexpr int kSlot_Add = 18;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x2132F570u;
    static constexpr int kSlot_Subtract = 19;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x2132F580u;
    static constexpr int kSlot_Multiply = 20;
    static constexpr ::std::uintptr_t kRva_DistanceSquaredBetweenPoints = 0x2132F590u;
    static constexpr int kSlot_DistanceSquaredBetweenPoints = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatMath_TypeDefinitionIndex = 40318u;
#pragma pack(push, 1)
class FloatMath : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x2132F4C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_AreEqual = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AreEqual { static constexpr ::std::uintptr_t rva = 0x2132F510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AreEqual"; using Fn = Fn_AreEqual; };
    ::System::Boolean AreEqual(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_AREEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_AREEQUAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AreEqual(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_get_MinValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinValue { static constexpr ::std::uintptr_t rva = 0x2132F520u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MinValue"; using Fn = Fn_get_MinValue; };
    ::System::Single get_MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_MinValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Zero = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Zero { static constexpr ::std::uintptr_t rva = 0x2132F530u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Zero"; using Fn = Fn_get_Zero; };
    ::System::Single get_Zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_ZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Zero() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_NegativeInfinity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeInfinity { static constexpr ::std::uintptr_t rva = 0x2132F540u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_NegativeInfinity"; using Fn = Fn_get_NegativeInfinity; };
    ::System::Single get_NegativeInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_NEGATIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_NEGATIVEINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_NegativeInfinity() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_PositiveInfinity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveInfinity { static constexpr ::std::uintptr_t rva = 0x2132F550u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_PositiveInfinity"; using Fn = Fn_get_PositiveInfinity; };
    ::System::Single get_PositiveInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_POSITIVEINFINITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_GET_POSITIVEINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_PositiveInfinity() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Add = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2132F560u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Single Add(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_ADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_Add(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_Subtract = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x2132F570u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    ::System::Single Subtract(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_SUBTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_SUBTRACT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_Subtract(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_Multiply = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x2132F580u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    ::System::Single Multiply(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_MULTIPLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_Multiply(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_DistanceSquaredBetweenPoints = ::System::Single (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_DistanceSquaredBetweenPoints { static constexpr ::std::uintptr_t rva = 0x2132F590u; static constexpr int slot = 21; static constexpr ::std::string_view name = "DistanceSquaredBetweenPoints"; using Fn = Fn_DistanceSquaredBetweenPoints; };
    ::System::Single DistanceSquaredBetweenPoints(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_DISTANCESQUAREDBETWEENPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_KDTREE_MATH_FLOATMATH_DISTANCESQUAREDBETWEENPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Single CallVirtual_DistanceSquaredBetweenPoints(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::ProBuilder::KdTree::Math
