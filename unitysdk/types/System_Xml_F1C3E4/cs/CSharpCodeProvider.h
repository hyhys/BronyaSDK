#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/CodeDomProvider.h"

#define MICROSOFT_CSHARP_CSHARPCODEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2103C9B0)

namespace Microsoft::CSharp {
namespace offsets {
struct CSharpCodeProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103C9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CSharpCodeProvider_TypeDefinitionIndex = 1778u;
#pragma pack(push, 1)
class CSharpCodeProvider : public ::Microsoft::CSharp::CodeDomProvider {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_CSHARP_CSHARPCODEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_CSHARP_CSHARPCODEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CSharpCodeProvider) == 0x10, "CSharpCodeProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::CSharp
