#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET UNITYSDK_OFFSET(0x20F4EFD0)
#define SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET_2 UNITYSDK_OFFSET(0x20F4EFF0)

namespace System::Linq::Expressions {
namespace offsets {
struct ConstantCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AnalyzeTypeIs = 0x20F4EFD0u;
    static constexpr ::std::uintptr_t kRva_AnalyzeTypeIs_2 = 0x20F4EFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstantCheck_TypeDefinitionIndex = 3208u;
#pragma pack(push, 1)
class ConstantCheck : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AnalyzeTypeIs = ::System::Linq::Expressions::AnalyzeTypeIsResult (*)(::System::Linq::Expressions::TypeBinaryExpression*, const ::MethodInfo*);
    struct Hook_AnalyzeTypeIs { static constexpr ::std::uintptr_t rva = 0x20F4EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnalyzeTypeIs"; using Fn = Fn_AnalyzeTypeIs; };
    static ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs(::System::Linq::Expressions::TypeBinaryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::AnalyzeTypeIsResult (*)(::System::Linq::Expressions::TypeBinaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AnalyzeTypeIs_2 = ::System::Linq::Expressions::AnalyzeTypeIsResult (*)(::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AnalyzeTypeIs_2 { static constexpr ::std::uintptr_t rva = 0x20F4EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnalyzeTypeIs"; using Fn = Fn_AnalyzeTypeIs_2; };
    static ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs_2(::System::Linq::Expressions::Expression* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::AnalyzeTypeIsResult (*)(::System::Linq::Expressions::Expression*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstantCheck) == 0x10, "ConstantCheck size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
