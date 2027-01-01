#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_CSHARP_CODEDOMPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2103C9C0)

namespace Microsoft::CSharp {
namespace offsets {
struct CodeDomProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1777u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103C9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeDomProvider_TypeDefinitionIndex = 1777u;
#pragma pack(push, 1)
class CodeDomProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_CSHARP_CODEDOMPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_CSHARP_CODEDOMPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeDomProvider) == 0x10, "CodeDomProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::CSharp
