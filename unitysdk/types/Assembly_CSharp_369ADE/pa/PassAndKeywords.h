#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PASSANDKEYWORDS_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FFAA0)

namespace offsets {
struct PassAndKeywords_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassIndex = 0x10u;
    static constexpr ::std::size_t kField_KeywordStr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FFAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassAndKeywords_TypeDefinitionIndex = 49304u;
#pragma pack(push, 1)
class PassAndKeywords : public ::Il2CppObject {
public:
    ::System::Int32 PassIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* KeywordStr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PASSANDKEYWORDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PASSANDKEYWORDS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassAndKeywords) == 0x20, "PassAndKeywords size mismatch");
static_assert(offsetof(PassAndKeywords, PassIndex) == 0x10, "PassAndKeywords.PassIndex offset mismatch");
static_assert(offsetof(PassAndKeywords, KeywordStr) == 0x18, "PassAndKeywords.KeywordStr offset mismatch");
UNITYSDK_DIAG_POP
