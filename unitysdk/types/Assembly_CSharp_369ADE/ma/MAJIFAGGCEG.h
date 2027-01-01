#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"

#define MAJIFAGGCEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC86CF10)
#define MAJIFAGGCEG_CNMEIHNPBLL_OFFSET UNITYSDK_OFFSET(0xC86D120)
#define MAJIFAGGCEG_NFHKKGPKIKH_OFFSET UNITYSDK_OFFSET(0xC86D1B0)
#define MAJIFAGGCEG_EKFCGHGGIGL_OFFSET UNITYSDK_OFFSET(0xC86D240)
#define MAJIFAGGCEG_HCKCAJINPOE_OFFSET UNITYSDK_OFFSET(0xC86D2E0)
#define MAJIFAGGCEG_ODJPDDAPNAH_OFFSET UNITYSDK_OFFSET(0xC86D380)
#define MAJIFAGGCEG_GJCJABBKHHO_OFFSET UNITYSDK_OFFSET(0xC86D420)
#define MAJIFAGGCEG_AIEHPMGLBDM_OFFSET UNITYSDK_OFFSET(0xC86D0D0)
#define MAJIFAGGCEG_FCCPKAOMHIN_OFFSET UNITYSDK_OFFSET(0xC86D4B0)
#define MAJIFAGGCEG_KBKJKAIOKAG_OFFSET UNITYSDK_OFFSET(0xC86D830)
#define MAJIFAGGCEG_DBHLDBCDFEM_OFFSET UNITYSDK_OFFSET(0xC86D9B0)
#define MAJIFAGGCEG_ICEOMPFIBIB_OFFSET UNITYSDK_OFFSET(0xC86DA70)
#define MAJIFAGGCEG_FMNIAPMBNIP_OFFSET UNITYSDK_OFFSET(0xC86DB30)
#define MAJIFAGGCEG_KPGFIDGDPIG_OFFSET UNITYSDK_OFFSET(0xC86DB80)

