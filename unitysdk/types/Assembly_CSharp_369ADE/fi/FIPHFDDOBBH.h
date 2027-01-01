#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIPHFDDOBBH_CTOR_OFFSET UNITYSDK_OFFSET(0x17204250)
#define FIPHFDDOBBH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172044E0)

namespace offsets {
struct FIPHFDDOBBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88152u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMKOLNMPJFA = 0x10u;
    static constexpr ::std::size_t kField_MEHJMKABEFA = 0x18u;
    static constexpr ::std::size_t kField_EKAJPEEMNKM = 0x20u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x28u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x30u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x38u;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x40u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x48u;
    static constexpr ::std::size_t kField_KGLBFINBDMP = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17204250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x172044E0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIPHFDDOBBH_TypeDefinitionIndex = 88152u;
#pragma pack(push, 1)
class FIPHFDDOBBH : public ::Il2CppObject {
public:
    ::LCGCPCJANGK* AMKOLNMPJFA; // 0x10
    ::BABLCPBFOHB* MEHJMKABEFA; // 0x18
    ::NEKMCDECEIN* EKAJPEEMNKM; // 0x20
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x28
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x30
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x40
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x48
    ::EHICGNCPOID* KGLBFINBDMP; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHICGNCPOID*, ::BABLCPBFOHB*, ::GFJLJCGAJLA*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::NEKMCDECEIN*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::KOEGEMBOPCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17204250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHICGNCPOID* a1, ::BABLCPBFOHB* a2, ::GFJLJCGAJLA* a3, ::LCGCPCJANGK* a4, ::AMKNOKFMPKG* a5, ::NEKMCDECEIN* a6, ::BICOIIAPJKC* a7, ::AAKKAIPJMMM* a8, ::KOEGEMBOPCN* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPHFDDOBBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHICGNCPOID*, ::BABLCPBFOHB*, ::GFJLJCGAJLA*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::NEKMCDECEIN*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::KOEGEMBOPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPHFDDOBBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MECCJCMCDGG* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x172044E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MECCJCMCDGG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPHFDDOBBH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MECCJCMCDGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPHFDDOBBH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MECCJCMCDGG* CallVirtual_BPLPBPMEODA() {
        return ::unitysdk::invoke_virtual<::MECCJCMCDGG*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIPHFDDOBBH) == 0x58, "FIPHFDDOBBH size mismatch");
static_assert(offsetof(FIPHFDDOBBH, AMKOLNMPJFA) == 0x10, "FIPHFDDOBBH.AMKOLNMPJFA offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, MEHJMKABEFA) == 0x18, "FIPHFDDOBBH.MEHJMKABEFA offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, EKAJPEEMNKM) == 0x20, "FIPHFDDOBBH.EKAJPEEMNKM offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, IOACMMIAFAP) == 0x28, "FIPHFDDOBBH.IOACMMIAFAP offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, MPFFGNPIDOA) == 0x30, "FIPHFDDOBBH.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, JLOAGDPKCOE) == 0x38, "FIPHFDDOBBH.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, BKKLDDENBLI) == 0x40, "FIPHFDDOBBH.BKKLDDENBLI offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, NFBAGCBPONC) == 0x48, "FIPHFDDOBBH.NFBAGCBPONC offset mismatch");
static_assert(offsetof(FIPHFDDOBBH, KGLBFINBDMP) == 0x50, "FIPHFDDOBBH.KGLBFINBDMP offset mismatch");
UNITYSDK_DIAG_POP
