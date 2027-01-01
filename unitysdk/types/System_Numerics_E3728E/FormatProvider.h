#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_FORMATBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x210142D0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_TRYSTRINGTOBIGINTEGER_OFFSET UNITYSDK_OFFSET(0x21016960)

namespace System::Globalization {
namespace offsets {
struct FormatProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FormatBigInteger = 0x210142D0u;
    static constexpr ::std::uintptr_t kRva_TryStringToBigInteger = 0x21016960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatProvider_TypeDefinitionIndex = 3845u;
#pragma pack(push, 1)
class FormatProvider : public ::Il2CppObject {
public:
    using Number = ::System::Globalization::FormatProvider__Number;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FormatBigInteger = ::System::String* (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FormatBigInteger { static constexpr ::std::uintptr_t rva = 0x210142D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBigInteger"; using Fn = Fn_FormatBigInteger; };
    static ::System::String* FormatBigInteger(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::String* a4, ::System::Globalization::NumberFormatInfo* a5, ::Il2CppArray<::System::Char>* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_FORMATBIGINTEGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_FORMATBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_TryStringToBigInteger = ::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Text::StringBuilder*, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryStringToBigInteger { static constexpr ::std::uintptr_t rva = 0x21016960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStringToBigInteger"; using Fn = Fn_TryStringToBigInteger; };
    static ::System::Boolean TryStringToBigInteger(::Il2CppObject* a1, ::System::Globalization::NumberStyles a2, ::System::Globalization::NumberFormatInfo* a3, ::System::Text::StringBuilder* a4, ::System::Int32* a5, ::System::Int32* a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_TRYSTRINGTOBIGINTEGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Globalization::NumberStyles, ::System::Globalization::NumberFormatInfo*, ::System::Text::StringBuilder*, ::System::Int32*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_TRYSTRINGTOBIGINTEGER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatProvider) == 0x10, "FormatProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
