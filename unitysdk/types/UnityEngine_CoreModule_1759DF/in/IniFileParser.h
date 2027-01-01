#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BaseParserWithFile.h"

#define INIPARSEREX_INIFILEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x2156F5C0)
#define INIPARSEREX_INIFILEPARSER_GET_SCOPESTACK_OFFSET UNITYSDK_OFFSET(0x21571880)
#define INIPARSEREX_INIFILEPARSER_PREPARSERPROCESS_OFFSET UNITYSDK_OFFSET(0x21571890)
#define INIPARSEREX_INIFILEPARSER_POSTPARSERPROCESS_OFFSET UNITYSDK_OFFSET(0x21571970)
#define INIPARSEREX_INIFILEPARSER_COMPILEDECLARATION_OFFSET UNITYSDK_OFFSET(0x215719E0)
#define INIPARSEREX_INIFILEPARSER_COMPILEFILESCOPE_OFFSET UNITYSDK_OFFSET(0x21571B50)
#define INIPARSEREX_INIFILEPARSER_COMPILESECTIONSCOPE_OFFSET UNITYSDK_OFFSET(0x21572020)
#define INIPARSEREX_INIFILEPARSER_COMPILESECTIONITEMSCOPE_OFFSET UNITYSDK_OFFSET(0x21572760)
#define INIPARSEREX_INIFILEPARSER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x21572B40)
#define INIPARSEREX_INIFILEPARSER_PARSEMAP_OFFSET UNITYSDK_OFFSET(0x215731E0)
#define INIPARSEREX_INIFILEPARSER_PARSELIST_OFFSET UNITYSDK_OFFSET(0x21573970)
#define INIPARSEREX_INIFILEPARSER_ISBEGINCOMMENT_OFFSET UNITYSDK_OFFSET(0x21574210)
#define INIPARSEREX_INIFILEPARSER_ISENDCOMMENT_OFFSET UNITYSDK_OFFSET(0x21574220)
#define INIPARSEREX_INIFILEPARSER_ISLINECOMMENT_OFFSET UNITYSDK_OFFSET(0x21574230)

