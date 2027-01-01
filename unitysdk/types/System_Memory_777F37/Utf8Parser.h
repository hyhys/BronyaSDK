#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_BUFFERS_TEXT_UTF8PARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FEFCB0)
#define SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x20FEEA20)
#define SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSEUINT32D_OFFSET UNITYSDK_OFFSET(0x20FEF760)
#define SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSENUMBER_OFFSET UNITYSDK_OFFSET(0x20FEEC60)

namespace System::Buffers::Text {
namespace offsets {
struct Utf8Parser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5023u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_daysToMonth365 = 0x190u;
    static constexpr ::std::uint32_t kStatic_s_daysToMonth366 = 0x198u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FEFCB0u;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x20FEEA20u;
    static constexpr ::std::uintptr_t kRva_TryParseUInt32D = 0x20FEF760u;
    static constexpr ::std::uintptr_t kRva_TryParseNumber = 0x20FEEC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utf8Parser_TypeDefinitionIndex = 5023u;
#pragma pack(push, 1)
class Utf8Parser : public ::Il2CppObject {
public:
    using ParseNumberOptions = ::System::Buffers::Text::Utf8Parser__ParseNumberOptions;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_daysToMonth365() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Parser_TypeDefinitionIndex, 0x190u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_daysToMonth366() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(Utf8Parser_TypeDefinitionIndex, 0x198u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FEFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8PARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8PARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryParse = ::System::Boolean (*)(::Il2CppObject*, ::System::Decimal*, ::System::Int32*, ::System::Char, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x20FEEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::Il2CppObject* a1, ::System::Decimal* a2, ::System::Int32* a3, ::System::Char a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Decimal*, ::System::Int32*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryParseUInt32D = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryParseUInt32D { static constexpr ::std::uintptr_t rva = 0x20FEF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseUInt32D"; using Fn = Fn_TryParseUInt32D; };
    static ::System::Boolean TryParseUInt32D(::Il2CppObject* a1, ::System::UInt32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSEUINT32D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSEUINT32D_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseNumber = ::System::Boolean (*)(::Il2CppObject*, ::System::NumberBuffer*, ::System::Int32*, ::System::Buffers::Text::Utf8Parser__ParseNumberOptions, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryParseNumber { static constexpr ::std::uintptr_t rva = 0x20FEEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseNumber"; using Fn = Fn_TryParseNumber; };
    static ::System::Boolean TryParseNumber(::Il2CppObject* a1, ::System::NumberBuffer* a2, ::System::Int32* a3, ::System::Buffers::Text::Utf8Parser__ParseNumberOptions a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::NumberBuffer*, ::System::Int32*, ::System::Buffers::Text::Utf8Parser__ParseNumberOptions, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_BUFFERS_TEXT_UTF8PARSER_TRYPARSENUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utf8Parser) == 0x10, "Utf8Parser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers::Text
