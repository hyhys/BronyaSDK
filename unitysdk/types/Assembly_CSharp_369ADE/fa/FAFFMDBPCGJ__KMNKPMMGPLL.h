#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FAFFMDBPCGJ__IELIMNMCPLJ.h"

#define FAFFMDBPCGJ_KMNKPMMGPLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1705AB90)
#define FAFFMDBPCGJ_KMNKPMMGPLL_EHICOCENCBL_OFFSET UNITYSDK_OFFSET(0x170673D0)
#define FAFFMDBPCGJ_KMNKPMMGPLL_BNHFHKHNMDG_OFFSET UNITYSDK_OFFSET(0x170673E0)
#define FAFFMDBPCGJ_KMNKPMMGPLL_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x170602B0)
#define FAFFMDBPCGJ_KMNKPMMGPLL_DNHPJGOFILA_OFFSET UNITYSDK_OFFSET(0x1705C460)
#define FAFFMDBPCGJ_KMNKPMMGPLL_ALCLGFPGDPI_OFFSET UNITYSDK_OFFSET(0x17065950)
#define FAFFMDBPCGJ_KMNKPMMGPLL_LEGDFJHAFJJ_OFFSET UNITYSDK_OFFSET(0x1705C670)
#define FAFFMDBPCGJ_KMNKPMMGPLL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1705B600)
#define FAFFMDBPCGJ_KMNKPMMGPLL_GIDJKPNEOMG_OFFSET UNITYSDK_OFFSET(0x17064170)
#define FAFFMDBPCGJ_KMNKPMMGPLL_HFCAOJOMCFI_OFFSET UNITYSDK_OFFSET(0x17065A60)

