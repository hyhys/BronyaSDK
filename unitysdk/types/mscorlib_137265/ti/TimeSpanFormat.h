#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E202440)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_INTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E200A30)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMAT_OFFSET UNITYSDK_OFFSET(0x1E200A60)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATSTANDARD_OFFSET UNITYSDK_OFFSET(0x1E200C90)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATCUSTOMIZED_OFFSET UNITYSDK_OFFSET(0x1E201220)

namespace System::Globalization {
namespace offsets {
struct TimeSpanFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PositiveInvariantFormatLiterals = 0x10C00u;
    static constexpr ::std::uint32_t kStatic_NegativeInvariantFormatLiterals = 0x10C28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E202440u;
    static constexpr ::std::uintptr_t kRva_IntToString = 0x1E200A30u;
    static constexpr ::std::uintptr_t kRva_Format = 0x1E200A60u;
    static constexpr ::std::uintptr_t kRva_FormatStandard = 0x1E200C90u;
    static constexpr ::std::uintptr_t kRva_FormatCustomized = 0x1E201220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanFormat_TypeDefinitionIndex = 767u;
#pragma pack(push, 1)
class TimeSpanFormat : public ::Il2CppObject {
public:
    using Pattern = ::System::Globalization::TimeSpanFormat__Pattern;
    using FormatLiterals = ::System::Globalization::TimeSpanFormat__FormatLiterals;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::TimeSpanFormat__FormatLiterals* StaticGet_PositiveInvariantFormatLiterals() noexcept {
        return reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpanFormat_TypeDefinitionIndex, 0x10C00u));
    }
    [[nodiscard]] static ::System::Globalization::TimeSpanFormat__FormatLiterals* StaticGet_NegativeInvariantFormatLiterals() noexcept {
        return reinterpret_cast<::System::Globalization::TimeSpanFormat__FormatLiterals*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpanFormat_TypeDefinitionIndex, 0x10C28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E202440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IntToString = ::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntToString { static constexpr ::std::uintptr_t rva = 0x1E200A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntToString"; using Fn = Fn_IntToString; };
    static ::System::String* IntToString(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_INTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_INTTOSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::TimeSpan, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1E200A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::TimeSpan a1, ::System::String* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatStandard = ::System::String* (*)(::System::TimeSpan, ::System::Boolean, ::System::String*, ::System::Globalization::TimeSpanFormat__Pattern, const ::MethodInfo*);
    struct Hook_FormatStandard { static constexpr ::std::uintptr_t rva = 0x1E200C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatStandard"; using Fn = Fn_FormatStandard; };
    static ::System::String* FormatStandard(::System::TimeSpan a1, ::System::Boolean a2, ::System::String* a3, ::System::Globalization::TimeSpanFormat__Pattern a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATSTANDARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, ::System::Boolean, ::System::String*, ::System::Globalization::TimeSpanFormat__Pattern, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATSTANDARD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatCustomized = ::System::String* (*)(::System::TimeSpan, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*);
    struct Hook_FormatCustomized { static constexpr ::std::uintptr_t rva = 0x1E201220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatCustomized"; using Fn = Fn_FormatCustomized; };
    static ::System::String* FormatCustomized(::System::TimeSpan a1, ::System::String* a2, ::System::Globalization::DateTimeFormatInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATCUSTOMIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::TimeSpan, ::System::String*, ::System::Globalization::DateTimeFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATCUSTOMIZED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanFormat) == 0x10, "TimeSpanFormat size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
