#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKFDFPAHLGP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2C470)
#define IKFDFPAHLGP_IGLFJMACJNP_OFFSET UNITYSDK_OFFSET(0xBE2C290)
#define IKFDFPAHLGP_EFCPNPIACIK_OFFSET UNITYSDK_OFFSET(0xBE2C380)

namespace offsets {
struct IKFDFPAHLGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2C470u;
    static constexpr ::std::uintptr_t kRva_IGLFJMACJNP = 0xBE2C290u;
    static constexpr int kSlot_IGLFJMACJNP = 4;
    static constexpr ::std::uintptr_t kRva_EFCPNPIACIK = 0xBE2C380u;
    static constexpr int kSlot_EFCPNPIACIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKFDFPAHLGP_TypeDefinitionIndex = 76472u;
#pragma pack(push, 1)
class IKFDFPAHLGP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFDFPAHLGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFDFPAHLGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGLFJMACJNP = ::BEMBBOJGAON* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_IGLFJMACJNP { static constexpr ::std::uintptr_t rva = 0xBE2C290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGLFJMACJNP"; using Fn = Fn_IGLFJMACJNP; };
    ::BEMBBOJGAON* IGLFJMACJNP(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFDFPAHLGP_IGLFJMACJNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFDFPAHLGP_IGLFJMACJNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BEMBBOJGAON* CallVirtual_IGLFJMACJNP(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::BEMBBOJGAON*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EFCPNPIACIK = ::BEMBBOJGAON* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_EFCPNPIACIK { static constexpr ::std::uintptr_t rva = 0xBE2C380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EFCPNPIACIK"; using Fn = Fn_EFCPNPIACIK; };
    ::BEMBBOJGAON* EFCPNPIACIK(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFDFPAHLGP_EFCPNPIACIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFDFPAHLGP_EFCPNPIACIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BEMBBOJGAON* CallVirtual_EFCPNPIACIK(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::BEMBBOJGAON*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKFDFPAHLGP) == 0x10, "IKFDFPAHLGP size mismatch");
UNITYSDK_DIAG_POP
