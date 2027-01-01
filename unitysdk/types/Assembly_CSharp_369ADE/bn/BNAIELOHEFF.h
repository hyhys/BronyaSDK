#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNAIELOHEFF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE29D40)
#define BNAIELOHEFF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCE32A70)
#define BNAIELOHEFF_EPBMGKNMLLG_OFFSET UNITYSDK_OFFSET(0xCE32B80)
#define BNAIELOHEFF_JEKEJLFJOHK_OFFSET UNITYSDK_OFFSET(0xCE32BE0)
#define BNAIELOHEFF_GHMLKGCJJPD_OFFSET UNITYSDK_OFFSET(0xCE32D20)
#define BNAIELOHEFF_MPINOKJDNGC_OFFSET UNITYSDK_OFFSET(0xCE32CE0)
#define BNAIELOHEFF_KCJCIJGEOOA_OFFSET UNITYSDK_OFFSET(0xCE32DC0)
#define BNAIELOHEFF_GLGCBKPOMEJ_OFFSET UNITYSDK_OFFSET(0xCE32E00)
#define BNAIELOHEFF_BBDNLHJDGAF_OFFSET UNITYSDK_OFFSET(0xCE32E50)
#define BNAIELOHEFF_FCGMOEBFDML_OFFSET UNITYSDK_OFFSET(0xCE32F10)
#define BNAIELOHEFF_LENMCLGCGAC_OFFSET UNITYSDK_OFFSET(0xCE32F70)
#define BNAIELOHEFF_OLOBIGFDGLF_OFFSET UNITYSDK_OFFSET(0xCE32B20)
#define BNAIELOHEFF_CNKOGGMCNBM_OFFSET UNITYSDK_OFFSET(0xCE32FC0)

