#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/hm/HMAC.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F3B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E32A160)

namespace System::Security::Cryptography {
namespace offsets {
struct HMACRIPEMD160_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1026u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F3B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E32A160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMACRIPEMD160_TypeDefinitionIndex = 1026u;
#pragma pack(push, 1)
class HMACRIPEMD160 : public ::System::Security::Cryptography::HMAC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E32A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACRIPEMD160_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMACRIPEMD160) == 0x60, "HMACRIPEMD160 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
