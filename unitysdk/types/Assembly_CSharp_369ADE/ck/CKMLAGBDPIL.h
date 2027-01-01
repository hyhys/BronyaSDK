#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GANBGJGFHCN.h"

#define CKMLAGBDPIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB2ED0)

namespace offsets {
struct CKMLAGBDPIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56344u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x18u;
    static constexpr ::std::size_t kField_MKGKHBCAFLL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB2ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKMLAGBDPIL_TypeDefinitionIndex = 56344u;
#pragma pack(push, 1)
class CKMLAGBDPIL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x18
    ::GANBGJGFHCN MKGKHBCAFLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMLAGBDPIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMLAGBDPIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKMLAGBDPIL) == 0x40, "CKMLAGBDPIL size mismatch");
static_assert(offsetof(CKMLAGBDPIL, MCLLALGABAB) == 0x10, "CKMLAGBDPIL.MCLLALGABAB offset mismatch");
static_assert(offsetof(CKMLAGBDPIL, IJGAPCNDIAG) == 0x18, "CKMLAGBDPIL.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(CKMLAGBDPIL, MKGKHBCAFLL) == 0x20, "CKMLAGBDPIL.MKGKHBCAFLL offset mismatch");
UNITYSDK_DIAG_POP
