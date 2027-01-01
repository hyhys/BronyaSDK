#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCHECHNKADP_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A9100)
#define MCHECHNKADP_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0xC8A8290)
#define MCHECHNKADP_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC8A8880)
#define MCHECHNKADP_PMFNLGCKEOO_OFFSET UNITYSDK_OFFSET(0xC8A8640)
#define MCHECHNKADP_FJIGLMMACBG_OFFSET UNITYSDK_OFFSET(0xC8A8C20)
#define MCHECHNKADP_HCBDCHAFLFI_OFFSET UNITYSDK_OFFSET(0xC8A8C90)
#define MCHECHNKADP_FCAPIPCKAGE_OFFSET UNITYSDK_OFFSET(0xC8A8D00)
#define MCHECHNKADP_IEALAKGGMEE_OFFSET UNITYSDK_OFFSET(0xC8A8500)
#define MCHECHNKADP_FOIOMMEMGKF_OFFSET UNITYSDK_OFFSET(0xC8A89E0)
#define MCHECHNKADP_BOMJIOFEAAN_OFFSET UNITYSDK_OFFSET(0xC8A8EA0)
#define MCHECHNKADP_PGDDBKCNOID_OFFSET UNITYSDK_OFFSET(0xC8A8F10)
#define MCHECHNKADP_POJBMPONJBL_OFFSET UNITYSDK_OFFSET(0xC8A8BA0)
#define MCHECHNKADP_NEFOLMACABP_OFFSET UNITYSDK_OFFSET(0xC8A8B20)
#define MCHECHNKADP_IEBHBBDNKHD_OFFSET UNITYSDK_OFFSET(0xC8A8F80)
#define MCHECHNKADP_OKGCKEGGPFM_OFFSET UNITYSDK_OFFSET(0xC8A8D70)