namespace offsets {
struct BNAIELOHEFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78584u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_EIHNNIAJLAA = 0x18u;
    static constexpr ::std::size_t kField_FOHCEJOHBKF = 0x20u;
    static constexpr ::std::size_t kField_ONEHPHAMKKB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE29D40u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCE32A70u;
    static constexpr int kSlot_KHGIKBFDLFB = 7;
    static constexpr ::std::uintptr_t kRva_EPBMGKNMLLG = 0xCE32B80u;
    static constexpr int kSlot_EPBMGKNMLLG = 8;
    static constexpr ::std::uintptr_t kRva_JEKEJLFJOHK = 0xCE32BE0u;
    static constexpr ::std::uintptr_t kRva_GHMLKGCJJPD = 0xCE32D20u;
    static constexpr int kSlot_GHMLKGCJJPD = 12;
    static constexpr ::std::uintptr_t kRva_MPINOKJDNGC = 0xCE32CE0u;
    static constexpr ::std::uintptr_t kRva_KCJCIJGEOOA = 0xCE32DC0u;
    static constexpr int kSlot_KCJCIJGEOOA = 9;
    static constexpr ::std::uintptr_t kRva_GLGCBKPOMEJ = 0xCE32E00u;
    static constexpr int kSlot_GLGCBKPOMEJ = 11;
    static constexpr ::std::uintptr_t kRva_BBDNLHJDGAF = 0xCE32E50u;
    static constexpr int kSlot_BBDNLHJDGAF = 10;
    static constexpr ::std::uintptr_t kRva_FCGMOEBFDML = 0xCE32F10u;
    static constexpr int kSlot_FCGMOEBFDML = 4;
    static constexpr ::std::uintptr_t kRva_LENMCLGCGAC = 0xCE32F70u;
    static constexpr int kSlot_LENMCLGCGAC = 5;
    static constexpr ::std::uintptr_t kRva_OLOBIGFDGLF = 0xCE32B20u;
    static constexpr ::std::uintptr_t kRva_CNKOGGMCNBM = 0xCE32FC0u;
    static constexpr int kSlot_CNKOGGMCNBM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNAIELOHEFF_TypeDefinitionIndex = 78584u;
#pragma pack(push, 1)
class BNAIELOHEFF : public ::Il2CppObject {
public:
    ::RPG::GameCore::SwordTrainingEffectRow* IBPBJBOKKMF; // 0x10
    ::System::UInt64 EIHNNIAJLAA; // 0x18
    ::System::UInt32 FOHCEJOHBKF; // 0x20
    ::System::Boolean ONEHPHAMKKB; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE29D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCE32A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EPBMGKNMLLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPBMGKNMLLG { static constexpr ::std::uintptr_t rva = 0xCE32B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPBMGKNMLLG"; using Fn = Fn_EPBMGKNMLLG; };
    ::System::Void EPBMGKNMLLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_EPBMGKNMLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_EPBMGKNMLLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPBMGKNMLLG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JEKEJLFJOHK = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_JEKEJLFJOHK { static constexpr ::std::uintptr_t rva = 0xCE32BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKEJLFJOHK"; using Fn = Fn_JEKEJLFJOHK; };
    ::System::Boolean JEKEJLFJOHK(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_JEKEJLFJOHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_JEKEJLFJOHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHMLKGCJJPD = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_GHMLKGCJJPD { static constexpr ::std::uintptr_t rva = 0xCE32D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GHMLKGCJJPD"; using Fn = Fn_GHMLKGCJJPD; };
    ::System::Boolean GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_GHMLKGCJJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_GHMLKGCJJPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GHMLKGCJJPD(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MPINOKJDNGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPINOKJDNGC { static constexpr ::std::uintptr_t rva = 0xCE32CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPINOKJDNGC"; using Fn = Fn_MPINOKJDNGC; };
    ::System::Void MPINOKJDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_MPINOKJDNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_MPINOKJDNGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCJCIJGEOOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KCJCIJGEOOA { static constexpr ::std::uintptr_t rva = 0xCE32DC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KCJCIJGEOOA"; using Fn = Fn_KCJCIJGEOOA; };
    ::System::Boolean KCJCIJGEOOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_KCJCIJGEOOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_KCJCIJGEOOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KCJCIJGEOOA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GLGCBKPOMEJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GLGCBKPOMEJ { static constexpr ::std::uintptr_t rva = 0xCE32E00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GLGCBKPOMEJ"; using Fn = Fn_GLGCBKPOMEJ; };
    ::Il2CppObject* GLGCBKPOMEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_GLGCBKPOMEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_GLGCBKPOMEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GLGCBKPOMEJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BBDNLHJDGAF = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_BBDNLHJDGAF { static constexpr ::std::uintptr_t rva = 0xCE32E50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BBDNLHJDGAF"; using Fn = Fn_BBDNLHJDGAF; };
    ::System::Boolean BBDNLHJDGAF(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_BBDNLHJDGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_BBDNLHJDGAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBDNLHJDGAF(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FCGMOEBFDML = ::System::Boolean (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook_FCGMOEBFDML { static constexpr ::std::uintptr_t rva = 0xCE32F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FCGMOEBFDML"; using Fn = Fn_FCGMOEBFDML; };
    ::System::Boolean FCGMOEBFDML(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_FCGMOEBFDML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_FCGMOEBFDML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FCGMOEBFDML(::RPG::GameCore::SwordTrainingEffectRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LENMCLGCGAC = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook_LENMCLGCGAC { static constexpr ::std::uintptr_t rva = 0xCE32F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LENMCLGCGAC"; using Fn = Fn_LENMCLGCGAC; };
    ::System::Void LENMCLGCGAC(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_LENMCLGCGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_LENMCLGCGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LENMCLGCGAC(::RPG::GameCore::SwordTrainingEffectRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OLOBIGFDGLF = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectType, const ::MethodInfo*);
    struct Hook_OLOBIGFDGLF { static constexpr ::std::uintptr_t rva = 0xCE32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOBIGFDGLF"; using Fn = Fn_OLOBIGFDGLF; };
    ::System::Void OLOBIGFDGLF(::RPG::GameCore::SwordTrainingEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_OLOBIGFDGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_OLOBIGFDGLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNKOGGMCNBM = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*);
    struct Hook_CNKOGGMCNBM { static constexpr ::std::uintptr_t rva = 0xCE32FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CNKOGGMCNBM"; using Fn = Fn_CNKOGGMCNBM; };
    ::System::Boolean CNKOGGMCNBM(::RPG::Client::SwordTrainingStatusChangeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNAIELOHEFF_CNKOGGMCNBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNAIELOHEFF_CNKOGGMCNBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CNKOGGMCNBM(::RPG::Client::SwordTrainingStatusChangeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNAIELOHEFF) == 0x28, "BNAIELOHEFF size mismatch");
static_assert(offsetof(BNAIELOHEFF, IBPBJBOKKMF) == 0x10, "BNAIELOHEFF.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(BNAIELOHEFF, EIHNNIAJLAA) == 0x18, "BNAIELOHEFF.EIHNNIAJLAA offset mismatch");
static_assert(offsetof(BNAIELOHEFF, FOHCEJOHBKF) == 0x20, "BNAIELOHEFF.FOHCEJOHBKF offset mismatch");
static_assert(offsetof(BNAIELOHEFF, ONEHPHAMKKB) == 0x24, "BNAIELOHEFF.ONEHPHAMKKB offset mismatch");
UNITYSDK_DIAG_POP
