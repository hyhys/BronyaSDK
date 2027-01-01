#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIIIAJJMPDA_CTOR_OFFSET UNITYSDK_OFFSET(0x109E5AF0)
#define DIIIAJJMPDA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x109E5E40)

namespace offsets {
struct DIIIAJJMPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88147u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHEKCPJCAOH = 0x10u;
    static constexpr ::std::size_t kField_OOBELGDLFNK = 0x18u;
    static constexpr ::std::size_t kField_MECENCBELPB = 0x20u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x28u;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x30u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x38u;
    static constexpr ::std::size_t kField_PCEIDCICANN = 0x40u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x48u;
    static constexpr ::std::size_t kField_LNELEMPGIEJ = 0x50u;
    static constexpr ::std::size_t kField_GDFLGMKOHKO = 0x58u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x60u;
    static constexpr ::std::size_t kField_EFCONIKEFBO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E5AF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x109E5E40u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIIIAJJMPDA_TypeDefinitionIndex = 88147u;
#pragma pack(push, 1)
class DIIIAJJMPDA : public ::Il2CppObject {
public:
    ::DNDAHPNPELE* PHEKCPJCAOH; // 0x10
    ::ABEMIPAABAN* OOBELGDLFNK; // 0x18
    ::MPOGFOECKJL* MECENCBELPB; // 0x20
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x28
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x30
    ::KHHKDBIPDHN* NFBAGCBPONC; // 0x38
    ::EACIBCFAFJG* PCEIDCICANN; // 0x40
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x48
    ::CKDNKJHGEKF* LNELEMPGIEJ; // 0x50
    ::GOGHHICOHEI* GDFLGMKOHKO; // 0x58
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x60
    ::DFCPCMAPJLI* EFCONIKEFBO; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::MPOGFOECKJL*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::ABEMIPAABAN*, ::GOGHHICOHEI*, ::BICOIIAPJKC*, ::DNDAHPNPELE*, ::KOEGEMBOPCN*, ::AAKKAIPJMMM*, ::DFCPCMAPJLI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHHKDBIPDHN* a1, ::GFJLJCGAJLA* a2, ::MPOGFOECKJL* a3, ::CKDNKJHGEKF* a4, ::EACIBCFAFJG* a5, ::ABEMIPAABAN* a6, ::GOGHHICOHEI* a7, ::BICOIIAPJKC* a8, ::DNDAHPNPELE* a9, ::KOEGEMBOPCN* a10, ::AAKKAIPJMMM* a11, ::DFCPCMAPJLI* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIIIAJJMPDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHHKDBIPDHN*, ::GFJLJCGAJLA*, ::MPOGFOECKJL*, ::CKDNKJHGEKF*, ::EACIBCFAFJG*, ::ABEMIPAABAN*, ::GOGHHICOHEI*, ::BICOIIAPJKC*, ::DNDAHPNPELE*, ::KOEGEMBOPCN*, ::AAKKAIPJMMM*, ::DFCPCMAPJLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIIIAJJMPDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HOJOHEKCLDF* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x109E5E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HOJOHEKCLDF* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIIIAJJMPDA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOJOHEKCLDF* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIIIAJJMPDA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::HOJOHEKCLDF* CallVirtual_BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::HOJOHEKCLDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIIIAJJMPDA) == 0x70, "DIIIAJJMPDA size mismatch");
static_assert(offsetof(DIIIAJJMPDA, PHEKCPJCAOH) == 0x10, "DIIIAJJMPDA.PHEKCPJCAOH offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, OOBELGDLFNK) == 0x18, "DIIIAJJMPDA.OOBELGDLFNK offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, MECENCBELPB) == 0x20, "DIIIAJJMPDA.MECENCBELPB offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, IOACMMIAFAP) == 0x28, "DIIIAJJMPDA.IOACMMIAFAP offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, BKKLDDENBLI) == 0x30, "DIIIAJJMPDA.BKKLDDENBLI offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, NFBAGCBPONC) == 0x38, "DIIIAJJMPDA.NFBAGCBPONC offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, PCEIDCICANN) == 0x40, "DIIIAJJMPDA.PCEIDCICANN offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, MPFFGNPIDOA) == 0x48, "DIIIAJJMPDA.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, LNELEMPGIEJ) == 0x50, "DIIIAJJMPDA.LNELEMPGIEJ offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, GDFLGMKOHKO) == 0x58, "DIIIAJJMPDA.GDFLGMKOHKO offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, JLOAGDPKCOE) == 0x60, "DIIIAJJMPDA.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(DIIIAJJMPDA, EFCONIKEFBO) == 0x68, "DIIIAJJMPDA.EFCONIKEFBO offset mismatch");
UNITYSDK_DIAG_POP
