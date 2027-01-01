#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLNHOGOLHHP_IODAJBGLBNL_OFFSET UNITYSDK_OFFSET(0xD4644D0)
#define PLNHOGOLHHP_DEMJNHFOHLB_OFFSET UNITYSDK_OFFSET(0xD464510)
#define PLNHOGOLHHP_CECBMNJCOFD_OFFSET UNITYSDK_OFFSET(0xD464550)
#define PLNHOGOLHHP_GFBCIHOCIBE_OFFSET UNITYSDK_OFFSET(0xD4645A0)
#define PLNHOGOLHHP_ILHNAIPLHCI_OFFSET UNITYSDK_OFFSET(0xD4645F0)
#define PLNHOGOLHHP_NHKHEOBCELK_OFFSET UNITYSDK_OFFSET(0xD464640)
#define PLNHOGOLHHP_KJIMIGCDGOJ_OFFSET UNITYSDK_OFFSET(0xD464690)
#define PLNHOGOLHHP_AJLAMPBKAFI_OFFSET UNITYSDK_OFFSET(0xD4646D0)
#define PLNHOGOLHHP_APBMHGCNCFN_OFFSET UNITYSDK_OFFSET(0xD464710)
#define PLNHOGOLHHP_OGLGPNHMIOD_OFFSET UNITYSDK_OFFSET(0xD464750)
#define PLNHOGOLHHP_EPGJCEKMCLL_OFFSET UNITYSDK_OFFSET(0xD464790)
#define PLNHOGOLHHP_LLALCJOEFAE_OFFSET UNITYSDK_OFFSET(0xD4647D0)
#define PLNHOGOLHHP_NCEMEKFPFNE_OFFSET UNITYSDK_OFFSET(0xD464810)
#define PLNHOGOLHHP_HHEHJNPOLBO_OFFSET UNITYSDK_OFFSET(0xD464850)
#define PLNHOGOLHHP_CABFJGIKBFO_OFFSET UNITYSDK_OFFSET(0xD464890)
#define PLNHOGOLHHP_NKMJINBCHDB_OFFSET UNITYSDK_OFFSET(0xD4648D0)