namespace offsets {
struct FAFFMDBPCGJ__KMNKPMMGPLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80303u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGFGIFGPMEG = 0x10u;
    static constexpr ::std::size_t kField_HBCGAKPGGAI = 0x18u;
    static constexpr ::std::size_t kField_IEJGIDNBGGH = 0x20u;
    static constexpr ::std::size_t kField_NHEKGPPBLGF = 0x28u;
    static constexpr ::std::size_t kField_JCOOCEHAMKB = 0x30u;
    static constexpr ::std::size_t kField_OHINGGBOLDF = 0x38u;
    static constexpr ::std::size_t kField_LBDAEKMCPDB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1705AB90u;
    static constexpr ::std::uintptr_t kRva_EHICOCENCBL = 0x170673D0u;
    static constexpr ::std::uintptr_t kRva_BNHFHKHNMDG = 0x170673E0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x170602B0u;
    static constexpr ::std::uintptr_t kRva_DNHPJGOFILA = 0x1705C460u;
    static constexpr ::std::uintptr_t kRva_ALCLGFPGDPI = 0x17065950u;
    static constexpr ::std::uintptr_t kRva_LEGDFJHAFJJ = 0x1705C670u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1705B600u;
    static constexpr ::std::uintptr_t kRva_GIDJKPNEOMG = 0x17064170u;
    static constexpr ::std::uintptr_t kRva_HFCAOJOMCFI = 0x17065A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__KMNKPMMGPLL_TypeDefinitionIndex = 80303u;
#pragma pack(push, 1)
class FAFFMDBPCGJ__KMNKPMMGPLL : public ::Il2CppObject {
public:
    ::Il2CppList<::FiveDimRenderingItem*>* JGFGIFGPMEG; // 0x10
    ::Il2CppList<::INMMPMDELKE*>* HBCGAKPGGAI; // 0x18
    ::Il2CppDictionary<::FiveDimRenderingItem*, ::FAFFMDBPCGJ__IELIMNMCPLJ>* IEJGIDNBGGH; // 0x20
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::FiveDimRenderingItem*>*>* NHEKGPPBLGF; // 0x28
    ::Il2CppDictionary<::FiveDimRenderingItem*, ::INMMPMDELKE*>* JCOOCEHAMKB; // 0x30
    ::Il2CppDictionary<::System::Int32, ::INMMPMDELKE*>* OHINGGBOLDF; // 0x38
    ::Il2CppObject* LBDAEKMCPDB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1705AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHICOCENCBL = ::Il2CppList<::FiveDimRenderingItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EHICOCENCBL { static constexpr ::std::uintptr_t rva = 0x170673D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHICOCENCBL"; using Fn = Fn_EHICOCENCBL; };
    ::Il2CppList<::FiveDimRenderingItem*>* EHICOCENCBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_EHICOCENCBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FiveDimRenderingItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_EHICOCENCBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHFHKHNMDG = ::Il2CppList<::INMMPMDELKE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BNHFHKHNMDG { static constexpr ::std::uintptr_t rva = 0x170673E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHFHKHNMDG"; using Fn = Fn_BNHFHKHNMDG; };
    ::Il2CppList<::INMMPMDELKE*>* BNHFHKHNMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_BNHFHKHNMDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::INMMPMDELKE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_BNHFHKHNMDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x170602B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Boolean EGFCFCBHJJP(::INMMPMDELKE* a1, ::FiveDimRenderingItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_EGFCFCBHJJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNHPJGOFILA = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::FiveDimRenderingItem*>**, const ::MethodInfo*);
    struct Hook_DNHPJGOFILA { static constexpr ::std::uintptr_t rva = 0x1705C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHPJGOFILA"; using Fn = Fn_DNHPJGOFILA; };
    ::System::Boolean DNHPJGOFILA(::System::Int32 a1, ::Il2CppList<::FiveDimRenderingItem*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_DNHPJGOFILA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppList<::FiveDimRenderingItem*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_DNHPJGOFILA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALCLGFPGDPI = ::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::INMMPMDELKE**, const ::MethodInfo*);
    struct Hook_ALCLGFPGDPI { static constexpr ::std::uintptr_t rva = 0x17065950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALCLGFPGDPI"; using Fn = Fn_ALCLGFPGDPI; };
    ::System::Boolean ALCLGFPGDPI(::FiveDimRenderingItem* a1, ::INMMPMDELKE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_ALCLGFPGDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::INMMPMDELKE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_ALCLGFPGDPI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEGDFJHAFJJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LEGDFJHAFJJ { static constexpr ::std::uintptr_t rva = 0x1705C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGDFJHAFJJ"; using Fn = Fn_LEGDFJHAFJJ; };
    ::System::Void LEGDFJHAFJJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_LEGDFJHAFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_LEGDFJHAFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1705B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIDJKPNEOMG = ::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ__IELIMNMCPLJ*, const ::MethodInfo*);
    struct Hook_GIDJKPNEOMG { static constexpr ::std::uintptr_t rva = 0x17064170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDJKPNEOMG"; using Fn = Fn_GIDJKPNEOMG; };
    ::System::Boolean GIDJKPNEOMG(::FiveDimRenderingItem* a1, ::FAFFMDBPCGJ__IELIMNMCPLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_GIDJKPNEOMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ__IELIMNMCPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_GIDJKPNEOMG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFCAOJOMCFI = ::System::Void (*)(void*, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ__IELIMNMCPLJ, const ::MethodInfo*);
    struct Hook_HFCAOJOMCFI { static constexpr ::std::uintptr_t rva = 0x17065A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCAOJOMCFI"; using Fn = Fn_HFCAOJOMCFI; };
    ::System::Void HFCAOJOMCFI(::FiveDimRenderingItem* a1, ::FAFFMDBPCGJ__IELIMNMCPLJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_KMNKPMMGPLL_HFCAOJOMCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, ::FAFFMDBPCGJ__IELIMNMCPLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_KMNKPMMGPLL_HFCAOJOMCFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__KMNKPMMGPLL) == 0x48, "FAFFMDBPCGJ__KMNKPMMGPLL size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, JGFGIFGPMEG) == 0x10, "FAFFMDBPCGJ__KMNKPMMGPLL.JGFGIFGPMEG offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, HBCGAKPGGAI) == 0x18, "FAFFMDBPCGJ__KMNKPMMGPLL.HBCGAKPGGAI offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, IEJGIDNBGGH) == 0x20, "FAFFMDBPCGJ__KMNKPMMGPLL.IEJGIDNBGGH offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, NHEKGPPBLGF) == 0x28, "FAFFMDBPCGJ__KMNKPMMGPLL.NHEKGPPBLGF offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, JCOOCEHAMKB) == 0x30, "FAFFMDBPCGJ__KMNKPMMGPLL.JCOOCEHAMKB offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, OHINGGBOLDF) == 0x38, "FAFFMDBPCGJ__KMNKPMMGPLL.OHINGGBOLDF offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__KMNKPMMGPLL, LBDAEKMCPDB) == 0x40, "FAFFMDBPCGJ__KMNKPMMGPLL.LBDAEKMCPDB offset mismatch");
UNITYSDK_DIAG_POP
