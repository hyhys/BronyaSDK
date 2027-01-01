#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_UTIL_TOKENIZERSTRINGBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BE810)

namespace System::Security::Util {
namespace offsets {
struct TokenizerStringBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 981u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_block = 0x10u;
    static constexpr ::std::size_t kField_m_next = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0BE810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TokenizerStringBlock_TypeDefinitionIndex = 981u;
#pragma pack(push, 1)
class TokenizerStringBlock : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_block; // 0x10
    ::System::Security::Util::TokenizerStringBlock* m_next; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0BE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_UTIL_TOKENIZERSTRINGBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_UTIL_TOKENIZERSTRINGBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TokenizerStringBlock) == 0x20, "TokenizerStringBlock size mismatch");
static_assert(offsetof(TokenizerStringBlock, m_block) == 0x10, "TokenizerStringBlock.m_block offset mismatch");
static_assert(offsetof(TokenizerStringBlock, m_next) == 0x18, "TokenizerStringBlock.m_next offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Util
