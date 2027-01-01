#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFKIGBCNKAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC334570)
#define KFKIGBCNKAP_NPLHCDAKHAF_OFFSET UNITYSDK_OFFSET(0xC334640)
#define KFKIGBCNKAP_BENFIOKEMIB_OFFSET UNITYSDK_OFFSET(0xC334D90)
#define KFKIGBCNKAP_MJFKOIGENLF_OFFSET UNITYSDK_OFFSET(0xC334E20)
#define KFKIGBCNKAP_GBGMGPFCLPG_OFFSET UNITYSDK_OFFSET(0xC334C20)
#define KFKIGBCNKAP_LOHHJMCCDJD_OFFSET UNITYSDK_OFFSET(0xC335010)
#define KFKIGBCNKAP_MNEJMPDJHCM_OFFSET UNITYSDK_OFFSET(0xC335020)
#define KFKIGBCNKAP_EAJCCNJNJHD_OFFSET UNITYSDK_OFFSET(0xC3352C0)
#define KFKIGBCNKAP_JMNPGMDNIMC_OFFSET UNITYSDK_OFFSET(0xC335400)
#define KFKIGBCNKAP_HJGDOLBOFEK_OFFSET UNITYSDK_OFFSET(0xC3356A0)
#define KFKIGBCNKAP_DLMPPCIFOOD_OFFSET UNITYSDK_OFFSET(0xC3357A0)
#define KFKIGBCNKAP_PDOGBOHDGBN_OFFSET UNITYSDK_OFFSET(0xC335530)
#define KFKIGBCNKAP_ONJCDLIAFIO_OFFSET UNITYSDK_OFFSET(0xC335B60)
#define KFKIGBCNKAP_CDKOEFLEJKJ_OFFSET UNITYSDK_OFFSET(0xC3360F0)
#define KFKIGBCNKAP_AMKIOIGEINJ_OFFSET UNITYSDK_OFFSET(0xC3361F0)
#define KFKIGBCNKAP_DIJGDJCLMAM_OFFSET UNITYSDK_OFFSET(0xC335BC0)
#define KFKIGBCNKAP_KDKNCAOBHJE_OFFSET UNITYSDK_OFFSET(0xC336340)
#define KFKIGBCNKAP_BOGOGAPFHLA_OFFSET UNITYSDK_OFFSET(0xC335AF0)

