#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_STRING_OP_EQUALITY_STRING_STRING_OFFSET UNITYSDK_OFFSET(0x20F4D980)
#define SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_MATH_POW_DOUBLE_DOUBLE_OFFSET UNITYSDK_OFFSET(0x20F4DB10)

namespace System::Linq::Expressions {
namespace offsets {
struct CachedReflectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3183u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Math_Pow_Double_Double = 0x4F180u;
    static constexpr ::std::uint32_t kStatic_s_String_op_Equality_String_String = 0x4F188u;
    static constexpr ::std::uintptr_t kRva_get_String_op_Equality_String_String = 0x20F4D980u;
    static constexpr ::std::uintptr_t kRva_get_Math_Pow_Double_Double = 0x20F4DB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CachedReflectionInfo_TypeDefinitionIndex = 3183u;
#pragma pack(push, 1)
class CachedReflectionInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_s_Math_Pow_Double_Double() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(CachedReflectionInfo_TypeDefinitionIndex, 0x4F180u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_s_String_op_Equality_String_String() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(CachedReflectionInfo_TypeDefinitionIndex, 0x4F188u));
    }
    using Fn_get_String_op_Equality_String_String = ::System::Reflection::MethodInfo_* (*)(const ::MethodInfo*);
    struct Hook_get_String_op_Equality_String_String { static constexpr ::std::uintptr_t rva = 0x20F4D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String_op_Equality_String_String"; using Fn = Fn_get_String_op_Equality_String_String; };
    static ::System::Reflection::MethodInfo_* get_String_op_Equality_String_String(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_STRING_OP_EQUALITY_STRING_STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_STRING_OP_EQUALITY_STRING_STRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Math_Pow_Double_Double = ::System::Reflection::MethodInfo_* (*)(const ::MethodInfo*);
    struct Hook_get_Math_Pow_Double_Double { static constexpr ::std::uintptr_t rva = 0x20F4DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Math_Pow_Double_Double"; using Fn = Fn_get_Math_Pow_Double_Double; };
    static ::System::Reflection::MethodInfo_* get_Math_Pow_Double_Double(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_MATH_POW_DOUBLE_DOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CACHEDREFLECTIONINFO_GET_MATH_POW_DOUBLE_DOUBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CachedReflectionInfo) == 0x10, "CachedReflectionInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
