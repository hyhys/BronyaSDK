#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGNDHCFAAPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E590E20)
#define CGNDHCFAAPM_KFILJPEKAHF_OFFSET UNITYSDK_OFFSET(0x1E590E30)
#define CGNDHCFAAPM_DMPBGFIJJPA_OFFSET UNITYSDK_OFFSET(0x1E5916F0)
#define CGNDHCFAAPM_AODCMNOIGAH_OFFSET UNITYSDK_OFFSET(0x1E5912F0)
#define CGNDHCFAAPM_KJALIGPAAEL_OFFSET UNITYSDK_OFFSET(0x1E5919A0)
#define CGNDHCFAAPM_CMILMLOIEBC_OFFSET UNITYSDK_OFFSET(0x1E591CF0)
#define CGNDHCFAAPM_IOMNAEIHOOA_OFFSET UNITYSDK_OFFSET(0x1E592090)
#define CGNDHCFAAPM_BABAGJGMJMN_OFFSET UNITYSDK_OFFSET(0x1E554490)
#define CGNDHCFAAPM_BLHGKLAHKIP_OFFSET UNITYSDK_OFFSET(0x1E592950)
#define CGNDHCFAAPM_IPINLENONGG_OFFSET UNITYSDK_OFFSET(0x1E592AF0)
#define CGNDHCFAAPM_PFHNCPILOFA_OFFSET UNITYSDK_OFFSET(0x1E592D40)
#define CGNDHCFAAPM_HMFPHMNIMEL_OFFSET UNITYSDK_OFFSET(0x1E592F90)
#define CGNDHCFAAPM_DPOMPDDPHDM_OFFSET UNITYSDK_OFFSET(0x1E593130)
#define CGNDHCFAAPM_FKMNBDDHDLO_OFFSET UNITYSDK_OFFSET(0x1E5542C0)
#define CGNDHCFAAPM_OPOJJPMCMON_OFFSET UNITYSDK_OFFSET(0x1E583B90)
#define CGNDHCFAAPM_NIGNGNCPEFL_OFFSET UNITYSDK_OFFSET(0x1E593340)
#define CGNDHCFAAPM_IFPKDAJIPAG_OFFSET UNITYSDK_OFFSET(0x1E593DF0)
#define CGNDHCFAAPM_PKLNKLJOGGG_OFFSET UNITYSDK_OFFSET(0x1E594330)