namespace offsets {
struct KFKIGBCNKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81501u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_LOLBHCCGGEH = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_EEMLILALOJM = 0x28u;
    static constexpr ::std::size_t kField_LBEAINDHALF = 0x30u;
    static constexpr ::std::size_t kField_AJPHMHLGJBP = 0x34u;
    static constexpr ::std::size_t kField_CCHIDOMAOFG = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC334570u;
    static constexpr ::std::uintptr_t kRva_NPLHCDAKHAF = 0xC334640u;
    static constexpr ::std::uintptr_t kRva_BENFIOKEMIB = 0xC334D90u;
    static constexpr ::std::uintptr_t kRva_MJFKOIGENLF = 0xC334E20u;
    static constexpr ::std::uintptr_t kRva_GBGMGPFCLPG = 0xC334C20u;
    static constexpr ::std::uintptr_t kRva_LOHHJMCCDJD = 0xC335010u;
    static constexpr ::std::uintptr_t kRva_MNEJMPDJHCM = 0xC335020u;
    static constexpr ::std::uintptr_t kRva_EAJCCNJNJHD = 0xC3352C0u;
    static constexpr ::std::uintptr_t kRva_JMNPGMDNIMC = 0xC335400u;
    static constexpr ::std::uintptr_t kRva_HJGDOLBOFEK = 0xC3356A0u;
    static constexpr ::std::uintptr_t kRva_DLMPPCIFOOD = 0xC3357A0u;
    static constexpr ::std::uintptr_t kRva_PDOGBOHDGBN = 0xC335530u;
    static constexpr ::std::uintptr_t kRva_ONJCDLIAFIO = 0xC335B60u;
    static constexpr ::std::uintptr_t kRva_CDKOEFLEJKJ = 0xC3360F0u;
    static constexpr ::std::uintptr_t kRva_AMKIOIGEINJ = 0xC3361F0u;
    static constexpr ::std::uintptr_t kRva_DIJGDJCLMAM = 0xC335BC0u;
    static constexpr ::std::uintptr_t kRva_KDKNCAOBHJE = 0xC336340u;
    static constexpr ::std::uintptr_t kRva_BOGOGAPFHLA = 0xC335AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFKIGBCNKAP_TypeDefinitionIndex = 81501u;
#pragma pack(push, 1)
class KFKIGBCNKAP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::KFKIGBCNKAP__u_u_c_u_DisplayClass1_0;
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::Il2CppObject* LOLBHCCGGEH; // 0x18
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x20
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ComicDessert::LimaoMemberState>* EEMLILALOJM; // 0x28
    ::System::UInt32 LBEAINDHALF; // 0x30
    ::System::Boolean AJPHMHLGJBP; // 0x34
    ::System::Boolean CCHIDOMAOFG; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC334570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPLHCDAKHAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPLHCDAKHAF { static constexpr ::std::uintptr_t rva = 0xC334640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLHCDAKHAF"; using Fn = Fn_NPLHCDAKHAF; };
    ::System::Void NPLHCDAKHAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_NPLHCDAKHAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_NPLHCDAKHAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BENFIOKEMIB = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BENFIOKEMIB { static constexpr ::std::uintptr_t rva = 0xC334D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENFIOKEMIB"; using Fn = Fn_BENFIOKEMIB; };
    ::System::Boolean BENFIOKEMIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_BENFIOKEMIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_BENFIOKEMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJFKOIGENLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJFKOIGENLF { static constexpr ::std::uintptr_t rva = 0xC334E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFKOIGENLF"; using Fn = Fn_MJFKOIGENLF; };
    ::System::UInt32 MJFKOIGENLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_MJFKOIGENLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_MJFKOIGENLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBGMGPFCLPG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GBGMGPFCLPG { static constexpr ::std::uintptr_t rva = 0xC334C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGMGPFCLPG"; using Fn = Fn_GBGMGPFCLPG; };
    ::System::UInt32 GBGMGPFCLPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_GBGMGPFCLPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_GBGMGPFCLPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOHHJMCCDJD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOHHJMCCDJD { static constexpr ::std::uintptr_t rva = 0xC335010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHHJMCCDJD"; using Fn = Fn_LOHHJMCCDJD; };
    ::System::Boolean LOHHJMCCDJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_LOHHJMCCDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_LOHHJMCCDJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNEJMPDJHCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNEJMPDJHCM { static constexpr ::std::uintptr_t rva = 0xC335020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEJMPDJHCM"; using Fn = Fn_MNEJMPDJHCM; };
    ::System::Boolean MNEJMPDJHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_MNEJMPDJHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_MNEJMPDJHCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAJCCNJNJHD = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAJCCNJNJHD { static constexpr ::std::uintptr_t rva = 0xC3352C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJCCNJNJHD"; using Fn = Fn_EAJCCNJNJHD; };
    ::System::Void EAJCCNJNJHD(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_EAJCCNJNJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_EAJCCNJNJHD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMNPGMDNIMC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JMNPGMDNIMC { static constexpr ::std::uintptr_t rva = 0xC335400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNPGMDNIMC"; using Fn = Fn_JMNPGMDNIMC; };
    ::System::Void JMNPGMDNIMC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_JMNPGMDNIMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_JMNPGMDNIMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJGDOLBOFEK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJGDOLBOFEK { static constexpr ::std::uintptr_t rva = 0xC3356A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGDOLBOFEK"; using Fn = Fn_HJGDOLBOFEK; };
    ::System::Void HJGDOLBOFEK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_HJGDOLBOFEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_HJGDOLBOFEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLMPPCIFOOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLMPPCIFOOD { static constexpr ::std::uintptr_t rva = 0xC3357A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLMPPCIFOOD"; using Fn = Fn_DLMPPCIFOOD; };
    ::System::Void DLMPPCIFOOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_DLMPPCIFOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_DLMPPCIFOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDOGBOHDGBN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PDOGBOHDGBN { static constexpr ::std::uintptr_t rva = 0xC335530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOGBOHDGBN"; using Fn = Fn_PDOGBOHDGBN; };
    ::System::Void PDOGBOHDGBN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_PDOGBOHDGBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_PDOGBOHDGBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONJCDLIAFIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONJCDLIAFIO { static constexpr ::std::uintptr_t rva = 0xC335B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJCDLIAFIO"; using Fn = Fn_ONJCDLIAFIO; };
    ::System::Void ONJCDLIAFIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_ONJCDLIAFIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_ONJCDLIAFIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDKOEFLEJKJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDKOEFLEJKJ { static constexpr ::std::uintptr_t rva = 0xC3360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKOEFLEJKJ"; using Fn = Fn_CDKOEFLEJKJ; };
    ::System::Void CDKOEFLEJKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_CDKOEFLEJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_CDKOEFLEJKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMKIOIGEINJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMKIOIGEINJ { static constexpr ::std::uintptr_t rva = 0xC3361F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMKIOIGEINJ"; using Fn = Fn_AMKIOIGEINJ; };
    ::System::Boolean AMKIOIGEINJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_AMKIOIGEINJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_AMKIOIGEINJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIJGDJCLMAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DIJGDJCLMAM { static constexpr ::std::uintptr_t rva = 0xC335BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIJGDJCLMAM"; using Fn = Fn_DIJGDJCLMAM; };
    ::System::Void DIJGDJCLMAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_DIJGDJCLMAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_DIJGDJCLMAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDKNCAOBHJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDKNCAOBHJE { static constexpr ::std::uintptr_t rva = 0xC336340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKNCAOBHJE"; using Fn = Fn_KDKNCAOBHJE; };
    ::System::Void KDKNCAOBHJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_KDKNCAOBHJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_KDKNCAOBHJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGOGAPFHLA = ::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOGOGAPFHLA { static constexpr ::std::uintptr_t rva = 0xC335AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGOGAPFHLA"; using Fn = Fn_BOGOGAPFHLA; };
    ::LPHINGPIEAJ* BOGOGAPFHLA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFKIGBCNKAP_BOGOGAPFHLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFKIGBCNKAP_BOGOGAPFHLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFKIGBCNKAP) == 0x38, "KFKIGBCNKAP size mismatch");
static_assert(offsetof(KFKIGBCNKAP, EEFMDEHLLFI) == 0x10, "KFKIGBCNKAP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, LOLBHCCGGEH) == 0x18, "KFKIGBCNKAP.LOLBHCCGGEH offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, PDENFEFCAGN) == 0x20, "KFKIGBCNKAP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, EEMLILALOJM) == 0x28, "KFKIGBCNKAP.EEMLILALOJM offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, LBEAINDHALF) == 0x30, "KFKIGBCNKAP.LBEAINDHALF offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, AJPHMHLGJBP) == 0x34, "KFKIGBCNKAP.AJPHMHLGJBP offset mismatch");
static_assert(offsetof(KFKIGBCNKAP, CCHIDOMAOFG) == 0x35, "KFKIGBCNKAP.CCHIDOMAOFG offset mismatch");
UNITYSDK_DIAG_POP
