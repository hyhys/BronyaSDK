#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIMCPBPFGMB_HFENLNGCLOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B57B0)
#define PIMCPBPFGMB_HFENLNGCLOM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3B57D0)

namespace offsets {
struct PIMCPBPFGMB__HFENLNGCLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNKKJGNCMHG = 0x10u;
    static constexpr ::std::size_t kField_KOADDJDNCKO = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_HJADEIPGOBM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B57B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3B57D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMCPBPFGMB__HFENLNGCLOM_TypeDefinitionIndex = 87065u;
#pragma pack(push, 1)
class PIMCPBPFGMB__HFENLNGCLOM : public ::Il2CppObject {
public:
    ::CFPNIJINMJA__MJBPDAENAMO* BNKKJGNCMHG; // 0x10
    ::ACNNMGIJMFK* KOADDJDNCKO; // 0x18
    ::JBKNCCIENIP* MPFFGNPIDOA; // 0x20
    ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory* HJADEIPGOBM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CFPNIJINMJA__MJBPDAENAMO*, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CFPNIJINMJA__MJBPDAENAMO* a1, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory* a2, ::JBKNCCIENIP* a3, ::ACNNMGIJMFK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_HFENLNGCLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA__MJBPDAENAMO*, ::RPG::Client::Challenge::Tierce::ChallengeTierceResultBadgeNoticeViewModel__Factory*, ::JBKNCCIENIP*, ::ACNNMGIJMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_HFENLNGCLOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PIMCPBPFGMB* (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PIMCPBPFGMB* BPLPBPMEODA(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_HFENLNGCLOM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIMCPBPFGMB* (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_HFENLNGCLOM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMCPBPFGMB__HFENLNGCLOM) == 0x30, "PIMCPBPFGMB__HFENLNGCLOM size mismatch");
static_assert(offsetof(PIMCPBPFGMB__HFENLNGCLOM, BNKKJGNCMHG) == 0x10, "PIMCPBPFGMB__HFENLNGCLOM.BNKKJGNCMHG offset mismatch");
static_assert(offsetof(PIMCPBPFGMB__HFENLNGCLOM, KOADDJDNCKO) == 0x18, "PIMCPBPFGMB__HFENLNGCLOM.KOADDJDNCKO offset mismatch");
static_assert(offsetof(PIMCPBPFGMB__HFENLNGCLOM, MPFFGNPIDOA) == 0x20, "PIMCPBPFGMB__HFENLNGCLOM.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(PIMCPBPFGMB__HFENLNGCLOM, HJADEIPGOBM) == 0x28, "PIMCPBPFGMB__HFENLNGCLOM.HJADEIPGOBM offset mismatch");
UNITYSDK_DIAG_POP
