#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLDAMFHLMPM__UIElementType.h"

#define GLDAMFHLMPM_EOOPBLIIPGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1754CE80)

namespace offsets {
struct GLDAMFHLMPM__EOOPBLIIPGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62273u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKMCKDECMKC = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754CE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLDAMFHLMPM__EOOPBLIIPGP_TypeDefinitionIndex = 62273u;
#pragma pack(push, 1)
class GLDAMFHLMPM__EOOPBLIIPGP : public ::Il2CppObject {
public:
    ::GLDAMFHLMPM__EBNPFMNONDH* PKMCKDECMKC; // 0x10
    ::GLDAMFHLMPM__UIElementType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_EOOPBLIIPGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_EOOPBLIIPGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLDAMFHLMPM__EOOPBLIIPGP) == 0x20, "GLDAMFHLMPM__EOOPBLIIPGP size mismatch");
static_assert(offsetof(GLDAMFHLMPM__EOOPBLIIPGP, PKMCKDECMKC) == 0x10, "GLDAMFHLMPM__EOOPBLIIPGP.PKMCKDECMKC offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__EOOPBLIIPGP, GMPGDEINODK) == 0x18, "GLDAMFHLMPM__EOOPBLIIPGP.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
