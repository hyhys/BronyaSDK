#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLPHDEONPI_OECIHKHGCFD_OFFSET UNITYSDK_OFFSET(0x1E5BB410)
#define FCLPHDEONPI_FLHPDOLCBDN_OFFSET UNITYSDK_OFFSET(0x1E5D7970)
#define FCLPHDEONPI_FLHPDOLCBDN_OFFSET_2 UNITYSDK_OFFSET(0x1E5D81A0)
#define FCLPHDEONPI_ELLFDCFKHON_OFFSET UNITYSDK_OFFSET(0x1E5D88B0)
#define FCLPHDEONPI_PGPBMADIGHB_OFFSET UNITYSDK_OFFSET(0x1E5C9990)
#define FCLPHDEONPI_HOFFJMLCDGN_OFFSET UNITYSDK_OFFSET(0x1E5D8D10)
#define FCLPHDEONPI_IFOHHEKGMPB_OFFSET UNITYSDK_OFFSET(0x1E5D8E30)
#define FCLPHDEONPI_PBDMNIINMMP_OFFSET UNITYSDK_OFFSET(0x1E5D92B0)
#define FCLPHDEONPI_MEDLMGBKNHM_OFFSET UNITYSDK_OFFSET(0x1E5D9450)
#define FCLPHDEONPI_IJFHLFKEDKK_OFFSET UNITYSDK_OFFSET(0x1E5D96A0)
#define FCLPHDEONPI_GKOPFLJDEEJ_OFFSET UNITYSDK_OFFSET(0x1E5D98D0)
#define FCLPHDEONPI_AADJMLMOMLC_OFFSET UNITYSDK_OFFSET(0x1E5D9940)
#define FCLPHDEONPI_CBOCHEGFCFI_OFFSET UNITYSDK_OFFSET(0x1E5D8F40)
#define FCLPHDEONPI_LIEOJHFBOJF_OFFSET UNITYSDK_OFFSET(0x1E5D89C0)