namespace IniParserEx {
namespace offsets {
struct IniFileParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3940u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScopeStack_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156F5C0u;
    static constexpr ::std::uintptr_t kRva_get_ScopeStack = 0x21571880u;
    static constexpr ::std::uintptr_t kRva_PreParserProcess = 0x21571890u;
    static constexpr int kSlot_PreParserProcess = 8;
    static constexpr ::std::uintptr_t kRva_PostParserProcess = 0x21571970u;
    static constexpr int kSlot_PostParserProcess = 9;
    static constexpr ::std::uintptr_t kRva_CompileDeclaration = 0x215719E0u;
    static constexpr int kSlot_CompileDeclaration = 10;
    static constexpr ::std::uintptr_t kRva_CompileFileScope = 0x21571B50u;
    static constexpr ::std::uintptr_t kRva_CompileSectionScope = 0x21572020u;
    static constexpr ::std::uintptr_t kRva_CompileSectionItemScope = 0x21572760u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x21572B40u;
    static constexpr ::std::uintptr_t kRva_ParseMap = 0x215731E0u;
    static constexpr ::std::uintptr_t kRva_ParseList = 0x21573970u;
    static constexpr ::std::uintptr_t kRva_IsBeginComment = 0x21574210u;
    static constexpr int kSlot_IsBeginComment = 5;
    static constexpr ::std::uintptr_t kRva_IsEndComment = 0x21574220u;
    static constexpr int kSlot_IsEndComment = 6;
    static constexpr ::std::uintptr_t kRva_IsLineComment = 0x21574230u;
    static constexpr int kSlot_IsLineComment = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFileParser_TypeDefinitionIndex = 3940u;
#pragma pack(push, 1)
class IniFileParser : public ::IniParserEx::BaseParserWithFile {
public:
    using IIniScope = ::IniParserEx::IniFileParser__IIniScope;
    using FileScope = ::IniParserEx::IniFileParser__FileScope;
    using SectionScope = ::IniParserEx::IniFileParser__SectionScope;
    using SectionItemScope = ::IniParserEx::IniFileParser__SectionItemScope;
    ::Il2CppObject* m_ScopeStack_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScopeStack = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScopeStack { static constexpr ::std::uintptr_t rva = 0x21571880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScopeStack"; using Fn = Fn_get_ScopeStack; };
    ::Il2CppObject* get_ScopeStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_GET_SCOPESTACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_GET_SCOPESTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PreParserProcess = ::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_PreParserProcess { static constexpr ::std::uintptr_t rva = 0x21571890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PreParserProcess"; using Fn = Fn_PreParserProcess; };
    ::System::Void PreParserProcess(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_PREPARSERPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_PREPARSERPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreParserProcess(::IniParserEx::ICodeFile* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PostParserProcess = ::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_PostParserProcess { static constexpr ::std::uintptr_t rva = 0x21571970u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostParserProcess"; using Fn = Fn_PostParserProcess; };
    ::System::Void PostParserProcess(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_POSTPARSERPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_POSTPARSERPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostParserProcess(::IniParserEx::ICodeFile* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CompileDeclaration = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_CompileDeclaration { static constexpr ::std::uintptr_t rva = 0x215719E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CompileDeclaration"; using Fn = Fn_CompileDeclaration; };
    ::System::Boolean CompileDeclaration(::IniParserEx::ICodeFile* a1, ::IniParserEx::Token* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_COMPILEDECLARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_COMPILEDECLARATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CompileDeclaration(::IniParserEx::ICodeFile* a1, ::IniParserEx::Token* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_CompileFileScope = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__FileScope*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_CompileFileScope { static constexpr ::std::uintptr_t rva = 0x21571B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileFileScope"; using Fn = Fn_CompileFileScope; };
    ::System::Boolean CompileFileScope(::IniParserEx::ICodeFile* a1, ::IniParserEx::IniFileParser__FileScope* a2, ::IniParserEx::Token* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_COMPILEFILESCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__FileScope*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_COMPILEFILESCOPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompileSectionScope = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__SectionScope*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_CompileSectionScope { static constexpr ::std::uintptr_t rva = 0x21572020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileSectionScope"; using Fn = Fn_CompileSectionScope; };
    ::System::Boolean CompileSectionScope(::IniParserEx::ICodeFile* a1, ::IniParserEx::IniFileParser__SectionScope* a2, ::IniParserEx::Token* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_COMPILESECTIONSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__SectionScope*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_COMPILESECTIONSCOPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompileSectionItemScope = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__SectionItemScope*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_CompileSectionItemScope { static constexpr ::std::uintptr_t rva = 0x21572760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompileSectionItemScope"; using Fn = Fn_CompileSectionItemScope; };
    ::System::Boolean CompileSectionItemScope(::IniParserEx::ICodeFile* a1, ::IniParserEx::IniFileParser__SectionItemScope* a2, ::IniParserEx::Token* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_COMPILESECTIONITEMSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::IniFileParser__SectionItemScope*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_COMPILESECTIONITEMSCOPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseValue = ::IniParserEx::IniFile__SectionItem* (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x21572B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    ::IniParserEx::IniFile__SectionItem* ParseValue(::IniParserEx::ICodeFile* a1, ::IniParserEx::Token* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile__SectionItem* (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_PARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseMap = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_ParseMap { static constexpr ::std::uintptr_t rva = 0x215731E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseMap"; using Fn = Fn_ParseMap; };
    ::System::Boolean ParseMap(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_PARSEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_PARSEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseList = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_ParseList { static constexpr ::std::uintptr_t rva = 0x21573970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseList"; using Fn = Fn_ParseList; };
    ::System::Boolean ParseList(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_PARSELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_PARSELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBeginComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsBeginComment { static constexpr ::std::uintptr_t rva = 0x21574210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBeginComment"; using Fn = Fn_IsBeginComment; };
    ::System::Boolean IsBeginComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_ISBEGINCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_ISBEGINCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBeginComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsEndComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsEndComment { static constexpr ::std::uintptr_t rva = 0x21574220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IsEndComment"; using Fn = Fn_IsEndComment; };
    ::System::Boolean IsEndComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_ISENDCOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_ISENDCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEndComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsLineComment = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_IsLineComment { static constexpr ::std::uintptr_t rva = 0x21574230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsLineComment"; using Fn = Fn_IsLineComment; };
    ::System::Boolean IsLineComment(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_ISLINECOMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_ISLINECOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsLineComment(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFileParser) == 0x48, "IniFileParser size mismatch");
static_assert(offsetof(IniFileParser, m_ScopeStack_k_u_BackingField) == 0x40, "IniFileParser.m_ScopeStack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
