#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJPCGBBOKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC8ED0)
#define IOJPCGBBOKJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEC8E60)
#define IOJPCGBBOKJ_IFMCFCACLKA_OFFSET UNITYSDK_OFFSET(0xBEC8F70)
#define IOJPCGBBOKJ_IBDIMBNFLHN_OFFSET UNITYSDK_OFFSET(0xBEC9320)
#define IOJPCGBBOKJ_EBKJGPEKDON_OFFSET UNITYSDK_OFFSET(0xBEC9120)
#define IOJPCGBBOKJ_LFMBODEJMGO_OFFSET UNITYSDK_OFFSET(0xBEC9090)
#define IOJPCGBBOKJ_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBEC8EE0)
#define IOJPCGBBOKJ_BNEKHIKBEND_OFFSET UNITYSDK_OFFSET(0xBEC92C0)
#define IOJPCGBBOKJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBEC9520)
#define IOJPCGBBOKJ_PNNHMOIACLL_OFFSET UNITYSDK_OFFSET(0xBEC9810)
#define IOJPCGBBOKJ_COKKBHFCADP_OFFSET UNITYSDK_OFFSET(0xBEC9480)
#define IOJPCGBBOKJ_DOPLDBAODFA_OFFSET UNITYSDK_OFFSET(0xBEC99F0)
#define IOJPCGBBOKJ_CFMPJEPNGFI_OFFSET UNITYSDK_OFFSET(0xBEC9700)
#define IOJPCGBBOKJ_MKOFMFBGDKL_OFFSET UNITYSDK_OFFSET(0xBEC93F0)
#define IOJPCGBBOKJ_DNLMOPCHFLN_OFFSET UNITYSDK_OFFSET(0xBEC9790)

namespace offsets {
struct IOJPCGBBOKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC8ED0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEC8E60u;
    static constexpr ::std::uintptr_t kRva_IFMCFCACLKA = 0xBEC8F70u;
    static constexpr ::std::uintptr_t kRva_IBDIMBNFLHN = 0xBEC9320u;
    static constexpr ::std::uintptr_t kRva_EBKJGPEKDON = 0xBEC9120u;
    static constexpr ::std::uintptr_t kRva_LFMBODEJMGO = 0xBEC9090u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBEC8EE0u;
    static constexpr ::std::uintptr_t kRva_BNEKHIKBEND = 0xBEC92C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xBEC9520u;
    static constexpr ::std::uintptr_t kRva_PNNHMOIACLL = 0xBEC9810u;
    static constexpr ::std::uintptr_t kRva_COKKBHFCADP = 0xBEC9480u;
    static constexpr ::std::uintptr_t kRva_DOPLDBAODFA = 0xBEC99F0u;
    static constexpr ::std::uintptr_t kRva_CFMPJEPNGFI = 0xBEC9700u;
    static constexpr ::std::uintptr_t kRva_MKOFMFBGDKL = 0xBEC93F0u;
    static constexpr ::std::uintptr_t kRva_DNLMOPCHFLN = 0xBEC9790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJPCGBBOKJ_TypeDefinitionIndex = 75265u;
#pragma pack(push, 1)
class IOJPCGBBOKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IOJPCGBBOKJ* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEC8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IOJPCGBBOKJ* BPLPBPMEODA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJPCGBBOKJ* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFMCFCACLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFMCFCACLKA { static constexpr ::std::uintptr_t rva = 0xBEC8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMCFCACLKA"; using Fn = Fn_IFMCFCACLKA; };
    ::System::Void IFMCFCACLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_IFMCFCACLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_IFMCFCACLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBDIMBNFLHN = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_IBDIMBNFLHN { static constexpr ::std::uintptr_t rva = 0xBEC9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBDIMBNFLHN"; using Fn = Fn_IBDIMBNFLHN; };
    ::RPG::Client::Promises::IPromise* IBDIMBNFLHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_IBDIMBNFLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_IBDIMBNFLHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBKJGPEKDON = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBKJGPEKDON { static constexpr ::std::uintptr_t rva = 0xBEC9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBKJGPEKDON"; using Fn = Fn_EBKJGPEKDON; };
    ::System::Boolean EBKJGPEKDON(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_EBKJGPEKDON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_EBKJGPEKDON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFMBODEJMGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LFMBODEJMGO { static constexpr ::std::uintptr_t rva = 0xBEC9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFMBODEJMGO"; using Fn = Fn_LFMBODEJMGO; };
    ::System::Boolean LFMBODEJMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_LFMBODEJMGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_LFMBODEJMGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBEC8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_DIOEAJEHHND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNEKHIKBEND = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BNEKHIKBEND { static constexpr ::std::uintptr_t rva = 0xBEC92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEKHIKBEND"; using Fn = Fn_BNEKHIKBEND; };
    ::System::Void BNEKHIKBEND(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_BNEKHIKBEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_BNEKHIKBEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xBEC9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNNHMOIACLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNNHMOIACLL { static constexpr ::std::uintptr_t rva = 0xBEC9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNNHMOIACLL"; using Fn = Fn_PNNHMOIACLL; };
    ::System::Void PNNHMOIACLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_PNNHMOIACLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_PNNHMOIACLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COKKBHFCADP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COKKBHFCADP { static constexpr ::std::uintptr_t rva = 0xBEC9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKKBHFCADP"; using Fn = Fn_COKKBHFCADP; };
    ::System::Boolean COKKBHFCADP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_COKKBHFCADP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_COKKBHFCADP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOPLDBAODFA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOPLDBAODFA { static constexpr ::std::uintptr_t rva = 0xBEC99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPLDBAODFA"; using Fn = Fn_DOPLDBAODFA; };
    ::System::Void DOPLDBAODFA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_DOPLDBAODFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_DOPLDBAODFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFMPJEPNGFI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CFMPJEPNGFI { static constexpr ::std::uintptr_t rva = 0xBEC9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMPJEPNGFI"; using Fn = Fn_CFMPJEPNGFI; };
    ::System::Single CFMPJEPNGFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_CFMPJEPNGFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_CFMPJEPNGFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKOFMFBGDKL = ::RPG::Client::SystemOpenModule* (*)(void*, const ::MethodInfo*);
    struct Hook_MKOFMFBGDKL { static constexpr ::std::uintptr_t rva = 0xBEC93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKOFMFBGDKL"; using Fn = Fn_MKOFMFBGDKL; };
    ::RPG::Client::SystemOpenModule* MKOFMFBGDKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_MKOFMFBGDKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SystemOpenModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_MKOFMFBGDKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLMOPCHFLN = ::RPG::Client::SimulateSpeedController* (*)(void*, const ::MethodInfo*);
    struct Hook_DNLMOPCHFLN { static constexpr ::std::uintptr_t rva = 0xBEC9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLMOPCHFLN"; using Fn = Fn_DNLMOPCHFLN; };
    ::RPG::Client::SimulateSpeedController* DNLMOPCHFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJPCGBBOKJ_DNLMOPCHFLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SimulateSpeedController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJPCGBBOKJ_DNLMOPCHFLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJPCGBBOKJ) == 0x10, "IOJPCGBBOKJ size mismatch");
UNITYSDK_DIAG_POP
