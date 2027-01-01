#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIFNHLNIFPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6F920)
#define CIFNHLNIFPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6F780)

namespace offsets {
struct CIFNHLNIFPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15579u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJIKMHCJMKH = 0x10u;
    static constexpr ::std::size_t kField_LLICIMBCNPF = 0x18u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x1Cu;
    static constexpr ::std::size_t kField_LIIPLGLNPGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6F920u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIFNHLNIFPE_TypeDefinitionIndex = 15579u;
#pragma pack(push, 1)
class CIFNHLNIFPE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FJIKMHCJMKH; // 0x10
    ::System::UInt32 LLICIMBCNPF; // 0x18
    ::System::UInt32 AAGKEBFHLMC; // 0x1C
    ::System::UInt32 LIIPLGLNPGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFNHLNIFPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFNHLNIFPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CIFNHLNIFPE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CIFNHLNIFPE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIFNHLNIFPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CIFNHLNIFPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIFNHLNIFPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIFNHLNIFPE) == 0x28, "CIFNHLNIFPE size mismatch");
static_assert(offsetof(CIFNHLNIFPE, FJIKMHCJMKH) == 0x10, "CIFNHLNIFPE.FJIKMHCJMKH offset mismatch");
static_assert(offsetof(CIFNHLNIFPE, LLICIMBCNPF) == 0x18, "CIFNHLNIFPE.LLICIMBCNPF offset mismatch");
static_assert(offsetof(CIFNHLNIFPE, AAGKEBFHLMC) == 0x1C, "CIFNHLNIFPE.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(CIFNHLNIFPE, LIIPLGLNPGB) == 0x20, "CIFNHLNIFPE.LIIPLGLNPGB offset mismatch");
UNITYSDK_DIAG_POP