namespace offsets {
struct MAJIFAGGCEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65273u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKDPCDDEDOG = 0x10u;
    static constexpr ::std::size_t kField_MIOGFAJCGHD = 0x18u;
    static constexpr ::std::size_t kField_DNJLAHPLLFB = 0x20u;
    static constexpr ::std::size_t kField_PMCJCPBGMAF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86CF10u;
    static constexpr ::std::uintptr_t kRva_CNMEIHNPBLL = 0xC86D120u;
    static constexpr int kSlot_CNMEIHNPBLL = 4;
    static constexpr ::std::uintptr_t kRva_NFHKKGPKIKH = 0xC86D1B0u;
    static constexpr int kSlot_NFHKKGPKIKH = 5;
    static constexpr ::std::uintptr_t kRva_EKFCGHGGIGL = 0xC86D240u;
    static constexpr ::std::uintptr_t kRva_HCKCAJINPOE = 0xC86D2E0u;
    static constexpr ::std::uintptr_t kRva_ODJPDDAPNAH = 0xC86D380u;
    static constexpr ::std::uintptr_t kRva_GJCJABBKHHO = 0xC86D420u;
    static constexpr ::std::uintptr_t kRva_AIEHPMGLBDM = 0xC86D0D0u;
    static constexpr ::std::uintptr_t kRva_FCCPKAOMHIN = 0xC86D4B0u;
    static constexpr ::std::uintptr_t kRva_KBKJKAIOKAG = 0xC86D830u;
    static constexpr ::std::uintptr_t kRva_DBHLDBCDFEM = 0xC86D9B0u;
    static constexpr int kSlot_DBHLDBCDFEM = 6;
    static constexpr ::std::uintptr_t kRva_ICEOMPFIBIB = 0xC86DA70u;
    static constexpr int kSlot_ICEOMPFIBIB = 7;
    static constexpr ::std::uintptr_t kRva_FMNIAPMBNIP = 0xC86DB30u;
    static constexpr int kSlot_FMNIAPMBNIP = 8;
    static constexpr ::std::uintptr_t kRva_KPGFIDGDPIG = 0xC86DB80u;
    static constexpr int kSlot_KPGFIDGDPIG = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJIFAGGCEG_TypeDefinitionIndex = 65273u;
#pragma pack(push, 1)
class MAJIFAGGCEG : public ::Il2CppObject {
public:
    using m_EnumerateAllConfigsOrderByRole_d_u_5 = ::MAJIFAGGCEG__m_EnumerateAllConfigsOrderByRole_d_u_5;
    using m_EnumerateConfigsByRole_d_u_6 = ::MAJIFAGGCEG__m_EnumerateConfigsByRole_d_u_6;
    ::OFAGKOLPCFP* GKDPCDDEDOG; // 0x10
    ::Il2CppDictionary<::OIPMNNAHIFP, ::OIPMNNAHIFP>* MIOGFAJCGHD; // 0x18
    ::Il2CppDictionary<::OIPMNNAHIFP, ::PEDNMPONAAO*>* DNJLAHPLLFB; // 0x20
    ::Il2CppDictionary<::DNFDBKCPBNM, ::Il2CppList<::PEDNMPONAAO*>*>* PMCJCPBGMAF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFAGKOLPCFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFAGKOLPCFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFAGKOLPCFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNMEIHNPBLL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CNMEIHNPBLL { static constexpr ::std::uintptr_t rva = 0xC86D120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CNMEIHNPBLL"; using Fn = Fn_CNMEIHNPBLL; };
    ::Il2CppObject* CNMEIHNPBLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_CNMEIHNPBLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_CNMEIHNPBLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CNMEIHNPBLL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFHKKGPKIKH = ::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_NFHKKGPKIKH { static constexpr ::std::uintptr_t rva = 0xC86D1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFHKKGPKIKH"; using Fn = Fn_NFHKKGPKIKH; };
    ::Il2CppObject* NFHKKGPKIKH(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_NFHKKGPKIKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_NFHKKGPKIKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NFHKKGPKIKH(::DNFDBKCPBNM a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EKFCGHGGIGL = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*);
    struct Hook_EKFCGHGGIGL { static constexpr ::std::uintptr_t rva = 0xC86D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFCGHGGIGL"; using Fn = Fn_EKFCGHGGIGL; };
    ::System::Boolean EKFCGHGGIGL(::OIPMNNAHIFP* a1, ::PEDNMPONAAO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_EKFCGHGGIGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_EKFCGHGGIGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCKCAJINPOE = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_HCKCAJINPOE { static constexpr ::std::uintptr_t rva = 0xC86D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKCAJINPOE"; using Fn = Fn_HCKCAJINPOE; };
    ::System::Boolean HCKCAJINPOE(::OIPMNNAHIFP* a1, ::OIPMNNAHIFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_HCKCAJINPOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_HCKCAJINPOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODJPDDAPNAH = ::System::Int32 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_ODJPDDAPNAH { static constexpr ::std::uintptr_t rva = 0xC86D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJPDDAPNAH"; using Fn = Fn_ODJPDDAPNAH; };
    ::System::Int32 ODJPDDAPNAH(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_ODJPDDAPNAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_ODJPDDAPNAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJCJABBKHHO = ::Il2CppObject* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_GJCJABBKHHO { static constexpr ::std::uintptr_t rva = 0xC86D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCJABBKHHO"; using Fn = Fn_GJCJABBKHHO; };
    ::Il2CppObject* GJCJABBKHHO(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_GJCJABBKHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_GJCJABBKHHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEHPMGLBDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEHPMGLBDM { static constexpr ::std::uintptr_t rva = 0xC86D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHPMGLBDM"; using Fn = Fn_AIEHPMGLBDM; };
    ::System::Void AIEHPMGLBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_AIEHPMGLBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_AIEHPMGLBDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCPKAOMHIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCCPKAOMHIN { static constexpr ::std::uintptr_t rva = 0xC86D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCPKAOMHIN"; using Fn = Fn_FCCPKAOMHIN; };
    ::System::Void FCCPKAOMHIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_FCCPKAOMHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_FCCPKAOMHIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBKJKAIOKAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBKJKAIOKAG { static constexpr ::std::uintptr_t rva = 0xC86D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKJKAIOKAG"; using Fn = Fn_KBKJKAIOKAG; };
    ::System::Void KBKJKAIOKAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_KBKJKAIOKAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_KBKJKAIOKAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBHLDBCDFEM = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*);
    struct Hook_DBHLDBCDFEM { static constexpr ::std::uintptr_t rva = 0xC86D9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DBHLDBCDFEM"; using Fn = Fn_DBHLDBCDFEM; };
    ::System::Boolean DBHLDBCDFEM(::OIPMNNAHIFP* a1, ::PEDNMPONAAO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_DBHLDBCDFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_DBHLDBCDFEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DBHLDBCDFEM(::OIPMNNAHIFP* a1, ::PEDNMPONAAO** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ICEOMPFIBIB = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_ICEOMPFIBIB { static constexpr ::std::uintptr_t rva = 0xC86DA70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ICEOMPFIBIB"; using Fn = Fn_ICEOMPFIBIB; };
    ::System::Boolean ICEOMPFIBIB(::OIPMNNAHIFP* a1, ::OIPMNNAHIFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_ICEOMPFIBIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_ICEOMPFIBIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ICEOMPFIBIB(::OIPMNNAHIFP* a1, ::OIPMNNAHIFP* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_FMNIAPMBNIP = ::System::Int32 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_FMNIAPMBNIP { static constexpr ::std::uintptr_t rva = 0xC86DB30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FMNIAPMBNIP"; using Fn = Fn_FMNIAPMBNIP; };
    ::System::Int32 FMNIAPMBNIP(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_FMNIAPMBNIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_FMNIAPMBNIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_FMNIAPMBNIP(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KPGFIDGDPIG = ::Il2CppObject* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_KPGFIDGDPIG { static constexpr ::std::uintptr_t rva = 0xC86DB80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KPGFIDGDPIG"; using Fn = Fn_KPGFIDGDPIG; };
    ::Il2CppObject* KPGFIDGDPIG(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJIFAGGCEG_KPGFIDGDPIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJIFAGGCEG_KPGFIDGDPIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KPGFIDGDPIG(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJIFAGGCEG) == 0x30, "MAJIFAGGCEG size mismatch");
static_assert(offsetof(MAJIFAGGCEG, GKDPCDDEDOG) == 0x10, "MAJIFAGGCEG.GKDPCDDEDOG offset mismatch");
static_assert(offsetof(MAJIFAGGCEG, MIOGFAJCGHD) == 0x18, "MAJIFAGGCEG.MIOGFAJCGHD offset mismatch");
static_assert(offsetof(MAJIFAGGCEG, DNJLAHPLLFB) == 0x20, "MAJIFAGGCEG.DNJLAHPLLFB offset mismatch");
static_assert(offsetof(MAJIFAGGCEG, PMCJCPBGMAF) == 0x28, "MAJIFAGGCEG.PMCJCPBGMAF offset mismatch");
UNITYSDK_DIAG_POP
