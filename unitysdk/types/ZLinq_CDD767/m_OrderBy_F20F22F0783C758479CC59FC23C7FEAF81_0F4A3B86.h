#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_QUICKSELECT_OFFSET UNITYSDK_OFFSET(0x21837DB0)
#define ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_PARTIALQUICKSORT_OFFSET UNITYSDK_OFFSET(0x218382B0)
#define ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MIN_OFFSET UNITYSDK_OFFSET(0x21838830)
#define ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MAX_OFFSET UNITYSDK_OFFSET(0x218389F0)

namespace ZLinq::Linq {
namespace offsets {
struct m_OrderBy_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_u_OrderByHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_QuickSelect = 0x21837DB0u;
    static constexpr ::std::uintptr_t kRva_PartialQuickSort = 0x218382B0u;
    static constexpr ::std::uintptr_t kRva_Min = 0x21838830u;
    static constexpr ::std::uintptr_t kRva_Max = 0x218389F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_OrderBy_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_u_OrderByHelper_TypeDefinitionIndex = 6150u;
#pragma pack(push, 1)
class m_OrderBy_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_u_OrderByHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_QuickSelect = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_QuickSelect { static constexpr ::std::uintptr_t rva = 0x21837DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuickSelect"; using Fn = Fn_QuickSelect; };
    static ::System::Int32 QuickSelect(::Il2CppArray<::System::Int32>* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_QUICKSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_QUICKSELECT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PartialQuickSort = ::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PartialQuickSort { static constexpr ::std::uintptr_t rva = 0x218382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PartialQuickSort"; using Fn = Fn_PartialQuickSort; };
    static ::System::Void PartialQuickSort(::Il2CppArray<::System::Int32>* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_PARTIALQUICKSORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_PARTIALQUICKSORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Min = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x21838830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Int32 Min(::Il2CppArray<::System::Int32>* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MIN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Max = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x218389F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Int32 Max(::Il2CppArray<::System::Int32>* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_LINQ_M_ORDERBY_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_U_ORDERBYHELPER_MAX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_OrderBy_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_u_OrderByHelper) == 0x10, "m_OrderBy_F20F22F0783C758479CC59FC23C7FEAF81F289B10B31CBE866E87C24F818E06F4_u_OrderByHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq::Linq
