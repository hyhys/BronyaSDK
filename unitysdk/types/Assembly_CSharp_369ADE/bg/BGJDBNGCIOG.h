#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGJDBNGCIOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC224D10)
#define BGJDBNGCIOG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC224DD0)
#define BGJDBNGCIOG_HFPELGHPLLP_OFFSET UNITYSDK_OFFSET(0xC225310)
#define BGJDBNGCIOG_DMKDIKGBMNI_OFFSET UNITYSDK_OFFSET(0xC2255E0)
#define BGJDBNGCIOG_NJAILENPJCO_OFFSET UNITYSDK_OFFSET(0xC2257D0)
#define BGJDBNGCIOG_NHCLDOBPFAK_OFFSET UNITYSDK_OFFSET(0xC225220)
#define BGJDBNGCIOG_LKACAHENIPF_OFFSET UNITYSDK_OFFSET(0xC226380)
#define BGJDBNGCIOG_EGNNPBCLJNL_OFFSET UNITYSDK_OFFSET(0xC2261A0)
#define BGJDBNGCIOG_NEKHMOCGMKN_OFFSET UNITYSDK_OFFSET(0xC2264E0)
#define BGJDBNGCIOG_BLDDKHKKEGK_OFFSET UNITYSDK_OFFSET(0xC226550)
#define BGJDBNGCIOG_HPEEAPIJFPN_OFFSET UNITYSDK_OFFSET(0xC225CC0)
#define BGJDBNGCIOG_LIFJBLBLNCH_OFFSET UNITYSDK_OFFSET(0xC226090)
#define BGJDBNGCIOG_EOMLHMGOPGI_OFFSET UNITYSDK_OFFSET(0xC226790)
#define BGJDBNGCIOG_CDHFKEDCAAC_OFFSET UNITYSDK_OFFSET(0xC2268D0)

