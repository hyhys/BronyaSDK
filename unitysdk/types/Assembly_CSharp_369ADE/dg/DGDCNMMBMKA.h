#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGDCNMMBMKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1035BE10)
#define DGDCNMMBMKA_NKBIJHNDKCO_OFFSET UNITYSDK_OFFSET(0x1035BE60)
#define DGDCNMMBMKA_KDCPPPEBAAA_OFFSET UNITYSDK_OFFSET(0x1035BF00)
#define DGDCNMMBMKA_PFJMFECFPBN_OFFSET UNITYSDK_OFFSET(0x1035BFA0)
#define DGDCNMMBMKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1035C000)
#define DGDCNMMBMKA_TICK_OFFSET UNITYSDK_OFFSET(0x1035C1B0)
#define DGDCNMMBMKA_BGBOELGGGOM_OFFSET UNITYSDK_OFFSET(0x1035C4F0)
#define DGDCNMMBMKA_PNACMPEPHCI_OFFSET UNITYSDK_OFFSET(0x1035C220)
#define DGDCNMMBMKA_ACLPBDEOAIE_OFFSET UNITYSDK_OFFSET(0x1035C340)
#define DGDCNMMBMKA_IOFIEOPCOJP_OFFSET UNITYSDK_OFFSET(0x1035C6D0)
#define DGDCNMMBMKA_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0x1035C910)
#define DGDCNMMBMKA_ALNMELICAJO_OFFSET UNITYSDK_OFFSET(0x1035C9D0)
#define DGDCNMMBMKA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1035C050)
#define DGDCNMMBMKA_GJDHKJODPDK_OFFSET UNITYSDK_OFFSET(0x1035CAD0)
#define DGDCNMMBMKA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x1035CB50)
#define DGDCNMMBMKA_AILOBLEIIAG_OFFSET UNITYSDK_OFFSET(0x1035C540)
#define DGDCNMMBMKA_BNHIOLLCBOD_OFFSET UNITYSDK_OFFSET(0x1035C890)

