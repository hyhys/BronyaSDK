#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_ENUMERABLE_RANGE_OFFSET UNITYSDK_OFFSET(0x20F41E30)
#define SYSTEM_LINQ_ENUMERABLE_RANGEITERATOR_OFFSET UNITYSDK_OFFSET(0x20F41F90)
#define SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET UNITYSDK_OFFSET(0x20F41FF0)
#define SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_2 UNITYSDK_OFFSET(0x20F42570)
#define SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_3 UNITYSDK_OFFSET(0x20F42A60)
#define SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_4 UNITYSDK_OFFSET(0x20F42F10)
#define SYSTEM_LINQ_ENUMERABLE_MIN_OFFSET UNITYSDK_OFFSET(0x20F433C0)
#define SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET UNITYSDK_OFFSET(0x20F43940)
#define SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_2 UNITYSDK_OFFSET(0x20F43E30)
#define SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_3 UNITYSDK_OFFSET(0x20F44340)
#define SYSTEM_LINQ_ENUMERABLE_AVERAGE_OFFSET UNITYSDK_OFFSET(0x20F44830)

namespace System::Linq {
namespace offsets {
struct Enumerable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Range = 0x20F41E30u;
    static constexpr ::std::uintptr_t kRva_RangeIterator = 0x20F41F90u;
    static constexpr ::std::uintptr_t kRva_Sum = 0x20F41FF0u;
    static constexpr ::std::uintptr_t kRva_Sum_2 = 0x20F42570u;
    static constexpr ::std::uintptr_t kRva_Sum_3 = 0x20F42A60u;
    static constexpr ::std::uintptr_t kRva_Sum_4 = 0x20F42F10u;
    static constexpr ::std::uintptr_t kRva_Min = 0x20F433C0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x20F43940u;
    static constexpr ::std::uintptr_t kRva_Max_2 = 0x20F43E30u;
    static constexpr ::std::uintptr_t kRva_Max_3 = 0x20F44340u;
    static constexpr ::std::uintptr_t kRva_Average = 0x20F44830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Enumerable_TypeDefinitionIndex = 3133u;
#pragma pack(push, 1)
class Enumerable : public ::Il2CppObject {
public:
    using Iterator_1 = ::System::Linq::Enumerable__Iterator_1;
    using WhereEnumerableIterator_1 = ::System::Linq::Enumerable__WhereEnumerableIterator_1;
    using WhereArrayIterator_1 = ::System::Linq::Enumerable__WhereArrayIterator_1;
    using WhereListIterator_1 = ::System::Linq::Enumerable__WhereListIterator_1;
    using WhereSelectEnumerableIterator_2 = ::System::Linq::Enumerable__WhereSelectEnumerableIterator_2;
    using WhereSelectArrayIterator_2 = ::System::Linq::Enumerable__WhereSelectArrayIterator_2;
    using WhereSelectListIterator_2 = ::System::Linq::Enumerable__WhereSelectListIterator_2;
    using m_WhereIterator_d_u_2_1 = ::System::Linq::Enumerable__m_WhereIterator_d_u_2_1;
    using m_SelectIterator_d_u_5_2 = ::System::Linq::Enumerable__m_SelectIterator_d_u_5_2;
    using u_u_c_u_DisplayClass6_0_1 = ::System::Linq::Enumerable__u_u_c_u_DisplayClass6_0_1;
    using u_u_c_u_DisplayClass7_0_3 = ::System::Linq::Enumerable__u_u_c_u_DisplayClass7_0_3;
    using m_SelectManyIterator_d_u_17_2 = ::System::Linq::Enumerable__m_SelectManyIterator_d_u_17_2;
    using m_SelectManyIterator_d_u_23_3 = ::System::Linq::Enumerable__m_SelectManyIterator_d_u_23_3;
    using m_TakeIterator_d_u_25_1 = ::System::Linq::Enumerable__m_TakeIterator_d_u_25_1;
    using m_SkipIterator_d_u_31_1 = ::System::Linq::Enumerable__m_SkipIterator_d_u_31_1;
    using m_JoinIterator_d_u_38_4 = ::System::Linq::Enumerable__m_JoinIterator_d_u_38_4;
    using m_ConcatIterator_d_u_59_1 = ::System::Linq::Enumerable__m_ConcatIterator_d_u_59_1;
    using m_AppendIterator_d_u_61_1 = ::System::Linq::Enumerable__m_AppendIterator_d_u_61_1;
    using m_PrependIterator_d_u_63_1 = ::System::Linq::Enumerable__m_PrependIterator_d_u_63_1;
    using m_ZipIterator_d_u_65_3 = ::System::Linq::Enumerable__m_ZipIterator_d_u_65_3;
    using m_DistinctIterator_d_u_68_1 = ::System::Linq::Enumerable__m_DistinctIterator_d_u_68_1;
    using m_UnionIterator_d_u_71_1 = ::System::Linq::Enumerable__m_UnionIterator_d_u_71_1;
    using m_IntersectIterator_d_u_74_1 = ::System::Linq::Enumerable__m_IntersectIterator_d_u_74_1;
    using m_ExceptIterator_d_u_77_1 = ::System::Linq::Enumerable__m_ExceptIterator_d_u_77_1;
    using m_ReverseIterator_d_u_79_1 = ::System::Linq::Enumerable__m_ReverseIterator_d_u_79_1;
    using m_DefaultIfEmptyIterator_d_u_95_1 = ::System::Linq::Enumerable__m_DefaultIfEmptyIterator_d_u_95_1;
    using m_OfTypeIterator_d_u_97_1 = ::System::Linq::Enumerable__m_OfTypeIterator_d_u_97_1;
    using m_CastIterator_d_u_99_1 = ::System::Linq::Enumerable__m_CastIterator_d_u_99_1;
    using m_RangeIterator_d_u_115 = ::System::Linq::Enumerable__m_RangeIterator_d_u_115;
    using m_RepeatIterator_d_u_117_1 = ::System::Linq::Enumerable__m_RepeatIterator_d_u_117_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Range = ::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Range { static constexpr ::std::uintptr_t rva = 0x20F41E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range; };
    static ::Il2CppObject* Range(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_RANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_RANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RangeIterator = ::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RangeIterator { static constexpr ::std::uintptr_t rva = 0x20F41F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RangeIterator"; using Fn = Fn_RangeIterator; };
    static ::Il2CppObject* RangeIterator(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_RANGEITERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_RANGEITERATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sum = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sum { static constexpr ::std::uintptr_t rva = 0x20F41FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sum"; using Fn = Fn_Sum; };
    static ::System::Int32 Sum(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sum_2 = ::System::Int64 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sum_2 { static constexpr ::std::uintptr_t rva = 0x20F42570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sum"; using Fn = Fn_Sum_2; };
    static ::System::Int64 Sum_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sum_3 = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sum_3 { static constexpr ::std::uintptr_t rva = 0x20F42A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sum"; using Fn = Fn_Sum_3; };
    static ::System::Single Sum_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sum_4 = ::System::Double (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sum_4 { static constexpr ::std::uintptr_t rva = 0x20F42F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sum"; using Fn = Fn_Sum_4; };
    static ::System::Double Sum_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_SUM_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Min = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x20F433C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Single Min(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_MIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x20F43940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Int32 Max(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max_2 = ::System::Double (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Max_2 { static constexpr ::std::uintptr_t rva = 0x20F43E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_2; };
    static ::System::Double Max_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Max_3 = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Max_3 { static constexpr ::std::uintptr_t rva = 0x20F44340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_3; };
    static ::System::Single Max_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_MAX_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Average = ::System::Single (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Average { static constexpr ::std::uintptr_t rva = 0x20F44830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average; };
    static ::System::Single Average(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_ENUMERABLE_AVERAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_ENUMERABLE_AVERAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Enumerable) == 0x10, "Enumerable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq
