#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FMDOGHHIEBB_CTOR_OFFSET UNITYSDK_OFFSET(0x172B35B0)
#define FMDOGHHIEBB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172B3640)
#define FMDOGHHIEBB_OEFIMCEIBDK_OFFSET UNITYSDK_OFFSET(0x172B3DD0)
#define FMDOGHHIEBB_JPNODMIBIGI_OFFSET UNITYSDK_OFFSET(0x172B42E0)
#define FMDOGHHIEBB_NPDCEBFDOOC_OFFSET UNITYSDK_OFFSET(0x172B3C90)
#define FMDOGHHIEBB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x172B49A0)
#define FMDOGHHIEBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172B4CB0)
#define FMDOGHHIEBB_TICK_OFFSET UNITYSDK_OFFSET(0x172B4DA0)
#define FMDOGHHIEBB_EPGNFOIJHAK_OFFSET UNITYSDK_OFFSET(0x172B4080)
#define FMDOGHHIEBB_KHMGKJLMGBO_OFFSET UNITYSDK_OFFSET(0x172B5380)
#define FMDOGHHIEBB_LHKNGJBAAIA_OFFSET UNITYSDK_OFFSET(0x172B5690)
#define FMDOGHHIEBB_EPDIHCMIEPD_OFFSET UNITYSDK_OFFSET(0x172B5780)
#define FMDOGHHIEBB_PKEHDBLBPOH_OFFSET UNITYSDK_OFFSET(0x172B5B90)
#define FMDOGHHIEBB_IIICBNFADFG_OFFSET UNITYSDK_OFFSET(0x172B5D20)
#define FMDOGHHIEBB_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0x172B4290)
#define FMDOGHHIEBB_NAONDPMGIMJ_OFFSET UNITYSDK_OFFSET(0x172B5DB0)
#define FMDOGHHIEBB_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0x172B4A30)
#define FMDOGHHIEBB_LCLHBCPKIHG_OFFSET UNITYSDK_OFFSET(0x172B5020)
#define FMDOGHHIEBB_GMEMFNGIBAM_OFFSET UNITYSDK_OFFSET(0x172B3B70)