namespace offsets {
struct CGNDHCFAAPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38091u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E590E20u;
    static constexpr ::std::uintptr_t kRva_KFILJPEKAHF = 0x1E590E30u;
    static constexpr ::std::uintptr_t kRva_DMPBGFIJJPA = 0x1E5916F0u;
    static constexpr ::std::uintptr_t kRva_AODCMNOIGAH = 0x1E5912F0u;
    static constexpr ::std::uintptr_t kRva_KJALIGPAAEL = 0x1E5919A0u;
    static constexpr ::std::uintptr_t kRva_CMILMLOIEBC = 0x1E591CF0u;
    static constexpr ::std::uintptr_t kRva_IOMNAEIHOOA = 0x1E592090u;
    static constexpr ::std::uintptr_t kRva_BABAGJGMJMN = 0x1E554490u;
    static constexpr ::std::uintptr_t kRva_BLHGKLAHKIP = 0x1E592950u;
    static constexpr ::std::uintptr_t kRva_IPINLENONGG = 0x1E592AF0u;
    static constexpr ::std::uintptr_t kRva_PFHNCPILOFA = 0x1E592D40u;
    static constexpr ::std::uintptr_t kRva_HMFPHMNIMEL = 0x1E592F90u;
    static constexpr ::std::uintptr_t kRva_DPOMPDDPHDM = 0x1E593130u;
    static constexpr ::std::uintptr_t kRva_FKMNBDDHDLO = 0x1E5542C0u;
    static constexpr ::std::uintptr_t kRva_OPOJJPMCMON = 0x1E583B90u;
    static constexpr ::std::uintptr_t kRva_NIGNGNCPEFL = 0x1E593340u;
    static constexpr ::std::uintptr_t kRva_IFPKDAJIPAG = 0x1E593DF0u;
    static constexpr ::std::uintptr_t kRva_PKLNKLJOGGG = 0x1E594330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGNDHCFAAPM_TypeDefinitionIndex = 38091u;
#pragma pack(push, 1)
class CGNDHCFAAPM : public ::Il2CppObject {
public:
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E590E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFILJPEKAHF = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_KFILJPEKAHF { static constexpr ::std::uintptr_t rva = 0x1E590E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFILJPEKAHF"; using Fn = Fn_KFILJPEKAHF; };
    ::System::Void KFILJPEKAHF(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_KFILJPEKAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_KFILJPEKAHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMPBGFIJJPA = ::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_DMPBGFIJJPA { static constexpr ::std::uintptr_t rva = 0x1E5916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPBGFIJJPA"; using Fn = Fn_DMPBGFIJJPA; };
    ::Il2CppList<::System::Int32>* DMPBGFIJJPA(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_DMPBGFIJJPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_DMPBGFIJJPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AODCMNOIGAH = ::Il2CppList<::System::UInt32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_AODCMNOIGAH { static constexpr ::std::uintptr_t rva = 0x1E5912F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODCMNOIGAH"; using Fn = Fn_AODCMNOIGAH; };
    ::Il2CppList<::System::UInt32>* AODCMNOIGAH(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_AODCMNOIGAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_AODCMNOIGAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJALIGPAAEL = ::Il2CppList<::System::UInt32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_KJALIGPAAEL { static constexpr ::std::uintptr_t rva = 0x1E5919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJALIGPAAEL"; using Fn = Fn_KJALIGPAAEL; };
    ::Il2CppList<::System::UInt32>* KJALIGPAAEL(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_KJALIGPAAEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_KJALIGPAAEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMILMLOIEBC = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_CMILMLOIEBC { static constexpr ::std::uintptr_t rva = 0x1E591CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMILMLOIEBC"; using Fn = Fn_CMILMLOIEBC; };
    ::System::Void CMILMLOIEBC(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_CMILMLOIEBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_CMILMLOIEBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOMNAEIHOOA = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IOMNAEIHOOA { static constexpr ::std::uintptr_t rva = 0x1E592090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOMNAEIHOOA"; using Fn = Fn_IOMNAEIHOOA; };
    ::System::Int32 IOMNAEIHOOA(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_IOMNAEIHOOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_IOMNAEIHOOA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BABAGJGMJMN = ::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_BABAGJGMJMN { static constexpr ::std::uintptr_t rva = 0x1E554490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BABAGJGMJMN"; using Fn = Fn_BABAGJGMJMN; };
    ::System::Int32 BABAGJGMJMN(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_BABAGJGMJMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_BABAGJGMJMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLHGKLAHKIP = ::System::UInt32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_BLHGKLAHKIP { static constexpr ::std::uintptr_t rva = 0x1E592950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLHGKLAHKIP"; using Fn = Fn_BLHGKLAHKIP; };
    ::System::UInt32 BLHGKLAHKIP(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_BLHGKLAHKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_BLHGKLAHKIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPINLENONGG = ::System::UInt32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IPINLENONGG { static constexpr ::std::uintptr_t rva = 0x1E592AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPINLENONGG"; using Fn = Fn_IPINLENONGG; };
    ::System::UInt32 IPINLENONGG(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_IPINLENONGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_IPINLENONGG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFHNCPILOFA = ::BJAPDDEENCN* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFHNCPILOFA { static constexpr ::std::uintptr_t rva = 0x1E592D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHNCPILOFA"; using Fn = Fn_PFHNCPILOFA; };
    ::BJAPDDEENCN* PFHNCPILOFA(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_PFHNCPILOFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJAPDDEENCN* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_PFHNCPILOFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMFPHMNIMEL = ::BJAPDDEENCN* (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_HMFPHMNIMEL { static constexpr ::std::uintptr_t rva = 0x1E592F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFPHMNIMEL"; using Fn = Fn_HMFPHMNIMEL; };
    ::BJAPDDEENCN* HMFPHMNIMEL(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_HMFPHMNIMEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJAPDDEENCN* (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_HMFPHMNIMEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPOMPDDPHDM = ::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_DPOMPDDPHDM { static constexpr ::std::uintptr_t rva = 0x1E593130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOMPDDPHDM"; using Fn = Fn_DPOMPDDPHDM; };
    ::Il2CppList<::System::Int32>* DPOMPDDPHDM(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_DPOMPDDPHDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_DPOMPDDPHDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKMNBDDHDLO = ::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_FKMNBDDHDLO { static constexpr ::std::uintptr_t rva = 0x1E5542C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMNBDDHDLO"; using Fn = Fn_FKMNBDDHDLO; };
    ::System::Boolean FKMNBDDHDLO(::GLPPDCIBMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_FKMNBDDHDLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_FKMNBDDHDLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPOJJPMCMON = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPOJJPMCMON { static constexpr ::std::uintptr_t rva = 0x1E583B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOJJPMCMON"; using Fn = Fn_OPOJJPMCMON; };
    ::System::Void OPOJJPMCMON(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_OPOJJPMCMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_OPOJJPMCMON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIGNGNCPEFL = ::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_NIGNGNCPEFL { static constexpr ::std::uintptr_t rva = 0x1E593340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGNGNCPEFL"; using Fn = Fn_NIGNGNCPEFL; };
    ::Il2CppList<::GLPPDCIBMIH*>* NIGNGNCPEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_NIGNGNCPEFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GLPPDCIBMIH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_NIGNGNCPEFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFPKDAJIPAG = ::System::Void (*)(void*, ::System::UInt32, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook_IFPKDAJIPAG { static constexpr ::std::uintptr_t rva = 0x1E593DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPKDAJIPAG"; using Fn = Fn_IFPKDAJIPAG; };
    ::System::Void IFPKDAJIPAG(::System::UInt32 a1, ::GLPPDCIBMIH* a2, ::GLPPDCIBMIH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_IFPKDAJIPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GLPPDCIBMIH*, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_IFPKDAJIPAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PKLNKLJOGGG = ::PKFFDDDBIOO* (*)(void*, const ::MethodInfo*);
    struct Hook_PKLNKLJOGGG { static constexpr ::std::uintptr_t rva = 0x1E594330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLNKLJOGGG"; using Fn = Fn_PKLNKLJOGGG; };
    ::PKFFDDDBIOO* PKLNKLJOGGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGNDHCFAAPM_PKLNKLJOGGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKFFDDDBIOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGNDHCFAAPM_PKLNKLJOGGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGNDHCFAAPM) == 0x18, "CGNDHCFAAPM size mismatch");
static_assert(offsetof(CGNDHCFAAPM, FLMODBLFAGD) == 0x10, "CGNDHCFAAPM.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