namespace offsets {
struct BGJDBNGCIOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81598u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_HHODAAGLMJL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC224D10u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC224DD0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_HFPELGHPLLP = 0xC225310u;
    static constexpr ::std::uintptr_t kRva_DMKDIKGBMNI = 0xC2255E0u;
    static constexpr ::std::uintptr_t kRva_NJAILENPJCO = 0xC2257D0u;
    static constexpr ::std::uintptr_t kRva_NHCLDOBPFAK = 0xC225220u;
    static constexpr ::std::uintptr_t kRva_LKACAHENIPF = 0xC226380u;
    static constexpr ::std::uintptr_t kRva_EGNNPBCLJNL = 0xC2261A0u;
    static constexpr ::std::uintptr_t kRva_NEKHMOCGMKN = 0xC2264E0u;
    static constexpr ::std::uintptr_t kRva_BLDDKHKKEGK = 0xC226550u;
    static constexpr ::std::uintptr_t kRva_HPEEAPIJFPN = 0xC225CC0u;
    static constexpr ::std::uintptr_t kRva_LIFJBLBLNCH = 0xC226090u;
    static constexpr ::std::uintptr_t kRva_EOMLHMGOPGI = 0xC226790u;
    static constexpr ::std::uintptr_t kRva_CDHFKEDCAAC = 0xC2268D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJDBNGCIOG_TypeDefinitionIndex = 81598u;
#pragma pack(push, 1)
class BGJDBNGCIOG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::BGJDBNGCIOG__u_u_c_u_DisplayClass11_0;
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::Il2CppObject* HHODAAGLMJL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC224D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC224DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFPELGHPLLP = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFPELGHPLLP { static constexpr ::std::uintptr_t rva = 0xC225310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPELGHPLLP"; using Fn = Fn_HFPELGHPLLP; };
    ::System::Void HFPELGHPLLP(::LPHINGPIEAJ* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_HFPELGHPLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_HFPELGHPLLP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMKDIKGBMNI = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMKDIKGBMNI { static constexpr ::std::uintptr_t rva = 0xC2255E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKDIKGBMNI"; using Fn = Fn_DMKDIKGBMNI; };
    ::System::Void DMKDIKGBMNI(::LPHINGPIEAJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_DMKDIKGBMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_DMKDIKGBMNI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJAILENPJCO = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJAILENPJCO { static constexpr ::std::uintptr_t rva = 0xC2257D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAILENPJCO"; using Fn = Fn_NJAILENPJCO; };
    ::System::Void NJAILENPJCO(::LPHINGPIEAJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_NJAILENPJCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_NJAILENPJCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHCLDOBPFAK = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*);
    struct Hook_NHCLDOBPFAK { static constexpr ::std::uintptr_t rva = 0xC225220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCLDOBPFAK"; using Fn = Fn_NHCLDOBPFAK; };
    ::System::Void NHCLDOBPFAK(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::IceMachineState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_NHCLDOBPFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_NHCLDOBPFAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKACAHENIPF = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_LKACAHENIPF { static constexpr ::std::uintptr_t rva = 0xC226380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKACAHENIPF"; using Fn = Fn_LKACAHENIPF; };
    ::System::Void LKACAHENIPF(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_LKACAHENIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_LKACAHENIPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGNNPBCLJNL = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*);
    struct Hook_EGNNPBCLJNL { static constexpr ::std::uintptr_t rva = 0xC2261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNNPBCLJNL"; using Fn = Fn_EGNNPBCLJNL; };
    ::System::Void EGNNPBCLJNL(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::IceMachineState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_EGNNPBCLJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::IceMachineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_EGNNPBCLJNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEKHMOCGMKN = ::System::Single (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_NEKHMOCGMKN { static constexpr ::std::uintptr_t rva = 0xC2264E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKHMOCGMKN"; using Fn = Fn_NEKHMOCGMKN; };
    ::System::Single NEKHMOCGMKN(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_NEKHMOCGMKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_NEKHMOCGMKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLDDKHKKEGK = ::System::Single (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_BLDDKHKKEGK { static constexpr ::std::uintptr_t rva = 0xC226550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLDDKHKKEGK"; using Fn = Fn_BLDDKHKKEGK; };
    ::System::Single BLDDKHKKEGK(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_BLDDKHKKEGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_BLDDKHKKEGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPEEAPIJFPN = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ**, ::CMICAJFDMPG**, const ::MethodInfo*);
    struct Hook_HPEEAPIJFPN { static constexpr ::std::uintptr_t rva = 0xC225CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEEAPIJFPN"; using Fn = Fn_HPEEAPIJFPN; };
    ::System::Boolean HPEEAPIJFPN(::LPHINGPIEAJ* a1, ::LPHINGPIEAJ** a2, ::CMICAJFDMPG** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_HPEEAPIJFPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::LPHINGPIEAJ**, ::CMICAJFDMPG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_HPEEAPIJFPN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LIFJBLBLNCH = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_LIFJBLBLNCH { static constexpr ::std::uintptr_t rva = 0xC226090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIFJBLBLNCH"; using Fn = Fn_LIFJBLBLNCH; };
    ::System::Void LIFJBLBLNCH(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_LIFJBLBLNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_LIFJBLBLNCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOMLHMGOPGI = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_EOMLHMGOPGI { static constexpr ::std::uintptr_t rva = 0xC226790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMLHMGOPGI"; using Fn = Fn_EOMLHMGOPGI; };
    ::System::Void EOMLHMGOPGI(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_EOMLHMGOPGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_EOMLHMGOPGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDHFKEDCAAC = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::CMICAJFDMPG*, const ::MethodInfo*);
    struct Hook_CDHFKEDCAAC { static constexpr ::std::uintptr_t rva = 0xC2268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHFKEDCAAC"; using Fn = Fn_CDHFKEDCAAC; };
    ::System::Void CDHFKEDCAAC(::LPHINGPIEAJ* a1, ::CMICAJFDMPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_CDHFKEDCAAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::CMICAJFDMPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_CDHFKEDCAAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJDBNGCIOG) == 0x20, "BGJDBNGCIOG size mismatch");
static_assert(offsetof(BGJDBNGCIOG, PDENFEFCAGN) == 0x10, "BGJDBNGCIOG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BGJDBNGCIOG, HHODAAGLMJL) == 0x18, "BGJDBNGCIOG.HHODAAGLMJL offset mismatch");
UNITYSDK_DIAG_POP
