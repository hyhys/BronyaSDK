#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define FFHOFPEAFMO_CTOR_OFFSET UNITYSDK_OFFSET(0x171855F0)
#define FFHOFPEAFMO_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0x171845E0)
#define FFHOFPEAFMO_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0x17184640)
#define FFHOFPEAFMO_BEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x17184680)
#define FFHOFPEAFMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171848B0)
#define FFHOFPEAFMO_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x17184900)
#define FFHOFPEAFMO_IODPLALIMFD_OFFSET UNITYSDK_OFFSET(0x17184940)
#define FFHOFPEAFMO_AAKDGCAPKKB_OFFSET UNITYSDK_OFFSET(0x17184E90)
#define FFHOFPEAFMO_NDPMAPIOPMA_OFFSET UNITYSDK_OFFSET(0x171846D0)
#define FFHOFPEAFMO_AOCMNCFEBEP_OFFSET UNITYSDK_OFFSET(0x17185370)
#define FFHOFPEAFMO_OGPCDGJCILO_OFFSET UNITYSDK_OFFSET(0x17185170)
#define FFHOFPEAFMO_ECHGHPECCNG_OFFSET UNITYSDK_OFFSET(0x171854C0)
#define FFHOFPEAFMO_AIGLDEJHJOB_OFFSET UNITYSDK_OFFSET(0x17185290)
#define FFHOFPEAFMO_EGPHJJOOICA_OFFSET UNITYSDK_OFFSET(0x171850C0)
#define FFHOFPEAFMO_BMDCFJLGAJM_OFFSET UNITYSDK_OFFSET(0x17184E10)

