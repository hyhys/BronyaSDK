#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIPARSEREX_INIFILEPARSER_FILESCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21571960)
#define INIPARSEREX_INIFILEPARSER_FILESCOPE_GET_FILE_OFFSET UNITYSDK_OFFSET(0x21574250)

namespace IniParserEx {
namespace offsets {
struct IniFileParser__FileScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3942u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_File_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21571960u;
    static constexpr ::std::uintptr_t kRva_get_File = 0x21574250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IniFileParser__FileScope_TypeDefinitionIndex = 3942u;
#pragma pack(push, 1)
class IniFileParser__FileScope : public ::Il2CppObject {
public:
    ::IniParserEx::IniFile* m_File_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IniParserEx::IniFile*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21571960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IniParserEx::IniFile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_FILESCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IniParserEx::IniFile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_FILESCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_File = ::IniParserEx::IniFile* (*)(void*, const ::MethodInfo*);
    struct Hook_get_File { static constexpr ::std::uintptr_t rva = 0x21574250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_File"; using Fn = Fn_get_File; };
    ::IniParserEx::IniFile* get_File(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_INIFILEPARSER_FILESCOPE_GET_FILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IniParserEx::IniFile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_INIFILEPARSER_FILESCOPE_GET_FILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IniFileParser__FileScope) == 0x18, "IniFileParser__FileScope size mismatch");
static_assert(offsetof(IniFileParser__FileScope, m_File_k_u_BackingField) == 0x10, "IniFileParser__FileScope.m_File_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
