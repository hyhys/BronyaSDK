#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIJFHONJPAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDD8230)
#define EIJFHONJPAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDD8110)

namespace offsets {
struct EIJFHONJPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15574u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x10u;
    static constexpr ::std::size_t kField_LLICIMBCNPF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDD8230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDD8110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIJFHONJPAK_TypeDefinitionIndex = 15574u;
#pragma pack(push, 1)
class EIJFHONJPAK : public ::Il2CppObject {
public:
    ::System::UInt32 AAGKEBFHLMC; // 0x10
    ::System::UInt32 LLICIMBCNPF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDD8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJFHONJPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJFHONJPAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EIJFHONJPAK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDD8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EIJFHONJPAK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJFHONJPAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EIJFHONJPAK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJFHONJPAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIJFHONJPAK) == 0x18, "EIJFHONJPAK size mismatch");
static_assert(offsetof(EIJFHONJPAK, AAGKEBFHLMC) == 0x10, "EIJFHONJPAK.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(EIJFHONJPAK, LLICIMBCNPF) == 0x14, "EIJFHONJPAK.LLICIMBCNPF offset mismatch");
UNITYSDK_DIAG_POP
