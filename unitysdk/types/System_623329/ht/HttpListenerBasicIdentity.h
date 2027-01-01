#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ge/GenericIdentity.h"

#define SYSTEM_NET_HTTPLISTENERBASICIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x212008C0)

namespace System::Net {
namespace offsets {
struct HttpListenerBasicIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2850u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_password = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212008C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListenerBasicIdentity_TypeDefinitionIndex = 2850u;
#pragma pack(push, 1)
class HttpListenerBasicIdentity : public ::System::Security::Principal::GenericIdentity {
public:
    ::System::String* password; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212008C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERBASICIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERBASICIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListenerBasicIdentity) == 0x90, "HttpListenerBasicIdentity size mismatch");
static_assert(offsetof(HttpListenerBasicIdentity, password) == 0x88, "HttpListenerBasicIdentity.password offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
