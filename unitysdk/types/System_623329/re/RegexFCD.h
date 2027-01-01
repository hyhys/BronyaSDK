#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x21271CA0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FIRSTCHARS_OFFSET UNITYSDK_OFFSET(0x21271B50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PREFIX_OFFSET UNITYSDK_OFFSET(0x21271E80)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORS_OFFSET UNITYSDK_OFFSET(0x212721A0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORFROMTYPE_OFFSET UNITYSDK_OFFSET(0x21272390)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHINT_OFFSET UNITYSDK_OFFSET(0x21272450)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_INTISEMPTY_OFFSET UNITYSDK_OFFSET(0x212724E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPINT_OFFSET UNITYSDK_OFFSET(0x212724F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHFC_OFFSET UNITYSDK_OFFSET(0x21272530)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FCISEMPTY_OFFSET UNITYSDK_OFFSET(0x212725C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPFC_OFFSET UNITYSDK_OFFSET(0x212725D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_TOPFC_OFFSET UNITYSDK_OFFSET(0x21272610)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_REGEXFCFROMREGEXTREE_OFFSET UNITYSDK_OFFSET(0x21271CE0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_SKIPCHILD_OFFSET UNITYSDK_OFFSET(0x21272F90)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CALCULATEFC_OFFSET UNITYSDK_OFFSET(0x21272640)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__intStack = 0x10u;
    static constexpr ::std::size_t kField__fcStack = 0x18u;
    static constexpr ::std::size_t kField__skipchild = 0x20u;
    static constexpr ::std::size_t kField__failed = 0x21u;
    static constexpr ::std::size_t kField__skipAllChildren = 0x22u;
    static constexpr ::std::size_t kField__fcDepth = 0x24u;
    static constexpr ::std::size_t kField__intDepth = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21271CA0u;
    static constexpr ::std::uintptr_t kRva_FirstChars = 0x21271B50u;
    static constexpr ::std::uintptr_t kRva_Prefix = 0x21271E80u;
    static constexpr ::std::uintptr_t kRva_Anchors = 0x212721A0u;
    static constexpr ::std::uintptr_t kRva_AnchorFromType = 0x21272390u;
    static constexpr ::std::uintptr_t kRva_PushInt = 0x21272450u;
    static constexpr ::std::uintptr_t kRva_IntIsEmpty = 0x212724E0u;
    static constexpr ::std::uintptr_t kRva_PopInt = 0x212724F0u;
    static constexpr ::std::uintptr_t kRva_PushFC = 0x21272530u;
    static constexpr ::std::uintptr_t kRva_FCIsEmpty = 0x212725C0u;
    static constexpr ::std::uintptr_t kRva_PopFC = 0x212725D0u;
    static constexpr ::std::uintptr_t kRva_TopFC = 0x21272610u;
    static constexpr ::std::uintptr_t kRva_RegexFCFromRegexTree = 0x21271CE0u;
    static constexpr ::std::uintptr_t kRva_SkipChild = 0x21272F90u;
    static constexpr ::std::uintptr_t kRva_CalculateFC = 0x21272640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexFCD_TypeDefinitionIndex = 2511u;
