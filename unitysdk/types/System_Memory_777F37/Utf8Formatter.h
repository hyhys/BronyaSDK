#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Memory_777F37/StandardFormat.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FEE840)
#define SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x20FEC3A0)
#define SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALE_OFFSET UNITYSDK_OFFSET(0x20FEDFB0)
#define SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALF_OFFSET UNITYSDK_OFFSET(0x20FED920)
#define SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALG_OFFSET UNITYSDK_OFFSET(0x20FECF50)

namespace System::Buffers::Text {
namespace offsets {
struct Utf8Formatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MonthAbbreviationsLowercase = 0x170u;
    static constexpr ::std::uint32_t kStatic_DayAbbreviationsLowercase = 0x178u;
    static constexpr ::std::uint32_t kStatic_MonthAbbreviations = 0x180u;
    static constexpr ::std::uint32_t kStatic_DayAbbreviations = 0x188u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FEE840u;
    static constexpr ::std::uintptr_t kRva_TryFormat = 0x20FEC3A0u;
    static constexpr ::std::uintptr_t kRva_TryFormatDecimalE = 0x20FEDFB0u;
    static constexpr ::std::uintptr_t kRva_TryFormatDecimalF = 0x20FED920u;
    static constexpr ::std::uintptr_t kRva_TryFormatDecimalG = 0x20FECF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utf8Formatter_TypeDefinitionIndex = 5021u;
#pragma pack(push, 1)
class Utf8Formatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_MonthAbbreviationsLowercase() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Formatter_TypeDefinitionIndex, 0x170u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_DayAbbreviationsLowercase() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Formatter_TypeDefinitionIndex, 0x178u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_MonthAbbreviations() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Formatter_TypeDefinitionIndex, 0x180u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_DayAbbreviations() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Formatter_TypeDefinitionIndex, 0x188u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FEE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryFormat = ::System::Boolean (*)(::System::Decimal, ::Il2CppObject*, ::System::Int32*, ::System::Buffers::StandardFormat, const ::MethodInfo*);
    struct Hook_TryFormat { static constexpr ::std::uintptr_t rva = 0x20FEC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFormat"; using Fn = Fn_TryFormat; };
    static ::System::Boolean TryFormat(::System::Decimal a1, ::Il2CppObject* a2, ::System::Int32* a3, ::System::Buffers::StandardFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Decimal, ::Il2CppObject*, ::System::Int32*, ::System::Buffers::StandardFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryFormatDecimalE = ::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_TryFormatDecimalE { static constexpr ::std::uintptr_t rva = 0x20FEDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFormatDecimalE"; using Fn = Fn_TryFormatDecimalE; };
    static ::System::Boolean TryFormatDecimalE(::System::NumberBuffer* a1, ::Il2CppObject* a2, ::System::Int32* a3, ::System::Byte a4, ::System::Byte a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TryFormatDecimalF = ::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, ::System::Byte, const ::MethodInfo*);
    struct Hook_TryFormatDecimalF { static constexpr ::std::uintptr_t rva = 0x20FED920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFormatDecimalF"; using Fn = Fn_TryFormatDecimalF; };
    static ::System::Boolean TryFormatDecimalF(::System::NumberBuffer* a1, ::Il2CppObject* a2, ::System::Int32* a3, ::System::Byte a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryFormatDecimalG = ::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryFormatDecimalG { static constexpr ::std::uintptr_t rva = 0x20FECF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFormatDecimalG"; using Fn = Fn_TryFormatDecimalG; };
    static ::System::Boolean TryFormatDecimalG(::System::NumberBuffer* a1, ::Il2CppObject* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::NumberBuffer*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8FORMATTER_TRYFORMATDECIMALG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utf8Formatter) == 0x10, "Utf8Formatter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers::Text
