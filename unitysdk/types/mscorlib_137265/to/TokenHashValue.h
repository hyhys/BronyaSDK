#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/to/TokenType.h"

#define SYSTEM_GLOBALIZATION_TOKENHASHVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1ED240)

namespace System::Globalization {
namespace offsets {
struct TokenHashValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 743u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tokenString = 0x10u;
    static constexpr ::std::size_t kField_tokenValue = 0x18u;
    static constexpr ::std::size_t kField_tokenType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1ED240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TokenHashValue_TypeDefinitionIndex = 743u;
#pragma pack(push, 1)
class TokenHashValue : public ::Il2CppObject {
public:
    ::System::String* tokenString; // 0x10
    ::System::Int32 tokenValue; // 0x18
    ::System::TokenType tokenType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::TokenType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1ED240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::TokenType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TOKENHASHVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::TokenType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TOKENHASHVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TokenHashValue) == 0x20, "TokenHashValue size mismatch");
static_assert(offsetof(TokenHashValue, tokenString) == 0x10, "TokenHashValue.tokenString offset mismatch");
static_assert(offsetof(TokenHashValue, tokenValue) == 0x18, "TokenHashValue.tokenValue offset mismatch");
static_assert(offsetof(TokenHashValue, tokenType) == 0x1C, "TokenHashValue.tokenType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
