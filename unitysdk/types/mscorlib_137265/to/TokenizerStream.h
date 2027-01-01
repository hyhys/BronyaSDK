#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BD5C0)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0BDAF0)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDSTRING_OFFSET UNITYSDK_OFFSET(0x1E0BE470)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_RESET_OFFSET UNITYSDK_OFFSET(0x1E0BD670)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTFULLTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0BD6A0)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0BAC50)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTSTRING_OFFSET UNITYSDK_OFFSET(0x1E0BADF0)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_THROWAWAYNEXTSTRING_OFFSET UNITYSDK_OFFSET(0x1E0BACE0)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_TAGLASTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0BAD60)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETTOKENCOUNT_OFFSET UNITYSDK_OFFSET(0x1E0BE840)
#define SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GOTOPOSITION_OFFSET UNITYSDK_OFFSET(0x1E0BC1B0)

namespace System::Security::Util {
namespace offsets {
struct TokenizerStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 982u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_lastTokens = 0x10u;
    static constexpr ::std::size_t kField_m_currentStrings = 0x18u;
    static constexpr ::std::size_t kField_m_headStrings = 0x20u;
    static constexpr ::std::size_t kField_m_headTokens = 0x28u;
    static constexpr ::std::size_t kField_m_currentTokens = 0x30u;
    static constexpr ::std::size_t kField_m_countTokens = 0x38u;
    static constexpr ::std::size_t kField_m_indexTokens = 0x3Cu;
    static constexpr ::std::size_t kField_m_indexStrings = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BD5C0u;
    static constexpr ::std::uintptr_t kRva_AddToken = 0x1E0BDAF0u;
    static constexpr ::std::uintptr_t kRva_AddString = 0x1E0BE470u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0BD670u;
    static constexpr ::std::uintptr_t kRva_GetNextFullToken = 0x1E0BD6A0u;
    static constexpr ::std::uintptr_t kRva_GetNextToken = 0x1E0BAC50u;
    static constexpr ::std::uintptr_t kRva_GetNextString = 0x1E0BADF0u;
    static constexpr ::std::uintptr_t kRva_ThrowAwayNextString = 0x1E0BACE0u;
    static constexpr ::std::uintptr_t kRva_TagLastToken = 0x1E0BAD60u;
    static constexpr ::std::uintptr_t kRva_GetTokenCount = 0x1E0BE840u;
    static constexpr ::std::uintptr_t kRva_GoToPosition = 0x1E0BC1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TokenizerStream_TypeDefinitionIndex = 982u;
#pragma pack(push, 1)
class TokenizerStream : public ::Il2CppObject {
public:
    ::System::Security::Util::TokenizerShortBlock* m_lastTokens; // 0x10
    ::System::Security::Util::TokenizerStringBlock* m_currentStrings; // 0x18
    ::System::Security::Util::TokenizerStringBlock* m_headStrings; // 0x20
    ::System::Security::Util::TokenizerShortBlock* m_headTokens; // 0x28
    ::System::Security::Util::TokenizerShortBlock* m_currentTokens; // 0x30
    ::System::Int32 m_countTokens; // 0x38
    ::System::Int32 m_indexTokens; // 0x3C
    ::System::Int32 m_indexStrings; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddToken = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_AddToken { static constexpr ::std::uintptr_t rva = 0x1E0BDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToken"; using Fn = Fn_AddToken; };
    ::System::Void AddToken(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddString { static constexpr ::std::uintptr_t rva = 0x1E0BE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddString"; using Fn = Fn_AddString; };
    ::System::Void AddString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_ADDSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0BD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextFullToken = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextFullToken { static constexpr ::std::uintptr_t rva = 0x1E0BD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextFullToken"; using Fn = Fn_GetNextFullToken; };
    ::System::Int16 GetNextFullToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTFULLTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTFULLTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextToken = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextToken { static constexpr ::std::uintptr_t rva = 0x1E0BAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextToken"; using Fn = Fn_GetNextToken; };
    ::System::Int16 GetNextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextString { static constexpr ::std::uintptr_t rva = 0x1E0BADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextString"; using Fn = Fn_GetNextString; };
    ::System::String* GetNextString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETNEXTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowAwayNextString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowAwayNextString { static constexpr ::std::uintptr_t rva = 0x1E0BACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAwayNextString"; using Fn = Fn_ThrowAwayNextString; };
    ::System::Void ThrowAwayNextString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_THROWAWAYNEXTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_THROWAWAYNEXTSTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TagLastToken = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_TagLastToken { static constexpr ::std::uintptr_t rva = 0x1E0BAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TagLastToken"; using Fn = Fn_TagLastToken; };
    ::System::Void TagLastToken(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_TAGLASTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_TAGLASTTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTokenCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTokenCount { static constexpr ::std::uintptr_t rva = 0x1E0BE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTokenCount"; using Fn = Fn_GetTokenCount; };
    ::System::Int32 GetTokenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETTOKENCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GETTOKENCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GoToPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GoToPosition { static constexpr ::std::uintptr_t rva = 0x1E0BC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoToPosition"; using Fn = Fn_GoToPosition; };
    ::System::Void GoToPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GOTOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTREAM_GOTOPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TokenizerStream) == 0x48, "TokenizerStream size mismatch");
static_assert(offsetof(TokenizerStream, m_lastTokens) == 0x10, "TokenizerStream.m_lastTokens offset mismatch");
static_assert(offsetof(TokenizerStream, m_currentStrings) == 0x18, "TokenizerStream.m_currentStrings offset mismatch");
static_assert(offsetof(TokenizerStream, m_headStrings) == 0x20, "TokenizerStream.m_headStrings offset mismatch");
static_assert(offsetof(TokenizerStream, m_headTokens) == 0x28, "TokenizerStream.m_headTokens offset mismatch");
static_assert(offsetof(TokenizerStream, m_currentTokens) == 0x30, "TokenizerStream.m_currentTokens offset mismatch");
static_assert(offsetof(TokenizerStream, m_countTokens) == 0x38, "TokenizerStream.m_countTokens offset mismatch");
static_assert(offsetof(TokenizerStream, m_indexTokens) == 0x3C, "TokenizerStream.m_indexTokens offset mismatch");
static_assert(offsetof(TokenizerStream, m_indexStrings) == 0x40, "TokenizerStream.m_indexStrings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util
