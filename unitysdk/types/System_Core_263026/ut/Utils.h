#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_UTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FE1520)

namespace System::Linq::Expressions {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultUInt32 = 0x4F450u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultChar = 0x4F458u;
    static constexpr ::std::uint32_t kStatic_BoxedIntM1 = 0x4F460u;
    static constexpr ::std::uint32_t kStatic_s_1 = 0x4F468u;
    static constexpr ::std::uint32_t kStatic_BoxedInt2 = 0x4F470u;
    static constexpr ::std::uint32_t kStatic_BoxedInt1 = 0x4F478u;
    static constexpr ::std::uint32_t kStatic_Null = 0x4F480u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultUInt64 = 0x4F488u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultUInt16 = 0x4F490u;
    static constexpr ::std::uint32_t kStatic_s_3 = 0x4F498u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultSByte = 0x4F4A0u;
    static constexpr ::std::uint32_t kStatic_BoxedInt3 = 0x4F4A8u;
    static constexpr ::std::uint32_t kStatic_s_2 = 0x4F4B0u;
    static constexpr ::std::uint32_t kStatic_BoxedInt0 = 0x4F4B8u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x4F4C0u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultSingle = 0x4F4C8u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultDouble = 0x4F4D0u;
    static constexpr ::std::uint32_t kStatic_s_m1 = 0x4F4D8u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultDateTime = 0x4F4E0u;
    static constexpr ::std::uint32_t kStatic_s_0 = 0x4F4E8u;
    static constexpr ::std::uint32_t kStatic_s_false = 0x4F4F0u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultInt64 = 0x4F4F8u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultInt16 = 0x4F500u;
    static constexpr ::std::uint32_t kStatic_BoxedTrue = 0x4F508u;
    static constexpr ::std::uint32_t kStatic_s_true = 0x4F510u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultDecimal = 0x4F518u;
    static constexpr ::std::uint32_t kStatic_BoxedFalse = 0x4F520u;
    static constexpr ::std::uint32_t kStatic_BoxedDefaultByte = 0x4F528u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FE1520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 3282u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultUInt32() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F450u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultChar() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F458u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedIntM1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F460u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_1() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F468u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedInt2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F470u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedInt1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F478u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F480u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultUInt64() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F488u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultUInt16() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F490u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_3() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F498u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultSByte() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedInt3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4A8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_2() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedInt0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4B8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::DefaultExpression** StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::DefaultExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultSingle() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultDouble() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4D0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_m1() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultDateTime() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4E0u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_0() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4E8u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_false() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultInt64() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F4F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultInt16() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F500u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedTrue() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F508u));
    }
    [[nodiscard]] static ::System::Linq::Expressions::ConstantExpression** StaticGet_s_true() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::ConstantExpression**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F510u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultDecimal() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F518u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedFalse() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F520u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BoxedDefaultByte() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x4F528u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FE1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_UTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_UTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
