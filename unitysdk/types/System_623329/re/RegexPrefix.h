#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CTOR_OFFSET UNITYSDK_OFFSET(0x21271E70)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CCTOR_OFFSET UNITYSDK_OFFSET(0x21281F30)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x21281EE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_CASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x21281EF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x21281F00)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexPrefix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__prefix = 0x10u;
    static constexpr ::std::size_t kField__caseInsensitive = 0x18u;
    static constexpr ::std::uint32_t kStatic__empty = 0x4A270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21271E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21281F30u;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x21281EE0u;
    static constexpr ::std::uintptr_t kRva_get_CaseInsensitive = 0x21281EF0u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x21281F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexPrefix_TypeDefinitionIndex = 2513u;
#pragma pack(push, 1)
class RegexPrefix : public ::Il2CppObject {
public:
    ::System::String* _prefix; // 0x10
    ::System::Boolean _caseInsensitive; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::RegexPrefix** StaticGet__empty() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::RegexPrefix**>(::Il2CppClass::GetStaticFieldFromIndex(RegexPrefix_TypeDefinitionIndex, 0x4A270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21271E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21281F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x21281EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaseInsensitive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaseInsensitive { static constexpr ::std::uintptr_t rva = 0x21281EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaseInsensitive"; using Fn = Fn_get_CaseInsensitive; };
    ::System::Boolean get_CaseInsensitive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_CASEINSENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_CASEINSENSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Empty = ::System::Text::RegularExpressions::RegexPrefix* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x21281F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::System::Text::RegularExpressions::RegexPrefix* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexPrefix* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXPREFIX_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexPrefix) == 0x20, "RegexPrefix size mismatch");
static_assert(offsetof(RegexPrefix, _prefix) == 0x10, "RegexPrefix._prefix offset mismatch");
static_assert(offsetof(RegexPrefix, _caseInsensitive) == 0x18, "RegexPrefix._caseInsensitive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