namespace offsets {
struct PLNHOGOLHHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IODAJBGLBNL = 0xD4644D0u;
    static constexpr ::std::uintptr_t kRva_DEMJNHFOHLB = 0xD464510u;
    static constexpr ::std::uintptr_t kRva_CECBMNJCOFD = 0xD464550u;
    static constexpr ::std::uintptr_t kRva_GFBCIHOCIBE = 0xD4645A0u;
    static constexpr ::std::uintptr_t kRva_ILHNAIPLHCI = 0xD4645F0u;
    static constexpr ::std::uintptr_t kRva_NHKHEOBCELK = 0xD464640u;
    static constexpr ::std::uintptr_t kRva_KJIMIGCDGOJ = 0xD464690u;
    static constexpr ::std::uintptr_t kRva_AJLAMPBKAFI = 0xD4646D0u;
    static constexpr ::std::uintptr_t kRva_APBMHGCNCFN = 0xD464710u;
    static constexpr ::std::uintptr_t kRva_OGLGPNHMIOD = 0xD464750u;
    static constexpr ::std::uintptr_t kRva_EPGJCEKMCLL = 0xD464790u;
    static constexpr ::std::uintptr_t kRva_LLALCJOEFAE = 0xD4647D0u;
    static constexpr ::std::uintptr_t kRva_NCEMEKFPFNE = 0xD464810u;
    static constexpr ::std::uintptr_t kRva_HHEHJNPOLBO = 0xD464850u;
    static constexpr ::std::uintptr_t kRva_CABFJGIKBFO = 0xD464890u;
    static constexpr ::std::uintptr_t kRva_NKMJINBCHDB = 0xD4648D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLNHOGOLHHP_TypeDefinitionIndex = 76685u;
#pragma pack(push, 1)
class PLNHOGOLHHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IODAJBGLBNL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IODAJBGLBNL { static constexpr ::std::uintptr_t rva = 0xD4644D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODAJBGLBNL"; using Fn = Fn_IODAJBGLBNL; };
    static ::System::Void IODAJBGLBNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_IODAJBGLBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_IODAJBGLBNL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DEMJNHFOHLB = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_DEMJNHFOHLB { static constexpr ::std::uintptr_t rva = 0xD464510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMJNHFOHLB"; using Fn = Fn_DEMJNHFOHLB; };
    static ::System::Void DEMJNHFOHLB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_DEMJNHFOHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_DEMJNHFOHLB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CECBMNJCOFD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CECBMNJCOFD { static constexpr ::std::uintptr_t rva = 0xD464550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECBMNJCOFD"; using Fn = Fn_CECBMNJCOFD; };
    static ::System::String* CECBMNJCOFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_CECBMNJCOFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_CECBMNJCOFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFBCIHOCIBE = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GFBCIHOCIBE { static constexpr ::std::uintptr_t rva = 0xD4645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFBCIHOCIBE"; using Fn = Fn_GFBCIHOCIBE; };
    static ::System::String* GFBCIHOCIBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_GFBCIHOCIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_GFBCIHOCIBE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILHNAIPLHCI = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ILHNAIPLHCI { static constexpr ::std::uintptr_t rva = 0xD4645F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILHNAIPLHCI"; using Fn = Fn_ILHNAIPLHCI; };
    static ::System::String* ILHNAIPLHCI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_ILHNAIPLHCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_ILHNAIPLHCI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHKHEOBCELK = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NHKHEOBCELK { static constexpr ::std::uintptr_t rva = 0xD464640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKHEOBCELK"; using Fn = Fn_NHKHEOBCELK; };
    static ::System::String* NHKHEOBCELK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_NHKHEOBCELK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_NHKHEOBCELK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KJIMIGCDGOJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KJIMIGCDGOJ { static constexpr ::std::uintptr_t rva = 0xD464690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJIMIGCDGOJ"; using Fn = Fn_KJIMIGCDGOJ; };
    static ::System::Void KJIMIGCDGOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_KJIMIGCDGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_KJIMIGCDGOJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AJLAMPBKAFI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AJLAMPBKAFI { static constexpr ::std::uintptr_t rva = 0xD4646D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLAMPBKAFI"; using Fn = Fn_AJLAMPBKAFI; };
    static ::System::Void AJLAMPBKAFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_AJLAMPBKAFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_AJLAMPBKAFI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_APBMHGCNCFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_APBMHGCNCFN { static constexpr ::std::uintptr_t rva = 0xD464710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APBMHGCNCFN"; using Fn = Fn_APBMHGCNCFN; };
    static ::System::Void APBMHGCNCFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_APBMHGCNCFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_APBMHGCNCFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OGLGPNHMIOD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OGLGPNHMIOD { static constexpr ::std::uintptr_t rva = 0xD464750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLGPNHMIOD"; using Fn = Fn_OGLGPNHMIOD; };
    static ::System::Void OGLGPNHMIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_OGLGPNHMIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_OGLGPNHMIOD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EPGJCEKMCLL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EPGJCEKMCLL { static constexpr ::std::uintptr_t rva = 0xD464790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGJCEKMCLL"; using Fn = Fn_EPGJCEKMCLL; };
    static ::System::Void EPGJCEKMCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_EPGJCEKMCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_EPGJCEKMCLL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LLALCJOEFAE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LLALCJOEFAE { static constexpr ::std::uintptr_t rva = 0xD4647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLALCJOEFAE"; using Fn = Fn_LLALCJOEFAE; };
    static ::System::Void LLALCJOEFAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_LLALCJOEFAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_LLALCJOEFAE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NCEMEKFPFNE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NCEMEKFPFNE { static constexpr ::std::uintptr_t rva = 0xD464810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEMEKFPFNE"; using Fn = Fn_NCEMEKFPFNE; };
    static ::System::Void NCEMEKFPFNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_NCEMEKFPFNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_NCEMEKFPFNE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HHEHJNPOLBO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HHEHJNPOLBO { static constexpr ::std::uintptr_t rva = 0xD464850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHEHJNPOLBO"; using Fn = Fn_HHEHJNPOLBO; };
    static ::System::Void HHEHJNPOLBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_HHEHJNPOLBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_HHEHJNPOLBO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CABFJGIKBFO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CABFJGIKBFO { static constexpr ::std::uintptr_t rva = 0xD464890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABFJGIKBFO"; using Fn = Fn_CABFJGIKBFO; };
    static ::System::Void CABFJGIKBFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_CABFJGIKBFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_CABFJGIKBFO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NKMJINBCHDB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NKMJINBCHDB { static constexpr ::std::uintptr_t rva = 0xD4648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMJINBCHDB"; using Fn = Fn_NKMJINBCHDB; };
    static ::System::Void NKMJINBCHDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLNHOGOLHHP_NKMJINBCHDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLNHOGOLHHP_NKMJINBCHDB_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLNHOGOLHHP) == 0x10, "PLNHOGOLHHP size mismatch");
UNITYSDK_DIAG_POP