namespace offsets {
struct FFHOFPEAFMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59615u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHOPLKLKLMO = 0x18u;
    static constexpr ::std::size_t kField_CAOBOIDHIDN = 0x20u;
    static constexpr ::std::size_t kField_HKDOPJJJALA = 0x28u;
    static constexpr ::std::size_t kField_GCBJGHPKPIP = 0x30u;
    static constexpr ::std::size_t kField_HILOIBFHCKN = 0x34u;
    static constexpr ::std::size_t kField_JLBLDDLFIHB = 0x38u;
    static constexpr ::std::size_t kField_IDLEELLLCDL = 0x3Cu;
    static constexpr ::std::size_t kField_PPMOGCCDHAA = 0x40u;
    static constexpr ::std::size_t kField_PMNIOEMJIDP = 0x44u;
    static constexpr ::std::size_t kField_GGBAJJJLDPO = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171855F0u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0x171845E0u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0x17184640u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_BeforeDispose = 0x17184680u;
    static constexpr int kSlot_BeforeDispose = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171848B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x17184900u;
    static constexpr ::std::uintptr_t kRva_IODPLALIMFD = 0x17184940u;
    static constexpr ::std::uintptr_t kRva_AAKDGCAPKKB = 0x17184E90u;
    static constexpr ::std::uintptr_t kRva_NDPMAPIOPMA = 0x171846D0u;
    static constexpr ::std::uintptr_t kRva_AOCMNCFEBEP = 0x17185370u;
    static constexpr ::std::uintptr_t kRva_OGPCDGJCILO = 0x17185170u;
    static constexpr ::std::uintptr_t kRva_ECHGHPECCNG = 0x171854C0u;
    static constexpr ::std::uintptr_t kRva_AIGLDEJHJOB = 0x17185290u;
    static constexpr ::std::uintptr_t kRva_EGPHJJOOICA = 0x171850C0u;
    static constexpr ::std::uintptr_t kRva_BMDCFJLGAJM = 0x17184E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHOFPEAFMO_TypeDefinitionIndex = 59615u;
#pragma pack(push, 1)
class FFHOFPEAFMO : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass5_0 = ::FFHOFPEAFMO__u_u_c_u_DisplayClass5_0;
    ::System::Action* HHOPLKLKLMO; // 0x18
    ::RPG::GameCore::PropSoundConfig* CAOBOIDHIDN; // 0x20
    ::RPG::Client::AdventurePhase* HKDOPJJJALA; // 0x28
    ::System::Single GCBJGHPKPIP; // 0x30
    ::System::Single HILOIBFHCKN; // 0x34
    ::System::Boolean JLBLDDLFIHB; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single IDLEELLLCDL; // 0x3C
    ::System::Single PPMOGCCDHAA; // 0x40
    ::System::Single PMNIOEMJIDP; // 0x44
    ::System::Single GGBAJJJLDPO; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0x171845E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0x17184640u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_BeforeDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeDispose { static constexpr ::std::uintptr_t rva = 0x17184680u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BeforeDispose"; using Fn = Fn_BeforeDispose; };
    ::System::Void BeforeDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_BEFOREDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_BEFOREDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171848B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x17184900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IODPLALIMFD = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundConfig*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IODPLALIMFD { static constexpr ::std::uintptr_t rva = 0x17184940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODPLALIMFD"; using Fn = Fn_IODPLALIMFD; };
    ::System::Void IODPLALIMFD(::RPG::GameCore::PropSoundConfig* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_IODPLALIMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundConfig*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_IODPLALIMFD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAKDGCAPKKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAKDGCAPKKB { static constexpr ::std::uintptr_t rva = 0x17184E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKDGCAPKKB"; using Fn = Fn_AAKDGCAPKKB; };
    ::System::Void AAKDGCAPKKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_AAKDGCAPKKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_AAKDGCAPKKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDPMAPIOPMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDPMAPIOPMA { static constexpr ::std::uintptr_t rva = 0x171846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPMAPIOPMA"; using Fn = Fn_NDPMAPIOPMA; };
    ::System::Void NDPMAPIOPMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_NDPMAPIOPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_NDPMAPIOPMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOCMNCFEBEP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AOCMNCFEBEP { static constexpr ::std::uintptr_t rva = 0x17185370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCMNCFEBEP"; using Fn = Fn_AOCMNCFEBEP; };
    ::System::Void AOCMNCFEBEP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_AOCMNCFEBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_AOCMNCFEBEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGPCDGJCILO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGPCDGJCILO { static constexpr ::std::uintptr_t rva = 0x17185170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPCDGJCILO"; using Fn = Fn_OGPCDGJCILO; };
    ::System::Void OGPCDGJCILO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_OGPCDGJCILO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_OGPCDGJCILO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECHGHPECCNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ECHGHPECCNG { static constexpr ::std::uintptr_t rva = 0x171854C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHGHPECCNG"; using Fn = Fn_ECHGHPECCNG; };
    ::System::Void ECHGHPECCNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_ECHGHPECCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_ECHGHPECCNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIGLDEJHJOB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIGLDEJHJOB { static constexpr ::std::uintptr_t rva = 0x17185290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIGLDEJHJOB"; using Fn = Fn_AIGLDEJHJOB; };
    ::System::Void AIGLDEJHJOB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_AIGLDEJHJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_AIGLDEJHJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPHJJOOICA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGPHJJOOICA { static constexpr ::std::uintptr_t rva = 0x171850C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPHJJOOICA"; using Fn = Fn_EGPHJJOOICA; };
    ::System::Boolean EGPHJJOOICA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_EGPHJJOOICA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_EGPHJJOOICA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMDCFJLGAJM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BMDCFJLGAJM { static constexpr ::std::uintptr_t rva = 0x17184E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDCFJLGAJM"; using Fn = Fn_BMDCFJLGAJM; };
    ::System::Void BMDCFJLGAJM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_BMDCFJLGAJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_BMDCFJLGAJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHOFPEAFMO) == 0x50, "FFHOFPEAFMO size mismatch");
static_assert(offsetof(FFHOFPEAFMO, HHOPLKLKLMO) == 0x18, "FFHOFPEAFMO.HHOPLKLKLMO offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, CAOBOIDHIDN) == 0x20, "FFHOFPEAFMO.CAOBOIDHIDN offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, HKDOPJJJALA) == 0x28, "FFHOFPEAFMO.HKDOPJJJALA offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, GCBJGHPKPIP) == 0x30, "FFHOFPEAFMO.GCBJGHPKPIP offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, HILOIBFHCKN) == 0x34, "FFHOFPEAFMO.HILOIBFHCKN offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, JLBLDDLFIHB) == 0x38, "FFHOFPEAFMO.JLBLDDLFIHB offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, IDLEELLLCDL) == 0x3C, "FFHOFPEAFMO.IDLEELLLCDL offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, PPMOGCCDHAA) == 0x40, "FFHOFPEAFMO.PPMOGCCDHAA offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, PMNIOEMJIDP) == 0x44, "FFHOFPEAFMO.PMNIOEMJIDP offset mismatch");
static_assert(offsetof(FFHOFPEAFMO, GGBAJJJLDPO) == 0x48, "FFHOFPEAFMO.GGBAJJJLDPO offset mismatch");
UNITYSDK_DIAG_POP
