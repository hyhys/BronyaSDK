#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define INIPARSEREX_CODEPARSEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2156F1F0)
#define INIPARSEREX_CODEPARSEREXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x2156F260)

namespace IniParserEx {
namespace offsets {
struct CodeParserException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3927u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExceptionInfo = 0x88u;
    static constexpr ::std::size_t kField_Tag = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156F1F0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x2156F260u;
    static constexpr int kSlot_get_Message = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeParserException_TypeDefinitionIndex = 3927u;
#pragma pack(push, 1)
class CodeParserException : public ::System::Exception {
public:
    ::System::String* ExceptionInfo; // 0x88
    ::System::String* Tag; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_CODEPARSEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_CODEPARSEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x2156F260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIPARSEREX_CODEPARSEREXCEPTION_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIPARSEREX_CODEPARSEREXCEPTION_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeParserException) == 0x98, "CodeParserException size mismatch");
static_assert(offsetof(CodeParserException, ExceptionInfo) == 0x88, "CodeParserException.ExceptionInfo offset mismatch");
static_assert(offsetof(CodeParserException, Tag) == 0x90, "CodeParserException.Tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
