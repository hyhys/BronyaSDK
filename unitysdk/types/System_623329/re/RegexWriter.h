#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21282CF0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x212650F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PUSHINT_OFFSET UNITYSDK_OFFSET(0x21283350)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMPTYSTACK_OFFSET UNITYSDK_OFFSET(0x212833E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_POPINT_OFFSET UNITYSDK_OFFSET(0x212833F0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CURPOS_OFFSET UNITYSDK_OFFSET(0x21283430)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PATCHJUMP_OFFSET UNITYSDK_OFFSET(0x21283440)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET UNITYSDK_OFFSET(0x21283470)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_2 UNITYSDK_OFFSET(0x212834D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_3 UNITYSDK_OFFSET(0x21283550)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_STRINGCODE_OFFSET UNITYSDK_OFFSET(0x212835E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAKEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212837D0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAPCAPNUM_OFFSET UNITYSDK_OFFSET(0x21283850)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_REGEXCODEFROMREGEXTREE_OFFSET UNITYSDK_OFFSET(0x21282DB0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMITFRAGMENT_OFFSET UNITYSDK_OFFSET(0x21283970)

namespace System::Text::RegularExpressions {
namespace offsets {
struct RegexWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2530u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stringtable = 0x10u;
    static constexpr ::std::size_t kField__caps = 0x18u;
    static constexpr ::std::size_t kField__stringhash = 0x20u;
    static constexpr ::std::size_t kField__intStack = 0x28u;
    static constexpr ::std::size_t kField__emitted = 0x30u;
    static constexpr ::std::size_t kField__count = 0x38u;
    static constexpr ::std::size_t kField__curpos = 0x3Cu;
    static constexpr ::std::size_t kField__depth = 0x40u;
    static constexpr ::std::size_t kField__trackcount = 0x44u;
    static constexpr ::std::size_t kField__counting = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21282CF0u;
    static constexpr ::std::uintptr_t kRva_Write = 0x212650F0u;
    static constexpr ::std::uintptr_t kRva_PushInt = 0x21283350u;
    static constexpr ::std::uintptr_t kRva_EmptyStack = 0x212833E0u;
    static constexpr ::std::uintptr_t kRva_PopInt = 0x212833F0u;
    static constexpr ::std::uintptr_t kRva_CurPos = 0x21283430u;
    static constexpr ::std::uintptr_t kRva_PatchJump = 0x21283440u;
    static constexpr ::std::uintptr_t kRva_Emit = 0x21283470u;
    static constexpr ::std::uintptr_t kRva_Emit_2 = 0x212834D0u;
    static constexpr ::std::uintptr_t kRva_Emit_3 = 0x21283550u;
    static constexpr ::std::uintptr_t kRva_StringCode = 0x212835E0u;
    static constexpr ::std::uintptr_t kRva_MakeException = 0x212837D0u;
    static constexpr ::std::uintptr_t kRva_MapCapnum = 0x21283850u;
    static constexpr ::std::uintptr_t kRva_RegexCodeFromRegexTree = 0x21282DB0u;
    static constexpr ::std::uintptr_t kRva_EmitFragment = 0x21283970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegexWriter_TypeDefinitionIndex = 2530u;
#pragma pack(push, 1)
class RegexWriter : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* _stringtable; // 0x10
    ::System::Collections::Hashtable* _caps; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* _stringhash; // 0x20
    ::Il2CppArray<::System::Int32>* _intStack; // 0x28
    ::Il2CppArray<::System::Int32>* _emitted; // 0x30
    ::System::Int32 _count; // 0x38
    ::System::Int32 _curpos; // 0x3C
    ::System::Int32 _depth; // 0x40
    ::System::Int32 _trackcount; // 0x44
    ::System::Boolean _counting; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21282CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Write = ::System::Text::RegularExpressions::RegexCode* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x212650F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Text::RegularExpressions::RegexCode* Write(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_WRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexCode* (*)(::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_WRITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PushInt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushInt { static constexpr ::std::uintptr_t rva = 0x21283350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInt"; using Fn = Fn_PushInt; };
    ::System::Void PushInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PUSHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PUSHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmptyStack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EmptyStack { static constexpr ::std::uintptr_t rva = 0x212833E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmptyStack"; using Fn = Fn_EmptyStack; };
    ::System::Boolean EmptyStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMPTYSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMPTYSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PopInt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PopInt { static constexpr ::std::uintptr_t rva = 0x212833F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopInt"; using Fn = Fn_PopInt; };
    ::System::Int32 PopInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_POPINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_POPINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CurPos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CurPos { static constexpr ::std::uintptr_t rva = 0x21283430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurPos"; using Fn = Fn_CurPos; };
    ::System::Int32 CurPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CURPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_CURPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PatchJump = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PatchJump { static constexpr ::std::uintptr_t rva = 0x21283440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PatchJump"; using Fn = Fn_PatchJump; };
    ::System::Void PatchJump(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PATCHJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_PATCHJUMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x21283470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Emit_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_2 { static constexpr ::std::uintptr_t rva = 0x212834D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_2; };
    ::System::Void Emit_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Emit_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_3 { static constexpr ::std::uintptr_t rva = 0x21283550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_3; };
    ::System::Void Emit_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMIT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StringCode = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StringCode { static constexpr ::std::uintptr_t rva = 0x212835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringCode"; using Fn = Fn_StringCode; };
    ::System::Int32 StringCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_STRINGCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_STRINGCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeException = ::System::ArgumentException* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MakeException { static constexpr ::std::uintptr_t rva = 0x212837D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeException"; using Fn = Fn_MakeException; };
    ::System::ArgumentException* MakeException(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAKEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ArgumentException* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAKEEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapCapnum = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MapCapnum { static constexpr ::std::uintptr_t rva = 0x21283850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapCapnum"; using Fn = Fn_MapCapnum; };
    ::System::Int32 MapCapnum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAPCAPNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_MAPCAPNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegexCodeFromRegexTree = ::System::Text::RegularExpressions::RegexCode* (*)(void*, ::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*);
    struct Hook_RegexCodeFromRegexTree { static constexpr ::std::uintptr_t rva = 0x21282DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegexCodeFromRegexTree"; using Fn = Fn_RegexCodeFromRegexTree; };
    ::System::Text::RegularExpressions::RegexCode* RegexCodeFromRegexTree(::System::Text::RegularExpressions::RegexTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_REGEXCODEFROMREGEXTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::RegexCode* (*)(void*, ::System::Text::RegularExpressions::RegexTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_REGEXCODEFROMREGEXTREE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EmitFragment = ::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexNode*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitFragment { static constexpr ::std::uintptr_t rva = 0x21283970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitFragment"; using Fn = Fn_EmitFragment; };
    ::System::Void EmitFragment(::System::Int32 a1, ::System::Text::RegularExpressions::RegexNode* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMITFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::RegularExpressions::RegexNode*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_REGEXWRITER_EMITFRAGMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegexWriter) == 0x50, "RegexWriter size mismatch");
static_assert(offsetof(RegexWriter, _stringtable) == 0x10, "RegexWriter._stringtable offset mismatch");
static_assert(offsetof(RegexWriter, _caps) == 0x18, "RegexWriter._caps offset mismatch");
static_assert(offsetof(RegexWriter, _stringhash) == 0x20, "RegexWriter._stringhash offset mismatch");
static_assert(offsetof(RegexWriter, _intStack) == 0x28, "RegexWriter._intStack offset mismatch");
static_assert(offsetof(RegexWriter, _emitted) == 0x30, "RegexWriter._emitted offset mismatch");
static_assert(offsetof(RegexWriter, _count) == 0x38, "RegexWriter._count offset mismatch");
static_assert(offsetof(RegexWriter, _curpos) == 0x3C, "RegexWriter._curpos offset mismatch");
static_assert(offsetof(RegexWriter, _depth) == 0x40, "RegexWriter._depth offset mismatch");
static_assert(offsetof(RegexWriter, _trackcount) == 0x44, "RegexWriter._trackcount offset mismatch");
static_assert(offsetof(RegexWriter, _counting) == 0x48, "RegexWriter._counting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions
