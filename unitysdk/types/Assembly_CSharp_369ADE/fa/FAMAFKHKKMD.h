#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FAMAFKHKKMD_CTOR_OFFSET UNITYSDK_OFFSET(0x17073080)
#define FAMAFKHKKMD_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x170730E0)
#define FAMAFKHKKMD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17073140)
#define FAMAFKHKKMD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17073430)
#define FAMAFKHKKMD_DFPJFCCKFFF_OFFSET UNITYSDK_OFFSET(0x17073730)
#define FAMAFKHKKMD_PFNNEEJNBHN_OFFSET UNITYSDK_OFFSET(0x17074DD0)
#define FAMAFKHKKMD_CDEBBIONEDG_OFFSET UNITYSDK_OFFSET(0x17073EA0)
#define FAMAFKHKKMD_IEFOANAHNOB_OFFSET UNITYSDK_OFFSET(0x170740C0)
#define FAMAFKHKKMD_CFOLOHPFJKH_OFFSET UNITYSDK_OFFSET(0x17075170)
#define FAMAFKHKKMD_PHPEAEAIDCJ_OFFSET UNITYSDK_OFFSET(0x170748D0)
#define FAMAFKHKKMD_NAKJMKKEHKC_OFFSET UNITYSDK_OFFSET(0x17075220)
#define FAMAFKHKKMD_LIADMBLPIFA_OFFSET UNITYSDK_OFFSET(0x17074C70)
#define FAMAFKHKKMD_PJDJLFFOFDH_OFFSET UNITYSDK_OFFSET(0x170745A0)
#define FAMAFKHKKMD_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0x170746E0)

namespace offsets {
struct FAMAFKHKKMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80243u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_BICIKNNLHCI = 0x18u;
    static constexpr ::std::size_t kField_HIHPCNKNPNE = 0x20u;
    static constexpr ::std::size_t kField_GOHKBDPGAOA = 0x28u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::size_t kField_KHCOAACBFEB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17073080u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x170730E0u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17073140u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17073430u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_DFPJFCCKFFF = 0x17073730u;
    static constexpr ::std::uintptr_t kRva_PFNNEEJNBHN = 0x17074DD0u;
    static constexpr ::std::uintptr_t kRva_CDEBBIONEDG = 0x17073EA0u;
    static constexpr ::std::uintptr_t kRva_IEFOANAHNOB = 0x170740C0u;
    static constexpr ::std::uintptr_t kRva_CFOLOHPFJKH = 0x17075170u;
    static constexpr ::std::uintptr_t kRva_PHPEAEAIDCJ = 0x170748D0u;
    static constexpr ::std::uintptr_t kRva_NAKJMKKEHKC = 0x17075220u;
    static constexpr ::std::uintptr_t kRva_LIADMBLPIFA = 0x17074C70u;
    static constexpr ::std::uintptr_t kRva_PJDJLFFOFDH = 0x170745A0u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0x170746E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAMAFKHKKMD_TypeDefinitionIndex = 80243u;
#pragma pack(push, 1)
class FAMAFKHKKMD : public ::Il2CppObject {
public:
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x10
    ::Il2CppObject* BICIKNNLHCI; // 0x18
    ::Il2CppArray<::UnityEngine::RaycastHit>* HIHPCNKNPNE; // 0x20
    ::Il2CppObject* GOHKBDPGAOA; // 0x28
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x30
    ::System::Int32 KHCOAACBFEB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17073080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x170730E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17073140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17073430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFPJFCCKFFF = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_DFPJFCCKFFF { static constexpr ::std::uintptr_t rva = 0x17073730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPJFCCKFFF"; using Fn = Fn_DFPJFCCKFFF; };
    ::System::Void DFPJFCCKFFF(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_DFPJFCCKFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_DFPJFCCKFFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNNEEJNBHN = ::OCPOIDCNJDA* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFNNEEJNBHN { static constexpr ::std::uintptr_t rva = 0x17074DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNNEEJNBHN"; using Fn = Fn_PFNNEEJNBHN; };
    ::OCPOIDCNJDA* PFNNEEJNBHN(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_PFNNEEJNBHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCPOIDCNJDA* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_PFNNEEJNBHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDEBBIONEDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CDEBBIONEDG { static constexpr ::std::uintptr_t rva = 0x17073EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEBBIONEDG"; using Fn = Fn_CDEBBIONEDG; };
    ::System::Void CDEBBIONEDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_CDEBBIONEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_CDEBBIONEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEFOANAHNOB = ::System::Void (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IEFOANAHNOB { static constexpr ::std::uintptr_t rva = 0x170740C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFOANAHNOB"; using Fn = Fn_IEFOANAHNOB; };
    ::System::Void IEFOANAHNOB(::OCPOIDCNJDA* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_IEFOANAHNOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_IEFOANAHNOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFOLOHPFJKH = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_CFOLOHPFJKH { static constexpr ::std::uintptr_t rva = 0x17075170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOLOHPFJKH"; using Fn = Fn_CFOLOHPFJKH; };
    ::System::Boolean CFOLOHPFJKH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_CFOLOHPFJKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_CFOLOHPFJKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHPEAEAIDCJ = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PHPEAEAIDCJ { static constexpr ::std::uintptr_t rva = 0x170748D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHPEAEAIDCJ"; using Fn = Fn_PHPEAEAIDCJ; };
    ::System::Boolean PHPEAEAIDCJ(::OCPOIDCNJDA* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_PHPEAEAIDCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_PHPEAEAIDCJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAKJMKKEHKC = ::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_NAKJMKKEHKC { static constexpr ::std::uintptr_t rva = 0x17075220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKJMKKEHKC"; using Fn = Fn_NAKJMKKEHKC; };
    ::System::Boolean NAKJMKKEHKC(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_NAKJMKKEHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_NAKJMKKEHKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIADMBLPIFA = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LIADMBLPIFA { static constexpr ::std::uintptr_t rva = 0x17074C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIADMBLPIFA"; using Fn = Fn_LIADMBLPIFA; };
    ::System::Void LIADMBLPIFA(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_LIADMBLPIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_LIADMBLPIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDJLFFOFDH = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_PJDJLFFOFDH { static constexpr ::std::uintptr_t rva = 0x170745A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDJLFFOFDH"; using Fn = Fn_PJDJLFFOFDH; };
    ::System::Void PJDJLFFOFDH(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_PJDJLFFOFDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_PJDJLFFOFDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0x170746E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(::OCPOIDCNJDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAMAFKHKKMD_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCPOIDCNJDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAMAFKHKKMD_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAMAFKHKKMD) == 0x40, "FAMAFKHKKMD size mismatch");
static_assert(offsetof(FAMAFKHKKMD, PDENFEFCAGN) == 0x10, "FAMAFKHKKMD.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FAMAFKHKKMD, BICIKNNLHCI) == 0x18, "FAMAFKHKKMD.BICIKNNLHCI offset mismatch");
static_assert(offsetof(FAMAFKHKKMD, HIHPCNKNPNE) == 0x20, "FAMAFKHKKMD.HIHPCNKNPNE offset mismatch");
static_assert(offsetof(FAMAFKHKKMD, GOHKBDPGAOA) == 0x28, "FAMAFKHKKMD.GOHKBDPGAOA offset mismatch");
static_assert(offsetof(FAMAFKHKKMD, FKINCGODJEP) == 0x30, "FAMAFKHKKMD.FKINCGODJEP offset mismatch");
static_assert(offsetof(FAMAFKHKKMD, KHCOAACBFEB) == 0x38, "FAMAFKHKKMD.KHCOAACBFEB offset mismatch");
UNITYSDK_DIAG_POP
