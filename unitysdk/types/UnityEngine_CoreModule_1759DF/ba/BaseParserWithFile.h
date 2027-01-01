#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ba/BaseParser.h"

#define INIPARSEREX_BASEPARSERWITHFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x2156F160)
#define INIPARSEREX_BASEPARSERWITHFILE_PARSE_OFFSET UNITYSDK_OFFSET(0x2156ED10)
#define INIPARSEREX_BASEPARSERWITHFILE_PREPARSERPROCESS_OFFSET UNITYSDK_OFFSET(0x2156F020)
#define INIPARSEREX_BASEPARSERWITHFILE_POSTPARSERPROCESS_OFFSET UNITYSDK_OFFSET(0x2156F030)
#define INIPARSEREX_BASEPARSERWITHFILE_GETFILELOCATION_OFFSET UNITYSDK_OFFSET(0x2156F040)
#define INIPARSEREX_BASEPARSERWITHFILE_COMPILEDECLARATION_OFFSET UNITYSDK_OFFSET(0x2156F150)

namespace IniParserEx {
namespace offsets {
struct BaseParserWithFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3930u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156F160u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x2156ED10u;
    static constexpr ::std::uintptr_t kRva_PreParserProcess = 0x2156F020u;
    static constexpr int kSlot_PreParserProcess = 8;
    static constexpr ::std::uintptr_t kRva_PostParserProcess = 0x2156F030u;
    static constexpr int kSlot_PostParserProcess = 9;
    static constexpr ::std::uintptr_t kRva_GetFileLocation = 0x2156F040u;
    static constexpr ::std::uintptr_t kRva_CompileDeclaration = 0x2156F150u;
    static constexpr int kSlot_CompileDeclaration = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseParserWithFile_TypeDefinitionIndex = 3930u;
#pragma pack(push, 1)
class BaseParserWithFile : public ::IniParserEx::BaseParser {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x2156ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_PARSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreParserProcess = ::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_PreParserProcess { static constexpr ::std::uintptr_t rva = 0x2156F020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PreParserProcess"; using Fn = Fn_PreParserProcess; };
    ::System::Void PreParserProcess(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_PREPARSERPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_PREPARSERPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreParserProcess(::IniParserEx::ICodeFile* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PostParserProcess = ::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_PostParserProcess { static constexpr ::std::uintptr_t rva = 0x2156F030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostParserProcess"; using Fn = Fn_PostParserProcess; };
    ::System::Void PostParserProcess(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_POSTPARSERPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_POSTPARSERPROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostParserProcess(::IniParserEx::ICodeFile* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetFileLocation = ::System::String* (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*);
    struct Hook_GetFileLocation { static constexpr ::std::uintptr_t rva = 0x2156F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileLocation"; using Fn = Fn_GetFileLocation; };
    ::System::String* GetFileLocation(::IniParserEx::ICodeFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_GETFILELOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::IniParserEx::ICodeFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_GETFILELOCATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompileDeclaration = ::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*);
    struct Hook_CompileDeclaration { static constexpr ::std::uintptr_t rva = 0x2156F150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CompileDeclaration"; using Fn = Fn_CompileDeclaration; };
    ::System::Boolean CompileDeclaration(::IniParserEx::ICodeFile* a1, ::IniParserEx::Token* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_BASEPARSERWITHFILE_COMPILEDECLARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::ICodeFile*, ::IniParserEx::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_BASEPARSERWITHFILE_COMPILEDECLARATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CompileDeclaration(::IniParserEx::ICodeFile* a1, ::IniParserEx::Token* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseParserWithFile) == 0x40, "BaseParserWithFile size mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
