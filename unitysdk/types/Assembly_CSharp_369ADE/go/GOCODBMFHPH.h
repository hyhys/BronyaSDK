#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOCODBMFHPH_CTOR_OFFSET UNITYSDK_OFFSET(0x175D0C10)
#define GOCODBMFHPH_KLJJJPECGLI_OFFSET UNITYSDK_OFFSET(0x175D04A0)
#define GOCODBMFHPH_BHLDCIHDBDM_OFFSET UNITYSDK_OFFSET(0x175D0BD0)
#define GOCODBMFHPH_GGJDNENMHNA_OFFSET UNITYSDK_OFFSET(0x175D0D10)
#define GOCODBMFHPH_OELCJEDFNFD_OFFSET UNITYSDK_OFFSET(0x175D0FA0)
#define GOCODBMFHPH_IDCGCDAOKIK_OFFSET UNITYSDK_OFFSET(0x175D1030)
#define GOCODBMFHPH_OMAPMGMEBFA_OFFSET UNITYSDK_OFFSET(0x175D10B0)
#define GOCODBMFHPH_JGAFOJIBEPA_OFFSET UNITYSDK_OFFSET(0x175D1130)
#define GOCODBMFHPH_IEBBOMGACIG_OFFSET UNITYSDK_OFFSET(0x175D0690)
#define GOCODBMFHPH_DCJBGECKAHO_OFFSET UNITYSDK_OFFSET(0x175D0ED0)
#define GOCODBMFHPH_NMEIKMNMFCJ_OFFSET UNITYSDK_OFFSET(0x175D11F0)

