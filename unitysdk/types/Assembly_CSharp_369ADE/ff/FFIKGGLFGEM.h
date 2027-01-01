#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFIKGGLFGEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1718A8B0)
#define FFIKGGLFGEM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1718A8C0)
#define FFIKGGLFGEM_MECPJKDBJHP_OFFSET UNITYSDK_OFFSET(0x1718A910)
#define FFIKGGLFGEM_LCBGODMNOEF_OFFSET UNITYSDK_OFFSET(0x1718ABB0)
#define FFIKGGLFGEM_FFECOOFJJEP_OFFSET UNITYSDK_OFFSET(0x1718B290)
#define FFIKGGLFGEM_BGLKCPFPBCB_OFFSET UNITYSDK_OFFSET(0x1718BC00)
#define FFIKGGLFGEM_MMBCMJINJNO_OFFSET UNITYSDK_OFFSET(0x1718B7C0)
#define FFIKGGLFGEM_IPFKNGCFMKM_OFFSET UNITYSDK_OFFSET(0x1718C360)
#define FFIKGGLFGEM_JBECIEDPEMF_OFFSET UNITYSDK_OFFSET(0x1718AD60)
#define FFIKGGLFGEM_JKKDFIEIHCD_OFFSET UNITYSDK_OFFSET(0x1718C490)
#define FFIKGGLFGEM_NBJEPPDOJGC_OFFSET UNITYSDK_OFFSET(0x1718C9B0)
#define FFIKGGLFGEM_PPCAHALOJNK_OFFSET UNITYSDK_OFFSET(0x1718B1E0)
#define FFIKGGLFGEM_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0x1718C950)

namespace offsets {
struct FFIKGGLFGEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718A8B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1718A8C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_MECPJKDBJHP = 0x1718A910u;
    static constexpr ::std::uintptr_t kRva_LCBGODMNOEF = 0x1718ABB0u;
    static constexpr ::std::uintptr_t kRva_FFECOOFJJEP = 0x1718B290u;
    static constexpr ::std::uintptr_t kRva_BGLKCPFPBCB = 0x1718BC00u;
    static constexpr ::std::uintptr_t kRva_MMBCMJINJNO = 0x1718B7C0u;
    static constexpr ::std::uintptr_t kRva_IPFKNGCFMKM = 0x1718C360u;
    static constexpr ::std::uintptr_t kRva_JBECIEDPEMF = 0x1718AD60u;
    static constexpr ::std::uintptr_t kRva_JKKDFIEIHCD = 0x1718C490u;
    static constexpr ::std::uintptr_t kRva_NBJEPPDOJGC = 0x1718C9B0u;
    static constexpr ::std::uintptr_t kRva_PPCAHALOJNK = 0x1718B1E0u;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0x1718C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIKGGLFGEM_TypeDefinitionIndex = 81928u;
#pragma pack(push, 1)
class FFIKGGLFGEM : public ::Il2CppObject {
public:
    using u_u_O = ::FFIKGGLFGEM__u_u_O;
    using u_u_c = ::FFIKGGLFGEM__u_u_c;
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1718A8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MECPJKDBJHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MECPJKDBJHP { static constexpr ::std::uintptr_t rva = 0x1718A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MECPJKDBJHP"; using Fn = Fn_MECPJKDBJHP; };
    ::System::Void MECPJKDBJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_MECPJKDBJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_MECPJKDBJHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCBGODMNOEF = ::System::Void (*)(void*, ::KCAODOCILAP*, const ::MethodInfo*);
    struct Hook_LCBGODMNOEF { static constexpr ::std::uintptr_t rva = 0x1718ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBGODMNOEF"; using Fn = Fn_LCBGODMNOEF; };
    ::System::Void LCBGODMNOEF(::KCAODOCILAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_LCBGODMNOEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCAODOCILAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_LCBGODMNOEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFECOOFJJEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFECOOFJJEP { static constexpr ::std::uintptr_t rva = 0x1718B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFECOOFJJEP"; using Fn = Fn_FFECOOFJJEP; };
    ::System::Void FFECOOFJJEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_FFECOOFJJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_FFECOOFJJEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGLKCPFPBCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGLKCPFPBCB { static constexpr ::std::uintptr_t rva = 0x1718BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLKCPFPBCB"; using Fn = Fn_BGLKCPFPBCB; };
    ::System::Void BGLKCPFPBCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_BGLKCPFPBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_BGLKCPFPBCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMBCMJINJNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMBCMJINJNO { static constexpr ::std::uintptr_t rva = 0x1718B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBCMJINJNO"; using Fn = Fn_MMBCMJINJNO; };
    ::System::Void MMBCMJINJNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_MMBCMJINJNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_MMBCMJINJNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFKNGCFMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPFKNGCFMKM { static constexpr ::std::uintptr_t rva = 0x1718C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFKNGCFMKM"; using Fn = Fn_IPFKNGCFMKM; };
    ::System::Void IPFKNGCFMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_IPFKNGCFMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_IPFKNGCFMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBECIEDPEMF = ::System::Void (*)(void*, ::LNGEHPOGLFO*, const ::MethodInfo*);
    struct Hook_JBECIEDPEMF { static constexpr ::std::uintptr_t rva = 0x1718AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBECIEDPEMF"; using Fn = Fn_JBECIEDPEMF; };
    ::System::Void JBECIEDPEMF(::LNGEHPOGLFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_JBECIEDPEMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNGEHPOGLFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_JBECIEDPEMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKKDFIEIHCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKKDFIEIHCD { static constexpr ::std::uintptr_t rva = 0x1718C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKDFIEIHCD"; using Fn = Fn_JKKDFIEIHCD; };
    ::System::Void JKKDFIEIHCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_JKKDFIEIHCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_JKKDFIEIHCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBJEPPDOJGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBJEPPDOJGC { static constexpr ::std::uintptr_t rva = 0x1718C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJEPPDOJGC"; using Fn = Fn_NBJEPPDOJGC; };
    ::System::Void NBJEPPDOJGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_NBJEPPDOJGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_NBJEPPDOJGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCAHALOJNK = ::System::Void (*)(void*, ::PPFDALKOLHC*, const ::MethodInfo*);
    struct Hook_PPCAHALOJNK { static constexpr ::std::uintptr_t rva = 0x1718B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCAHALOJNK"; using Fn = Fn_PPCAHALOJNK; };
    ::System::Void PPCAHALOJNK(::PPFDALKOLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_PPCAHALOJNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPFDALKOLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_PPCAHALOJNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFNBGKICCEK = ::EAKMBLKEJFF* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0x1718C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::EAKMBLKEJFF* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIKGGLFGEM_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAKMBLKEJFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIKGGLFGEM_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIKGGLFGEM) == 0x20, "FFIKGGLFGEM size mismatch");
static_assert(offsetof(FFIKGGLFGEM, FKINCGODJEP) == 0x10, "FFIKGGLFGEM.FKINCGODJEP offset mismatch");
static_assert(offsetof(FFIKGGLFGEM, PDENFEFCAGN) == 0x18, "FFIKGGLFGEM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