namespace offsets {
struct FMDOGHHIEBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61045u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x18u;
    static constexpr ::std::size_t kField_PNOEHMMPIKI = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_DPIIPLPHGHF = 0x40u;
    static constexpr ::std::size_t kField_OMBBJCIPNFB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B35B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172B3640u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OEFIMCEIBDK = 0x172B3DD0u;
    static constexpr ::std::uintptr_t kRva_JPNODMIBIGI = 0x172B42E0u;
    static constexpr ::std::uintptr_t kRva_NPDCEBFDOOC = 0x172B3C90u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x172B49A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172B4CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172B4DA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPGNFOIJHAK = 0x172B4080u;
    static constexpr ::std::uintptr_t kRva_KHMGKJLMGBO = 0x172B5380u;
    static constexpr ::std::uintptr_t kRva_LHKNGJBAAIA = 0x172B5690u;
    static constexpr ::std::uintptr_t kRva_EPDIHCMIEPD = 0x172B5780u;
    static constexpr ::std::uintptr_t kRva_PKEHDBLBPOH = 0x172B5B90u;
    static constexpr ::std::uintptr_t kRva_IIICBNFADFG = 0x172B5D20u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0x172B4290u;
    static constexpr ::std::uintptr_t kRva_NAONDPMGIMJ = 0x172B5DB0u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0x172B4A30u;
    static constexpr ::std::uintptr_t kRva_LCLHBCPKIHG = 0x172B5020u;
    static constexpr ::std::uintptr_t kRva_GMEMFNGIBAM = 0x172B3B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMDOGHHIEBB_TypeDefinitionIndex = 61045u;
#pragma pack(push, 1)
class FMDOGHHIEBB : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x18
    ::RPG::GameCore::BattleSelectEvolveBuildGearDialogInitParam* PNOEHMMPIKI; // 0x20
    ::RPG::GameCore::ShowEvolveBuildGearSelectInBattle* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::RPG::Client::UIController* DPIIPLPHGHF; // 0x40
    ::System::Boolean OMBBJCIPNFB; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildGearSelectInBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEvolveBuildGearSelectInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildGearSelectInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172B3640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OEFIMCEIBDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEFIMCEIBDK { static constexpr ::std::uintptr_t rva = 0x172B3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFIMCEIBDK"; using Fn = Fn_OEFIMCEIBDK; };
    ::System::Void OEFIMCEIBDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_OEFIMCEIBDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_OEFIMCEIBDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPNODMIBIGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPNODMIBIGI { static constexpr ::std::uintptr_t rva = 0x172B42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNODMIBIGI"; using Fn = Fn_JPNODMIBIGI; };
    ::System::Void JPNODMIBIGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_JPNODMIBIGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_JPNODMIBIGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPDCEBFDOOC = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NPDCEBFDOOC { static constexpr ::std::uintptr_t rva = 0x172B3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDCEBFDOOC"; using Fn = Fn_NPDCEBFDOOC; };
    ::System::Void NPDCEBFDOOC(::RPG::GameCore::EvolveBuildGearManager* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_NPDCEBFDOOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_NPDCEBFDOOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x172B49A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172B4CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172B4DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPGNFOIJHAK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EPGNFOIJHAK { static constexpr ::std::uintptr_t rva = 0x172B4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGNFOIJHAK"; using Fn = Fn_EPGNFOIJHAK; };
    ::System::Void EPGNFOIJHAK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_EPGNFOIJHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_EPGNFOIJHAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHMGKJLMGBO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KHMGKJLMGBO { static constexpr ::std::uintptr_t rva = 0x172B5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMGKJLMGBO"; using Fn = Fn_KHMGKJLMGBO; };
    ::System::Void KHMGKJLMGBO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_KHMGKJLMGBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_KHMGKJLMGBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHKNGJBAAIA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LHKNGJBAAIA { static constexpr ::std::uintptr_t rva = 0x172B5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKNGJBAAIA"; using Fn = Fn_LHKNGJBAAIA; };
    ::System::Void LHKNGJBAAIA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_LHKNGJBAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_LHKNGJBAAIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPDIHCMIEPD = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EPDIHCMIEPD { static constexpr ::std::uintptr_t rva = 0x172B5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDIHCMIEPD"; using Fn = Fn_EPDIHCMIEPD; };
    ::System::Void EPDIHCMIEPD(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_EPDIHCMIEPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_EPDIHCMIEPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKEHDBLBPOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKEHDBLBPOH { static constexpr ::std::uintptr_t rva = 0x172B5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKEHDBLBPOH"; using Fn = Fn_PKEHDBLBPOH; };
    ::System::Void PKEHDBLBPOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_PKEHDBLBPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_PKEHDBLBPOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIICBNFADFG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IIICBNFADFG { static constexpr ::std::uintptr_t rva = 0x172B5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIICBNFADFG"; using Fn = Fn_IIICBNFADFG; };
    ::System::Void IIICBNFADFG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_IIICBNFADFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_IIICBNFADFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0x172B4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAONDPMGIMJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NAONDPMGIMJ { static constexpr ::std::uintptr_t rva = 0x172B5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAONDPMGIMJ"; using Fn = Fn_NAONDPMGIMJ; };
    ::System::Void NAONDPMGIMJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_NAONDPMGIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_NAONDPMGIMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0x172B4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCLHBCPKIHG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCLHBCPKIHG { static constexpr ::std::uintptr_t rva = 0x172B5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCLHBCPKIHG"; using Fn = Fn_LCLHBCPKIHG; };
    ::System::Void LCLHBCPKIHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_LCLHBCPKIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_LCLHBCPKIHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMEMFNGIBAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEMFNGIBAM { static constexpr ::std::uintptr_t rva = 0x172B3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEMFNGIBAM"; using Fn = Fn_GMEMFNGIBAM; };
    ::System::Void GMEMFNGIBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMDOGHHIEBB_GMEMFNGIBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMDOGHHIEBB_GMEMFNGIBAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMDOGHHIEBB) == 0x50, "FMDOGHHIEBB size mismatch");
static_assert(offsetof(FMDOGHHIEBB, CHOOMNGLJHI) == 0x18, "FMDOGHHIEBB.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, PNOEHMMPIKI) == 0x20, "FMDOGHHIEBB.PNOEHMMPIKI offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, OFKGLJOAMLD) == 0x28, "FMDOGHHIEBB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, GEAHNEAGEBG) == 0x30, "FMDOGHHIEBB.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, DDDNLILNMKA) == 0x38, "FMDOGHHIEBB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, DPIIPLPHGHF) == 0x40, "FMDOGHHIEBB.DPIIPLPHGHF offset mismatch");
static_assert(offsetof(FMDOGHHIEBB, OMBBJCIPNFB) == 0x48, "FMDOGHHIEBB.OMBBJCIPNFB offset mismatch");
UNITYSDK_DIAG_POP
