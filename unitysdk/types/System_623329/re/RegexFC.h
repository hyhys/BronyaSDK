#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET UNITYSDK_OFFSET(0x21271790)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212718B0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21271A40)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ADDFC_OFFSET UNITYSDK_OFFSET(0x21271A70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GETFIRSTCHARS_OFFSET UNITYSDK_OFFSET(0x21271B00)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ISCASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x21271B40)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2512u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cc = 0x10u;
    static constexpr ::std::size_t kField__nullable = 0x18u;
    static constexpr ::std::size_t kField__caseInsensitive = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21271790u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212718B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21271A40u;
    static constexpr ::std::uintptr_t kRva_AddFC = 0x21271A70u;
    static constexpr ::std::uintptr_t kRva_GetFirstChars = 0x21271B00u;
    static constexpr ::std::uintptr_t kRva_IsCaseInsensitive = 0x21271B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexFC_TypeDefinitionIndex = 2512u;
#pragma pack(push, 1)
class RegexFC : public ::Il2CppObject {
public:
    ::System::Text::RegularExpressions::RegexCharClass* _cc; // 0x10
    ::System::Boolean _nullable; // 0x18
    ::System::Boolean _caseInsensitive; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21271790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Char, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Char a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21271A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddFC = ::System::Boolean (*)(void*, ::System::Text::RegularExpressions::RegexFC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddFC { static constexpr ::std::uintptr_t rva = 0x21271A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFC"; using Fn = Fn_AddFC; };
    ::System::Boolean AddFC(::System::Text::RegularExpressions::RegexFC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ADDFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::RegularExpressions::RegexFC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ADDFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFirstChars = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetFirstChars { static constexpr ::std::uintptr_t rva = 0x21271B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstChars"; using Fn = Fn_GetFirstChars; };
    ::System::String* GetFirstChars(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GETFIRSTCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_GETFIRSTCHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCaseInsensitive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCaseInsensitive { static constexpr ::std::uintptr_t rva = 0x21271B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCaseInsensitive"; using Fn = Fn_IsCaseInsensitive; };
    ::System::Boolean IsCaseInsensitive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ISCASEINSENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFC_ISCASEINSENSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexFC) == 0x20, "RegexFC size mismatch");
static_assert(offsetof(RegexFC, _cc) == 0x10, "RegexFC._cc offset mismatch");
static_assert(offsetof(RegexFC, _nullable) == 0x18, "RegexFC._nullable offset mismatch");
static_assert(offsetof(RegexFC, _caseInsensitive) == 0x19, "RegexFC._caseInsensitive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
