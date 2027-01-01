#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJLKEGJJKAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EC9B0)
#define KJLKEGJJKAC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3ECBC0)

namespace offsets {
struct KJLKEGJJKAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88145u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_PCEIDCICANN = 0x18u;
    static constexpr ::std::size_t kField_LNELEMPGIEJ = 0x20u;
    static constexpr ::std::size_t kField_JKIAOMHJAKM = 0x28u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x30u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x38u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EC9B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3ECBC0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLKEGJJKAC_TypeDefinitionIndex = 88145u;
#pragma pack(push, 1)
class KJLKEGJJKAC : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
    ::EACIBCFAFJG* PCEIDCICANN; // 0x18
    ::CKDNKJHGEKF* LNELEMPGIEJ; // 0x20
    ::LHJNJEHPHLL* JKIAOMHJAKM; // 0x28
    ::KHHKDBIPDHN* NFBAGCBPONC; // 0x30
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x38
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::LHJNJEHPHLL*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHHKDBIPDHN* a1, ::GFJLJCGAJLA* a2, ::CKDNKJHGEKF* a3, ::EACIBCFAFJG* a4, ::LHJNJEHPHLL* a5, ::BICOIIAPJKC* a6, ::AAKKAIPJMMM* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLKEGJJKAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::LHJNJEHPHLL*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLKEGJJKAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GKMHPMEJJNP* (*)(void*, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3ECBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::GKMHPMEJJNP* BPLPBPMEODA(::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLKEGJJKAC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKMHPMEJJNP* (*)(void*, ::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLKEGJJKAC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GKMHPMEJJNP* CallVirtual_BPLPBPMEODA(::RPG::Client::ActivityBangboo::ViewModel::BangbooHolePageMode a1) {
        return ::unitysdk::invoke_virtual<::GKMHPMEJJNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLKEGJJKAC) == 0x48, "KJLKEGJJKAC size mismatch");
static_assert(offsetof(KJLKEGJJKAC, MPFFGNPIDOA) == 0x10, "KJLKEGJJKAC.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, PCEIDCICANN) == 0x18, "KJLKEGJJKAC.PCEIDCICANN offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, LNELEMPGIEJ) == 0x20, "KJLKEGJJKAC.LNELEMPGIEJ offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, JKIAOMHJAKM) == 0x28, "KJLKEGJJKAC.JKIAOMHJAKM offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, NFBAGCBPONC) == 0x30, "KJLKEGJJKAC.NFBAGCBPONC offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, IOACMMIAFAP) == 0x38, "KJLKEGJJKAC.IOACMMIAFAP offset mismatch");
static_assert(offsetof(KJLKEGJJKAC, JLOAGDPKCOE) == 0x40, "KJLKEGJJKAC.JLOAGDPKCOE offset mismatch");
UNITYSDK_DIAG_POP
