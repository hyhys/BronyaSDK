#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPOPGAAKKAD_PIIJBHEHFLO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6ACE50)

namespace offsets {
struct IPOPGAAKKAD__PIIJBHEHFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38894u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALIKFDCKGJB = 0x10u;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x14u;
    static constexpr ::std::size_t kField_MOFEHOKGEJE = 0x18u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x1Cu;
    static constexpr ::std::size_t kField_COAHIIONDBG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6ACE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPOPGAAKKAD__PIIJBHEHFLO_TypeDefinitionIndex = 38894u;
#pragma pack(push, 1)
class IPOPGAAKKAD__PIIJBHEHFLO : public ::Il2CppObject {
public:
    ::System::UInt32 ALIKFDCKGJB; // 0x10
    ::System::Int32 ODMPMJCAHPN; // 0x14
    ::System::UInt32 MOFEHOKGEJE; // 0x18
    ::System::Int32 EBJKJAGJGPK; // 0x1C
    ::System::UInt32 COAHIIONDBG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6ACE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPOPGAAKKAD_PIIJBHEHFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPOPGAAKKAD_PIIJBHEHFLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPOPGAAKKAD__PIIJBHEHFLO) == 0x28, "IPOPGAAKKAD__PIIJBHEHFLO size mismatch");
static_assert(offsetof(IPOPGAAKKAD__PIIJBHEHFLO, ALIKFDCKGJB) == 0x10, "IPOPGAAKKAD__PIIJBHEHFLO.ALIKFDCKGJB offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__PIIJBHEHFLO, ODMPMJCAHPN) == 0x14, "IPOPGAAKKAD__PIIJBHEHFLO.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__PIIJBHEHFLO, MOFEHOKGEJE) == 0x18, "IPOPGAAKKAD__PIIJBHEHFLO.MOFEHOKGEJE offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__PIIJBHEHFLO, EBJKJAGJGPK) == 0x1C, "IPOPGAAKKAD__PIIJBHEHFLO.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(IPOPGAAKKAD__PIIJBHEHFLO, COAHIIONDBG) == 0x20, "IPOPGAAKKAD__PIIJBHEHFLO.COAHIIONDBG offset mismatch");
UNITYSDK_DIAG_POP