namespace offsets {
struct GOCODBMFHPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79876u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOKIJMMFCKO = 0x10u;
    static constexpr ::std::size_t kField_OIONFABNEBK = 0x18u;
    static constexpr ::std::size_t kField_PHCFMCOJHAO = 0x20u;
    static constexpr ::std::size_t kField_PAHJPOGLALP = 0x28u;
    static constexpr ::std::size_t kField_JKEJPOGHMND = 0x30u;
    static constexpr ::std::size_t kField_GDHFEAKLHFJ = 0x38u;
    static constexpr ::std::size_t kField_AKBAIKCDEHP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D0C10u;
    static constexpr ::std::uintptr_t kRva_KLJJJPECGLI = 0x175D04A0u;
    static constexpr ::std::uintptr_t kRva_BHLDCIHDBDM = 0x175D0BD0u;
    static constexpr ::std::uintptr_t kRva_GGJDNENMHNA = 0x175D0D10u;
    static constexpr ::std::uintptr_t kRva_OELCJEDFNFD = 0x175D0FA0u;
    static constexpr ::std::uintptr_t kRva_IDCGCDAOKIK = 0x175D1030u;
    static constexpr ::std::uintptr_t kRva_OMAPMGMEBFA = 0x175D10B0u;
    static constexpr ::std::uintptr_t kRva_JGAFOJIBEPA = 0x175D1130u;
    static constexpr ::std::uintptr_t kRva_IEBBOMGACIG = 0x175D0690u;
    static constexpr ::std::uintptr_t kRva_DCJBGECKAHO = 0x175D0ED0u;
    static constexpr ::std::uintptr_t kRva_NMEIKMNMFCJ = 0x175D11F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCODBMFHPH_TypeDefinitionIndex = 79876u;
#pragma pack(push, 1)
class GOCODBMFHPH : public ::Il2CppObject {
public:
    using IKOMFJOFLIL = ::GOCODBMFHPH__IKOMFJOFLIL;
    using u_u_c = ::GOCODBMFHPH__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::GOCODBMFHPH__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::ChenLingBattle::IGamePhase* BOKIJMMFCKO; // 0x10
    ::RPG::Client::ChenLingBattle::IGamePhase* OIONFABNEBK; // 0x18
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* PHCFMCOJHAO; // 0x20
    ::Il2CppDictionary<::System::Type*, ::RPG::Client::ChenLingBattle::IGamePhase*>* PAHJPOGLALP; // 0x28
    ::Il2CppObject* JKEJPOGHMND; // 0x30
    ::RPG::Client::ChenLingBattle::IGamePhase* GDHFEAKLHFJ; // 0x38
    ::System::Boolean AKBAIKCDEHP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::ChenLingBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLJJJPECGLI = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KLJJJPECGLI { static constexpr ::std::uintptr_t rva = 0x175D04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJJJPECGLI"; using Fn = Fn_KLJJJPECGLI; };
    ::System::Void KLJJJPECGLI(::System::Type* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_KLJJJPECGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_KLJJJPECGLI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHLDCIHDBDM = ::RPG::Client::ChenLingBattle::IGamePhase* (*)(void*, const ::MethodInfo*);
    struct Hook_BHLDCIHDBDM { static constexpr ::std::uintptr_t rva = 0x175D0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLDCIHDBDM"; using Fn = Fn_BHLDCIHDBDM; };
    ::RPG::Client::ChenLingBattle::IGamePhase* BHLDCIHDBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_BHLDCIHDBDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::IGamePhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_BHLDCIHDBDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJDNENMHNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGJDNENMHNA { static constexpr ::std::uintptr_t rva = 0x175D0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJDNENMHNA"; using Fn = Fn_GGJDNENMHNA; };
    ::System::Void GGJDNENMHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_GGJDNENMHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_GGJDNENMHNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OELCJEDFNFD = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OELCJEDFNFD { static constexpr ::std::uintptr_t rva = 0x175D0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELCJEDFNFD"; using Fn = Fn_OELCJEDFNFD; };
    ::RPG::Client::Promises::IPromise* OELCJEDFNFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_OELCJEDFNFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_OELCJEDFNFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDCGCDAOKIK = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_IDCGCDAOKIK { static constexpr ::std::uintptr_t rva = 0x175D1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGCDAOKIK"; using Fn = Fn_IDCGCDAOKIK; };
    ::RPG::Client::Promises::IPromise* IDCGCDAOKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_IDCGCDAOKIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_IDCGCDAOKIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMAPMGMEBFA = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OMAPMGMEBFA { static constexpr ::std::uintptr_t rva = 0x175D10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAPMGMEBFA"; using Fn = Fn_OMAPMGMEBFA; };
    ::RPG::Client::Promises::IPromise* OMAPMGMEBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_OMAPMGMEBFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_OMAPMGMEBFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGAFOJIBEPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGAFOJIBEPA { static constexpr ::std::uintptr_t rva = 0x175D1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGAFOJIBEPA"; using Fn = Fn_JGAFOJIBEPA; };
    ::System::Void JGAFOJIBEPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_JGAFOJIBEPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_JGAFOJIBEPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEBBOMGACIG = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IGamePhase*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IEBBOMGACIG { static constexpr ::std::uintptr_t rva = 0x175D0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBBOMGACIG"; using Fn = Fn_IEBBOMGACIG; };
    ::System::Void IEBBOMGACIG(::RPG::Client::ChenLingBattle::IGamePhase* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_IEBBOMGACIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IGamePhase*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_IEBBOMGACIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DCJBGECKAHO = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IGamePhase*, const ::MethodInfo*);
    struct Hook_DCJBGECKAHO { static constexpr ::std::uintptr_t rva = 0x175D0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJBGECKAHO"; using Fn = Fn_DCJBGECKAHO; };
    ::System::Void DCJBGECKAHO(::RPG::Client::ChenLingBattle::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_DCJBGECKAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_DCJBGECKAHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMEIKMNMFCJ = ::RPG::Client::ChenLingBattle::IGamePhase* (*)(void*, const ::MethodInfo*);
    struct Hook_NMEIKMNMFCJ { static constexpr ::std::uintptr_t rva = 0x175D11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMEIKMNMFCJ"; using Fn = Fn_NMEIKMNMFCJ; };
    ::RPG::Client::ChenLingBattle::IGamePhase* NMEIKMNMFCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_NMEIKMNMFCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::IGamePhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_NMEIKMNMFCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCODBMFHPH) == 0x48, "GOCODBMFHPH size mismatch");
static_assert(offsetof(GOCODBMFHPH, BOKIJMMFCKO) == 0x10, "GOCODBMFHPH.BOKIJMMFCKO offset mismatch");
static_assert(offsetof(GOCODBMFHPH, OIONFABNEBK) == 0x18, "GOCODBMFHPH.OIONFABNEBK offset mismatch");
static_assert(offsetof(GOCODBMFHPH, PHCFMCOJHAO) == 0x20, "GOCODBMFHPH.PHCFMCOJHAO offset mismatch");
static_assert(offsetof(GOCODBMFHPH, PAHJPOGLALP) == 0x28, "GOCODBMFHPH.PAHJPOGLALP offset mismatch");
static_assert(offsetof(GOCODBMFHPH, JKEJPOGHMND) == 0x30, "GOCODBMFHPH.JKEJPOGHMND offset mismatch");
static_assert(offsetof(GOCODBMFHPH, GDHFEAKLHFJ) == 0x38, "GOCODBMFHPH.GDHFEAKLHFJ offset mismatch");
static_assert(offsetof(GOCODBMFHPH, AKBAIKCDEHP) == 0x40, "GOCODBMFHPH.AKBAIKCDEHP offset mismatch");
UNITYSDK_DIAG_POP
