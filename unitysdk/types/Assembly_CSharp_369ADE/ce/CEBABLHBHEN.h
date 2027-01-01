#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEBABLHBHEN_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xDB04960)

namespace offsets {
struct CEBABLHBHEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0xDB04960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBABLHBHEN_TypeDefinitionIndex = 76768u;
#pragma pack(push, 1)
class CEBABLHBHEN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OACBGCFADMP = ::System::String* (*)(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0xDB04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    static ::System::String* OACBGCFADMP(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEBABLHBHEN_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::Textmap::Parameter::Compiler::Syntax::SyntaxKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEBABLHBHEN_OACBGCFADMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBABLHBHEN) == 0x10, "CEBABLHBHEN size mismatch");
UNITYSDK_DIAG_POP