#pragma pack(push, 1)
class RegexFCD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* _intStack; // 0x10
    ::Il2CppArray<::System::Text::RegularExpressions::RegexFC*>* _fcStack; // 0x18
    ::System::Boolean _skipchild; // 0x20
    ::System::Boolean _failed; // 0x21
    ::System::Boolean _skipAllChildren; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Int32 _fcDepth; // 0x24
    ::System::Int32 _intDepth; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21271CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FirstChars = ::System::Text::RegularExpressions::RegexPrefix* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_FirstChars { static constexpr ::std::uintptr_t rva = 0x21271B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FirstChars"; using Fn = Fn_FirstChars; };
    static ::System::Text::RegularExpressions::RegexPrefix* FirstChars(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FIRSTCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexPrefix* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FIRSTCHARS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Prefix = ::System::Text::RegularExpressions::RegexPrefix* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_Prefix { static constexpr ::std::uintptr_t rva = 0x21271E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prefix"; using Fn = Fn_Prefix; };
    static ::System::Text::RegularExpressions::RegexPrefix* Prefix(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexPrefix* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PREFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Anchors = ::System::Int32 (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_Anchors { static constexpr ::std::uintptr_t rva = 0x212721A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Anchors"; using Fn = Fn_Anchors; };
    static ::System::Int32 Anchors(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AnchorFromType = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AnchorFromType { static constexpr ::std::uintptr_t rva = 0x21272390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnchorFromType"; using Fn = Fn_AnchorFromType; };
    static ::System::Int32 AnchorFromType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORFROMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_ANCHORFROMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PushInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushInt { static constexpr ::std::uintptr_t rva = 0x21272450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInt"; using Fn = Fn_PushInt; };
    ::System::Void PushInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IntIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IntIsEmpty { static constexpr ::std::uintptr_t rva = 0x212724E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntIsEmpty"; using Fn = Fn_IntIsEmpty; };
    ::System::Boolean IntIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_INTISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_INTISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PopInt { static constexpr ::std::uintptr_t rva = 0x212724F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopInt"; using Fn = Fn_PopInt; };
    ::System::Int32 PopInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushFC = ::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexFC*, const ::MethodInfo*);
    struct Hook_PushFC { static constexpr ::std::uintptr_t rva = 0x21272530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushFC"; using Fn = Fn_PushFC; };
    ::System::Void PushFC(::System::Text::RegularExpressions::RegexFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::RegularExpressions::RegexFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_PUSHFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCIsEmpty { static constexpr ::std::uintptr_t rva = 0x212725C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIsEmpty"; using Fn = Fn_FCIsEmpty; };
    ::System::Boolean FCIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FCISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_FCISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopFC = ::System::Text::RegularExpressions::RegexFC* (*)(void*, const ::MethodInfo*);
    struct Hook_PopFC { static constexpr ::std::uintptr_t rva = 0x212725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopFC"; using Fn = Fn_PopFC; };
    ::System::Text::RegularExpressions::RegexFC* PopFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_POPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TopFC = ::System::Text::RegularExpressions::RegexFC* (*)(void*, const ::MethodInfo*);
    struct Hook_TopFC { static constexpr ::std::uintptr_t rva = 0x21272610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TopFC"; using Fn = Fn_TopFC; };
    ::System::Text::RegularExpressions::RegexFC* TopFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_TOPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_TOPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegexFCFromRegexTree = ::System::Text::RegularExpressions::RegexFC* (*)(void*, ::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_RegexFCFromRegexTree { static constexpr ::std::uintptr_t rva = 0x21271CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegexFCFromRegexTree"; using Fn = Fn_RegexFCFromRegexTree; };
    ::System::Text::RegularExpressions::RegexFC* RegexFCFromRegexTree(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_REGEXFCFROMREGEXTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexFC* (*)(void*, ::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_REGEXFCFROMREGEXTREE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipChild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipChild { static constexpr ::std::uintptr_t rva = 0x21272F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipChild"; using Fn = Fn_SkipChild; };
    ::System::Void SkipChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_SKIPCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_SKIPCHILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateFC = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexNode*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CalculateFC { static constexpr ::std::uintptr_t rva = 0x21272640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFC"; using Fn = Fn_CalculateFC; };
    ::System::Void CalculateFC(::System::Int32 a1, ::System::Text::RegularExpressions::RegexNode* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CALCULATEFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexNode*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXFCD_CALCULATEFC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexFCD) == 0x30, "RegexFCD size mismatch");
static_assert(offsetof(RegexFCD, _intStack) == 0x10, "RegexFCD._intStack offset mismatch");
static_assert(offsetof(RegexFCD, _fcStack) == 0x18, "RegexFCD._fcStack offset mismatch");
static_assert(offsetof(RegexFCD, _skipchild) == 0x20, "RegexFCD._skipchild offset mismatch");
static_assert(offsetof(RegexFCD, _failed) == 0x21, "RegexFCD._failed offset mismatch");
static_assert(offsetof(RegexFCD, _skipAllChildren) == 0x22, "RegexFCD._skipAllChildren offset mismatch");
static_assert(offsetof(RegexFCD, _fcDepth) == 0x24, "RegexFCD._fcDepth offset mismatch");
static_assert(offsetof(RegexFCD, _intDepth) == 0x28, "RegexFCD._intDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
