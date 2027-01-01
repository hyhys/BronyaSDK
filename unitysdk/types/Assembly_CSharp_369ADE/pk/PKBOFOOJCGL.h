#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKBOFOOJCGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD3F96E0)
#define PKBOFOOJCGL_EJACOFEBELP_OFFSET UNITYSDK_OFFSET(0xD3F9690)
#define PKBOFOOJCGL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD3F96F0)
#define PKBOFOOJCGL_LOMALBDODND_OFFSET UNITYSDK_OFFSET(0xD3F9940)
#define PKBOFOOJCGL_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xD3F99D0)
#define PKBOFOOJCGL_HKNMMIABJIN_OFFSET UNITYSDK_OFFSET(0xD3F9A70)
#define PKBOFOOJCGL_KFAELPMFCNE_OFFSET UNITYSDK_OFFSET(0xD3F9D10)
#define PKBOFOOJCGL_JJBFKJEGJPN_OFFSET UNITYSDK_OFFSET(0xD3F98E0)

namespace offsets {
struct PKBOFOOJCGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79116u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POBMBPIIJND = 0x10u;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0x18u;
    static constexpr ::std::size_t kField_KJEDGKFEPLM = 0x20u;
    static constexpr ::std::size_t kField_JCGCCGDNFFI = 0x28u;
    static constexpr ::std::size_t kField_EOFFAMLLEJK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3F96E0u;
    static constexpr ::std::uintptr_t kRva_EJACOFEBELP = 0xD3F9690u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD3F96F0u;
    static constexpr ::std::uintptr_t kRva_LOMALBDODND = 0xD3F9940u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xD3F99D0u;
    static constexpr ::std::uintptr_t kRva_HKNMMIABJIN = 0xD3F9A70u;
    static constexpr ::std::uintptr_t kRva_KFAELPMFCNE = 0xD3F9D10u;
    static constexpr ::std::uintptr_t kRva_JJBFKJEGJPN = 0xD3F98E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBOFOOJCGL_TypeDefinitionIndex = 79116u;
#pragma pack(push, 1)
class PKBOFOOJCGL : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHipplenIncidentRow* POBMBPIIJND; // 0x10
    ::JCHBFEIOIHA* EOMLMNOEKDJ; // 0x18
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* KJEDGKFEPLM; // 0x20
    ::System::Action* JCGCCGDNFFI; // 0x28
    ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* EOFFAMLLEJK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, ::RPG::GameCore::ActivityHipplenIncidentRow*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, ::RPG::GameCore::ActivityHipplenIncidentRow* a2, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, ::RPG::GameCore::ActivityHipplenIncidentRow*, ::RPG::Client::ActivityHipplen::ActivityHipplenEffectCalculator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJACOFEBELP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJACOFEBELP { static constexpr ::std::uintptr_t rva = 0xD3F9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJACOFEBELP"; using Fn = Fn_EJACOFEBELP; };
    ::System::Boolean EJACOFEBELP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_EJACOFEBELP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_EJACOFEBELP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentConfig*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD3F96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::GameCore::HipplenIncidentConfig* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenIncidentConfig*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOMALBDODND = ::System::Void (*)(void*, ::OEECGAHNFDI*, const ::MethodInfo*);
    struct Hook_LOMALBDODND { static constexpr ::std::uintptr_t rva = 0xD3F9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOMALBDODND"; using Fn = Fn_LOMALBDODND; };
    ::System::Void LOMALBDODND(::OEECGAHNFDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_LOMALBDODND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEECGAHNFDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_LOMALBDODND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xD3F99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKNMMIABJIN = ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, const ::MethodInfo*);
    struct Hook_HKNMMIABJIN { static constexpr ::std::uintptr_t rva = 0xD3F9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNMMIABJIN"; using Fn = Fn_HKNMMIABJIN; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* HKNMMIABJIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_HKNMMIABJIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::StatusViewData>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_HKNMMIABJIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFAELPMFCNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFAELPMFCNE { static constexpr ::std::uintptr_t rva = 0xD3F9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFAELPMFCNE"; using Fn = Fn_KFAELPMFCNE; };
    ::System::Void KFAELPMFCNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_KFAELPMFCNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_KFAELPMFCNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJBFKJEGJPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJBFKJEGJPN { static constexpr ::std::uintptr_t rva = 0xD3F98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBFKJEGJPN"; using Fn = Fn_JJBFKJEGJPN; };
    ::System::Void JJBFKJEGJPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBOFOOJCGL_JJBFKJEGJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBOFOOJCGL_JJBFKJEGJPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBOFOOJCGL) == 0x38, "PKBOFOOJCGL size mismatch");
static_assert(offsetof(PKBOFOOJCGL, POBMBPIIJND) == 0x10, "PKBOFOOJCGL.POBMBPIIJND offset mismatch");
static_assert(offsetof(PKBOFOOJCGL, EOMLMNOEKDJ) == 0x18, "PKBOFOOJCGL.EOMLMNOEKDJ offset mismatch");
static_assert(offsetof(PKBOFOOJCGL, KJEDGKFEPLM) == 0x20, "PKBOFOOJCGL.KJEDGKFEPLM offset mismatch");
static_assert(offsetof(PKBOFOOJCGL, JCGCCGDNFFI) == 0x28, "PKBOFOOJCGL.JCGCCGDNFFI offset mismatch");
static_assert(offsetof(PKBOFOOJCGL, EOFFAMLLEJK) == 0x30, "PKBOFOOJCGL.EOFFAMLLEJK offset mismatch");
UNITYSDK_DIAG_POP
