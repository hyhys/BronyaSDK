#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OKPGPEBAMKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCFEFFC0)
#define OKPGPEBAMKI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFF0000)
#define OKPGPEBAMKI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCFF0950)
#define OKPGPEBAMKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFF0B30)
#define OKPGPEBAMKI_TICK_OFFSET UNITYSDK_OFFSET(0xCFF0B80)
#define OKPGPEBAMKI_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0xCFF09A0)
#define OKPGPEBAMKI_FPOIHFEKBDP_OFFSET UNITYSDK_OFFSET(0xCFF07D0)
#define OKPGPEBAMKI_LELDBOKPKHE_OFFSET UNITYSDK_OFFSET(0xCFF0E10)
#define OKPGPEBAMKI_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0xCFF1090)
#define OKPGPEBAMKI_NAONDPMGIMJ_OFFSET UNITYSDK_OFFSET(0xCFF10F0)
#define OKPGPEBAMKI_HFFJPMPPBPJ_OFFSET UNITYSDK_OFFSET(0xCFF0D40)
#define OKPGPEBAMKI_GMEMFNGIBAM_OFFSET UNITYSDK_OFFSET(0xCFF04E0)
#define OKPGPEBAMKI_APNEODBKHAP_OFFSET UNITYSDK_OFFSET(0xCFF0620)

namespace offsets {
struct OKPGPEBAMKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61043u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_PNOEHMMPIKI = 0x20u;
    static constexpr ::std::size_t kField_LOJIMEKGPPL = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_FIIHAKDPINK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFEFFC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFF0000u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCFF0950u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFF0B30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCFF0B80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0xCFF09A0u;
    static constexpr ::std::uintptr_t kRva_FPOIHFEKBDP = 0xCFF07D0u;
    static constexpr ::std::uintptr_t kRva_LELDBOKPKHE = 0xCFF0E10u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0xCFF1090u;
    static constexpr ::std::uintptr_t kRva_NAONDPMGIMJ = 0xCFF10F0u;
    static constexpr ::std::uintptr_t kRva_HFFJPMPPBPJ = 0xCFF0D40u;
    static constexpr ::std::uintptr_t kRva_GMEMFNGIBAM = 0xCFF04E0u;
    static constexpr ::std::uintptr_t kRva_APNEODBKHAP = 0xCFF0620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPGPEBAMKI_TypeDefinitionIndex = 61043u;
#pragma pack(push, 1)
class OKPGPEBAMKI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::JGPLDAFBAEO* PNOEHMMPIKI; // 0x20
    ::Il2CppArray<::System::UInt32>* LOJIMEKGPPL; // 0x28
    ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle* OFKGLJOAMLD; // 0x30
    ::RPG::Client::UIController* FIIHAKDPINK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFEFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEvolveBuildCardSelectInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFF0000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCFF0950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFF0B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCFF0B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0xCFF09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPOIHFEKBDP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPOIHFEKBDP { static constexpr ::std::uintptr_t rva = 0xCFF07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOIHFEKBDP"; using Fn = Fn_FPOIHFEKBDP; };
    ::System::Void FPOIHFEKBDP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_FPOIHFEKBDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_FPOIHFEKBDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LELDBOKPKHE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LELDBOKPKHE { static constexpr ::std::uintptr_t rva = 0xCFF0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELDBOKPKHE"; using Fn = Fn_LELDBOKPKHE; };
    ::System::Void LELDBOKPKHE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_LELDBOKPKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_LELDBOKPKHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0xCFF1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAONDPMGIMJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NAONDPMGIMJ { static constexpr ::std::uintptr_t rva = 0xCFF10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAONDPMGIMJ"; using Fn = Fn_NAONDPMGIMJ; };
    ::System::Void NAONDPMGIMJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_NAONDPMGIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_NAONDPMGIMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFFJPMPPBPJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFFJPMPPBPJ { static constexpr ::std::uintptr_t rva = 0xCFF0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFJPMPPBPJ"; using Fn = Fn_HFFJPMPPBPJ; };
    ::System::Void HFFJPMPPBPJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_HFFJPMPPBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_HFFJPMPPBPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMEMFNGIBAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEMFNGIBAM { static constexpr ::std::uintptr_t rva = 0xCFF04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEMFNGIBAM"; using Fn = Fn_GMEMFNGIBAM; };
    ::System::Void GMEMFNGIBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_GMEMFNGIBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_GMEMFNGIBAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APNEODBKHAP = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook_APNEODBKHAP { static constexpr ::std::uintptr_t rva = 0xCFF0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNEODBKHAP"; using Fn = Fn_APNEODBKHAP; };
    ::System::Void APNEODBKHAP(::RPG::GameCore::EvolveBuildGearManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGPEBAMKI_APNEODBKHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGPEBAMKI_APNEODBKHAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPGPEBAMKI) == 0x40, "OKPGPEBAMKI size mismatch");
static_assert(offsetof(OKPGPEBAMKI, DDDNLILNMKA) == 0x18, "OKPGPEBAMKI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OKPGPEBAMKI, PNOEHMMPIKI) == 0x20, "OKPGPEBAMKI.PNOEHMMPIKI offset mismatch");
static_assert(offsetof(OKPGPEBAMKI, LOJIMEKGPPL) == 0x28, "OKPGPEBAMKI.LOJIMEKGPPL offset mismatch");
static_assert(offsetof(OKPGPEBAMKI, OFKGLJOAMLD) == 0x30, "OKPGPEBAMKI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OKPGPEBAMKI, FIIHAKDPINK) == 0x38, "OKPGPEBAMKI.FIIHAKDPINK offset mismatch");
UNITYSDK_DIAG_POP