namespace offsets {
struct FCLPHDEONPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37870u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD = 0x1E5BB410u;
    static constexpr ::std::uintptr_t kRva_FLHPDOLCBDN = 0x1E5D7970u;
    static constexpr ::std::uintptr_t kRva_FLHPDOLCBDN_2 = 0x1E5D81A0u;
    static constexpr ::std::uintptr_t kRva_ELLFDCFKHON = 0x1E5D88B0u;
    static constexpr ::std::uintptr_t kRva_PGPBMADIGHB = 0x1E5C9990u;
    static constexpr ::std::uintptr_t kRva_HOFFJMLCDGN = 0x1E5D8D10u;
    static constexpr ::std::uintptr_t kRva_IFOHHEKGMPB = 0x1E5D8E30u;
    static constexpr ::std::uintptr_t kRva_PBDMNIINMMP = 0x1E5D92B0u;
    static constexpr ::std::uintptr_t kRva_MEDLMGBKNHM = 0x1E5D9450u;
    static constexpr ::std::uintptr_t kRva_IJFHLFKEDKK = 0x1E5D96A0u;
    static constexpr ::std::uintptr_t kRva_GKOPFLJDEEJ = 0x1E5D98D0u;
    static constexpr ::std::uintptr_t kRva_AADJMLMOMLC = 0x1E5D9940u;
    static constexpr ::std::uintptr_t kRva_CBOCHEGFCFI = 0x1E5D8F40u;
    static constexpr ::std::uintptr_t kRva_LIEOJHFBOJF = 0x1E5D89C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLPHDEONPI_TypeDefinitionIndex = 37870u;
#pragma pack(push, 1)
class FCLPHDEONPI : public ::Il2CppObject {
public:
    using u_u_c = ::FCLPHDEONPI__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::FCLPHDEONPI__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::FCLPHDEONPI__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::FCLPHDEONPI__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OECIHKHGCFD = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD { static constexpr ::std::uintptr_t rva = 0x1E5BB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD; };
    static ::System::Void OECIHKHGCFD(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_OECIHKHGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_OECIHKHGCFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLHPDOLCBDN = ::System::Int32 (*)(::Il2CppObject*, ::System::Random*, const ::MethodInfo*);
    struct Hook_FLHPDOLCBDN { static constexpr ::std::uintptr_t rva = 0x1E5D7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHPDOLCBDN"; using Fn = Fn_FLHPDOLCBDN; };
    static ::System::Int32 FLHPDOLCBDN(::Il2CppObject* a1, ::System::Random* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_FLHPDOLCBDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Random*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_FLHPDOLCBDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLHPDOLCBDN_2 = ::System::Int32 (*)(::Il2CppObject*, ::System::Random*, const ::MethodInfo*);
    struct Hook_FLHPDOLCBDN_2 { static constexpr ::std::uintptr_t rva = 0x1E5D81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHPDOLCBDN"; using Fn = Fn_FLHPDOLCBDN_2; };
    static ::System::Int32 FLHPDOLCBDN_2(::Il2CppObject* a1, ::System::Random* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_FLHPDOLCBDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Random*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_FLHPDOLCBDN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELLFDCFKHON = ::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELLFDCFKHON { static constexpr ::std::uintptr_t rva = 0x1E5D88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLFDCFKHON"; using Fn = Fn_ELLFDCFKHON; };
    static ::System::Boolean ELLFDCFKHON(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_ELLFDCFKHON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_ELLFDCFKHON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGPBMADIGHB = ::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGPBMADIGHB { static constexpr ::std::uintptr_t rva = 0x1E5C9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPBMADIGHB"; using Fn = Fn_PGPBMADIGHB; };
    static ::System::Int32 PGPBMADIGHB(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_PGPBMADIGHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_PGPBMADIGHB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HOFFJMLCDGN = ::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HOFFJMLCDGN { static constexpr ::std::uintptr_t rva = 0x1E5D8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFFJMLCDGN"; using Fn = Fn_HOFFJMLCDGN; };
    static ::System::Boolean HOFFJMLCDGN(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_HOFFJMLCDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_HOFFJMLCDGN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IFOHHEKGMPB = ::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFOHHEKGMPB { static constexpr ::std::uintptr_t rva = 0x1E5D8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOHHEKGMPB"; using Fn = Fn_IFOHHEKGMPB; };
    static ::System::Boolean IFOHHEKGMPB(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_IFOHHEKGMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_IFOHHEKGMPB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PBDMNIINMMP = ::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBDMNIINMMP { static constexpr ::std::uintptr_t rva = 0x1E5D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDMNIINMMP"; using Fn = Fn_PBDMNIINMMP; };
    static ::System::Boolean PBDMNIINMMP(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_PBDMNIINMMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_PBDMNIINMMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MEDLMGBKNHM = ::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEDLMGBKNHM { static constexpr ::std::uintptr_t rva = 0x1E5D9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDLMGBKNHM"; using Fn = Fn_MEDLMGBKNHM; };
    static ::System::Int32 MEDLMGBKNHM(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_MEDLMGBKNHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_MEDLMGBKNHM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IJFHLFKEDKK = ::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFHLFKEDKK { static constexpr ::std::uintptr_t rva = 0x1E5D96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFHLFKEDKK"; using Fn = Fn_IJFHLFKEDKK; };
    static ::System::Boolean IJFHLFKEDKK(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_IJFHLFKEDKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_IJFHLFKEDKK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GKOPFLJDEEJ = ::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GKOPFLJDEEJ { static constexpr ::std::uintptr_t rva = 0x1E5D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOPFLJDEEJ"; using Fn = Fn_GKOPFLJDEEJ; };
    static ::System::Int32 GKOPFLJDEEJ(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_GKOPFLJDEEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_GKOPFLJDEEJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AADJMLMOMLC = ::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AADJMLMOMLC { static constexpr ::std::uintptr_t rva = 0x1E5D9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADJMLMOMLC"; using Fn = Fn_AADJMLMOMLC; };
    static ::System::Int32 AADJMLMOMLC(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_AADJMLMOMLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_AADJMLMOMLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CBOCHEGFCFI = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CBOCHEGFCFI { static constexpr ::std::uintptr_t rva = 0x1E5D8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBOCHEGFCFI"; using Fn = Fn_CBOCHEGFCFI; };
    static ::Il2CppDictionary<::System::UInt32, ::System::Int32>* CBOCHEGFCFI(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_CBOCHEGFCFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_CBOCHEGFCFI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LIEOJHFBOJF = ::Il2CppList<::System::UInt32>* (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LIEOJHFBOJF { static constexpr ::std::uintptr_t rva = 0x1E5D89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEOJHFBOJF"; using Fn = Fn_LIEOJHFBOJF; };
    static ::Il2CppList<::System::UInt32>* LIEOJHFBOJF(::BPHJOOGJPKD* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLPHDEONPI_LIEOJHFBOJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::BPHJOOGJPKD*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLPHDEONPI_LIEOJHFBOJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLPHDEONPI) == 0x10, "FCLPHDEONPI size mismatch");
UNITYSDK_DIAG_POP
