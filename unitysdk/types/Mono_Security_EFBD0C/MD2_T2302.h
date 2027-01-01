#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/HashAlgorithm.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF3E70)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CREATE_OFFSET UNITYSDK_OFFSET(0x1DFF3E80)

namespace Mono::Security::Cryptography {
namespace offsets {
struct MD2_T2302_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2302u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF3E70u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1DFF3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MD2_T2302_TypeDefinitionIndex = 2302u;
#pragma pack(push, 1)
class MD2_T2302 : public ::System::Security::Cryptography::HashAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::Mono::Security::Cryptography::MD2_T2302* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1DFF3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Mono::Security::Cryptography::MD2_T2302* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Cryptography::MD2_T2302* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_MD2_T2302_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MD2_T2302) == 0x28, "MD2_T2302 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
