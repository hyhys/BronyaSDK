#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF9120)
#define MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF9190)

namespace Mono::Security::Interface {
namespace offsets {
struct TlsException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2297u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_alert = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF9120u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF9190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TlsException_TypeDefinitionIndex = 2297u;
#pragma pack(push, 1)
class TlsException : public ::System::Exception {
public:
    ::Mono::Security::Interface::Alert* alert; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::Interface::Alert*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::Interface::Alert* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::Alert*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Security::Interface::AlertDescription, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Security::Interface::AlertDescription a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::AlertDescription, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_TLSEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TlsException) == 0x90, "TlsException size mismatch");
static_assert(offsetof(TlsException, alert) == 0x88, "TlsException.alert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