namespace offsets {
struct DGDCNMMBMKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63252u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCLOFEOGKIL = 0x10u;
    static constexpr ::std::size_t kField_APPIAANONPF = 0x18u;
    static constexpr ::std::size_t kField_OKJPMCGIIFL = 0x20u;
    static constexpr ::std::size_t kField_AHHJFBAHGHK = 0x24u;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035BE10u;
    static constexpr ::std::uintptr_t kRva_NKBIJHNDKCO = 0x1035BE60u;
    static constexpr ::std::uintptr_t kRva_KDCPPPEBAAA = 0x1035BF00u;
    static constexpr ::std::uintptr_t kRva_PFJMFECFPBN = 0x1035BFA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1035C000u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1035C1B0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_BGBOELGGGOM = 0x1035C4F0u;
    static constexpr ::std::uintptr_t kRva_PNACMPEPHCI = 0x1035C220u;
    static constexpr ::std::uintptr_t kRva_ACLPBDEOAIE = 0x1035C340u;
    static constexpr ::std::uintptr_t kRva_IOFIEOPCOJP = 0x1035C6D0u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0x1035C910u;
    static constexpr ::std::uintptr_t kRva_ALNMELICAJO = 0x1035C9D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1035C050u;
    static constexpr ::std::uintptr_t kRva_GJDHKJODPDK = 0x1035CAD0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x1035CB50u;
    static constexpr ::std::uintptr_t kRva_AILOBLEIIAG = 0x1035C540u;
    static constexpr ::std::uintptr_t kRva_BNHIOLLCBOD = 0x1035C890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGDCNMMBMKA_TypeDefinitionIndex = 63252u;
#pragma pack(push, 1)
class DGDCNMMBMKA : public ::Il2CppObject {
public:
    ::RPG::Client::PerformanceManager* JCLOFEOGKIL; // 0x10
    ::Il2CppList<::RPGTools::MonoTimelineEffect*>* APPIAANONPF; // 0x18
    ::System::Single OKJPMCGIIFL; // 0x20
    ::System::Boolean AHHJFBAHGHK; // 0x24
    ::System::Boolean MCAPIAKDMAA; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKBIJHNDKCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKBIJHNDKCO { static constexpr ::std::uintptr_t rva = 0x1035BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBIJHNDKCO"; using Fn = Fn_NKBIJHNDKCO; };
    ::System::Void NKBIJHNDKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_NKBIJHNDKCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_NKBIJHNDKCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDCPPPEBAAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCPPPEBAAA { static constexpr ::std::uintptr_t rva = 0x1035BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCPPPEBAAA"; using Fn = Fn_KDCPPPEBAAA; };
    ::System::Void KDCPPPEBAAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_KDCPPPEBAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_KDCPPPEBAAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJMFECFPBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFJMFECFPBN { static constexpr ::std::uintptr_t rva = 0x1035BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJMFECFPBN"; using Fn = Fn_PFJMFECFPBN; };
    ::System::Boolean PFJMFECFPBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_PFJMFECFPBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_PFJMFECFPBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1035C000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1035C1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BGBOELGGGOM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGBOELGGGOM { static constexpr ::std::uintptr_t rva = 0x1035C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGBOELGGGOM"; using Fn = Fn_BGBOELGGGOM; };
    ::System::Void BGBOELGGGOM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_BGBOELGGGOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_BGBOELGGGOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNACMPEPHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNACMPEPHCI { static constexpr ::std::uintptr_t rva = 0x1035C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNACMPEPHCI"; using Fn = Fn_PNACMPEPHCI; };
    ::System::Void PNACMPEPHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_PNACMPEPHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_PNACMPEPHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACLPBDEOAIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACLPBDEOAIE { static constexpr ::std::uintptr_t rva = 0x1035C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLPBDEOAIE"; using Fn = Fn_ACLPBDEOAIE; };
    ::System::Void ACLPBDEOAIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_ACLPBDEOAIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_ACLPBDEOAIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOFIEOPCOJP = ::System::Void (*)(void*, ::RPGTools::MonoTimelineEffect*, const ::MethodInfo*);
    struct Hook_IOFIEOPCOJP { static constexpr ::std::uintptr_t rva = 0x1035C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFIEOPCOJP"; using Fn = Fn_IOFIEOPCOJP; };
    ::System::Void IOFIEOPCOJP(::RPGTools::MonoTimelineEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_IOFIEOPCOJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::MonoTimelineEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_IOFIEOPCOJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, ::RPGTools::MonoTimelineEffect*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0x1035C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(::RPGTools::MonoTimelineEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::MonoTimelineEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALNMELICAJO = ::RPGTools::MonoTimelineEffect* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ALNMELICAJO { static constexpr ::std::uintptr_t rva = 0x1035C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNMELICAJO"; using Fn = Fn_ALNMELICAJO; };
    ::RPGTools::MonoTimelineEffect* ALNMELICAJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_ALNMELICAJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::MonoTimelineEffect* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_ALNMELICAJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1035C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDHKJODPDK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJDHKJODPDK { static constexpr ::std::uintptr_t rva = 0x1035CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDHKJODPDK"; using Fn = Fn_GJDHKJODPDK; };
    ::System::Void GJDHKJODPDK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_GJDHKJODPDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_GJDHKJODPDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x1035CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_OHMHJFANEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AILOBLEIIAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AILOBLEIIAG { static constexpr ::std::uintptr_t rva = 0x1035C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILOBLEIIAG"; using Fn = Fn_AILOBLEIIAG; };
    ::System::Void AILOBLEIIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_AILOBLEIIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_AILOBLEIIAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHIOLLCBOD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BNHIOLLCBOD { static constexpr ::std::uintptr_t rva = 0x1035C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHIOLLCBOD"; using Fn = Fn_BNHIOLLCBOD; };
    ::System::Single BNHIOLLCBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDCNMMBMKA_BNHIOLLCBOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDCNMMBMKA_BNHIOLLCBOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGDCNMMBMKA) == 0x28, "DGDCNMMBMKA size mismatch");
static_assert(offsetof(DGDCNMMBMKA, JCLOFEOGKIL) == 0x10, "DGDCNMMBMKA.JCLOFEOGKIL offset mismatch");
static_assert(offsetof(DGDCNMMBMKA, APPIAANONPF) == 0x18, "DGDCNMMBMKA.APPIAANONPF offset mismatch");
static_assert(offsetof(DGDCNMMBMKA, OKJPMCGIIFL) == 0x20, "DGDCNMMBMKA.OKJPMCGIIFL offset mismatch");
static_assert(offsetof(DGDCNMMBMKA, AHHJFBAHGHK) == 0x24, "DGDCNMMBMKA.AHHJFBAHGHK offset mismatch");
static_assert(offsetof(DGDCNMMBMKA, MCAPIAKDMAA) == 0x25, "DGDCNMMBMKA.MCAPIAKDMAA offset mismatch");
UNITYSDK_DIAG_POP