namespace offsets {
struct MCHECHNKADP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84899u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBELPMCGMBG = 0x10u;
    static constexpr ::std::size_t kField_PFJPHIPKCDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A9100u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0xC8A8290u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC8A8880u;
    static constexpr ::std::uintptr_t kRva_PMFNLGCKEOO = 0xC8A8640u;
    static constexpr ::std::uintptr_t kRva_FJIGLMMACBG = 0xC8A8C20u;
    static constexpr ::std::uintptr_t kRva_HCBDCHAFLFI = 0xC8A8C90u;
    static constexpr ::std::uintptr_t kRva_FCAPIPCKAGE = 0xC8A8D00u;
    static constexpr ::std::uintptr_t kRva_IEALAKGGMEE = 0xC8A8500u;
    static constexpr ::std::uintptr_t kRva_FOIOMMEMGKF = 0xC8A89E0u;
    static constexpr ::std::uintptr_t kRva_BOMJIOFEAAN = 0xC8A8EA0u;
    static constexpr ::std::uintptr_t kRva_PGDDBKCNOID = 0xC8A8F10u;
    static constexpr ::std::uintptr_t kRva_POJBMPONJBL = 0xC8A8BA0u;
    static constexpr ::std::uintptr_t kRva_NEFOLMACABP = 0xC8A8B20u;
    static constexpr ::std::uintptr_t kRva_IEBHBBDNKHD = 0xC8A8F80u;
    static constexpr ::std::uintptr_t kRva_OKGCKEGGPFM = 0xC8A8D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCHECHNKADP_TypeDefinitionIndex = 84899u;
#pragma pack(push, 1)
class MCHECHNKADP : public ::Il2CppObject {
public:
    using Category = ::MCHECHNKADP__Category;
    ::Il2CppDictionary<::MCHECHNKADP__Category, ::Il2CppObject*>* GBELPMCGMBG; // 0x10
    ::std::uint8_t PFJPHIPKCDJ[0x8]; // 0x18 (opaque: System.Nullable<MCHECHNKADP+Category>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::Void (*)(void*, ::MCHECHNKADP__Category, ::System::String*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0xC8A8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::Void BGOMKDMBLKK(::MCHECHNKADP__Category a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_BGOMKDMBLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP__Category, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_BGOMKDMBLKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::MCHECHNKADP__Category, ::System::String*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC8A8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::MCHECHNKADP__Category a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP__Category, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMFNLGCKEOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMFNLGCKEOO { static constexpr ::std::uintptr_t rva = 0xC8A8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFNLGCKEOO"; using Fn = Fn_PMFNLGCKEOO; };
    ::System::Void PMFNLGCKEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_PMFNLGCKEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_PMFNLGCKEOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJIGLMMACBG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FJIGLMMACBG { static constexpr ::std::uintptr_t rva = 0xC8A8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJIGLMMACBG"; using Fn = Fn_FJIGLMMACBG; };
    ::System::String* FJIGLMMACBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_FJIGLMMACBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_FJIGLMMACBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCBDCHAFLFI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HCBDCHAFLFI { static constexpr ::std::uintptr_t rva = 0xC8A8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBDCHAFLFI"; using Fn = Fn_HCBDCHAFLFI; };
    ::System::String* HCBDCHAFLFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_HCBDCHAFLFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_HCBDCHAFLFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAPIPCKAGE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FCAPIPCKAGE { static constexpr ::std::uintptr_t rva = 0xC8A8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAPIPCKAGE"; using Fn = Fn_FCAPIPCKAGE; };
    ::System::String* FCAPIPCKAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_FCAPIPCKAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_FCAPIPCKAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEALAKGGMEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEALAKGGMEE { static constexpr ::std::uintptr_t rva = 0xC8A8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEALAKGGMEE"; using Fn = Fn_IEALAKGGMEE; };
    ::System::Void IEALAKGGMEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_IEALAKGGMEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_IEALAKGGMEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIOMMEMGKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOIOMMEMGKF { static constexpr ::std::uintptr_t rva = 0xC8A89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIOMMEMGKF"; using Fn = Fn_FOIOMMEMGKF; };
    ::System::Void FOIOMMEMGKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_FOIOMMEMGKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_FOIOMMEMGKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOMJIOFEAAN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BOMJIOFEAAN { static constexpr ::std::uintptr_t rva = 0xC8A8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMJIOFEAAN"; using Fn = Fn_BOMJIOFEAAN; };
    ::System::String* BOMJIOFEAAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_BOMJIOFEAAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_BOMJIOFEAAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGDDBKCNOID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PGDDBKCNOID { static constexpr ::std::uintptr_t rva = 0xC8A8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDDBKCNOID"; using Fn = Fn_PGDDBKCNOID; };
    ::System::String* PGDDBKCNOID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_PGDDBKCNOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_PGDDBKCNOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POJBMPONJBL = ::System::Void (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*);
    struct Hook_POJBMPONJBL { static constexpr ::std::uintptr_t rva = 0xC8A8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJBMPONJBL"; using Fn = Fn_POJBMPONJBL; };
    ::System::Void POJBMPONJBL(::MCHECHNKADP__Category a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_POJBMPONJBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_POJBMPONJBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEFOLMACABP = ::System::Void (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*);
    struct Hook_NEFOLMACABP { static constexpr ::std::uintptr_t rva = 0xC8A8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFOLMACABP"; using Fn = Fn_NEFOLMACABP; };
    ::System::Void NEFOLMACABP(::MCHECHNKADP__Category a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_NEFOLMACABP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_NEFOLMACABP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEBHBBDNKHD = ::System::String* (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*);
    struct Hook_IEBHBBDNKHD { static constexpr ::std::uintptr_t rva = 0xC8A8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBHBBDNKHD"; using Fn = Fn_IEBHBBDNKHD; };
    ::System::String* IEBHBBDNKHD(::MCHECHNKADP__Category a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_IEBHBBDNKHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MCHECHNKADP__Category, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_IEBHBBDNKHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKGCKEGGPFM = ::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*);
    struct Hook_OKGCKEGGPFM { static constexpr ::std::uintptr_t rva = 0xC8A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGCKEGGPFM"; using Fn = Fn_OKGCKEGGPFM; };
    ::RPG::Client::AdventureAudioManager* OKGCKEGGPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCHECHNKADP_OKGCKEGGPFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureAudioManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCHECHNKADP_OKGCKEGGPFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCHECHNKADP) == 0x20, "MCHECHNKADP size mismatch");
static_assert(offsetof(MCHECHNKADP, GBELPMCGMBG) == 0x10, "MCHECHNKADP.GBELPMCGMBG offset mismatch");
static_assert(offsetof(MCHECHNKADP, PFJPHIPKCDJ) == 0x18, "MCHECHNKADP.PFJPHIPKCDJ offset mismatch");
UNITYSDK_DIAG_POP
