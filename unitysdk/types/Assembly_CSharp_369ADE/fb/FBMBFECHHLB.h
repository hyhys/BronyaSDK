#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBMBFECHHLB_CTOR_OFFSET UNITYSDK_OFFSET(0x170DA850)
#define FBMBFECHHLB_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x170DA6C0)
#define FBMBFECHHLB_EAIICCPNFCN_OFFSET UNITYSDK_OFFSET(0x170DA860)
#define FBMBFECHHLB_ACMHOPJPEIF_OFFSET UNITYSDK_OFFSET(0x170DAB70)
#define FBMBFECHHLB_LEDPNJMKGOJ_OFFSET UNITYSDK_OFFSET(0x170DAE60)
#define FBMBFECHHLB_AHBCLDGBENB_OFFSET UNITYSDK_OFFSET(0x170DB150)
#define FBMBFECHHLB_KMOILMDCEBF_OFFSET UNITYSDK_OFFSET(0x170DB440)
#define FBMBFECHHLB_KHDDKBAMFIM_OFFSET UNITYSDK_OFFSET(0x170DB4E0)
#define FBMBFECHHLB_ONAMGOODPBA_OFFSET UNITYSDK_OFFSET(0x170DB900)

namespace offsets {
struct FBMBFECHHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49177u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJDKCIGFHGF = 0x10u;
    static constexpr ::std::size_t kField_FAEABHPMKPB = 0x18u;
    static constexpr ::std::size_t kField_MLDCLNDMLPC = 0x20u;
    static constexpr ::std::size_t kField_EICIFNFMNLI = 0x28u;
    static constexpr ::std::size_t kField_HKDPMHAOMLE = 0x30u;
    static constexpr ::std::size_t kField_EFFHCCPENGA = 0x38u;
    static constexpr ::std::size_t kField_MGJHACGONOM = 0x40u;
    static constexpr ::std::size_t kField_FEDGFMPPLDO = 0x48u;
    static constexpr ::std::size_t kField_DLHIAKOOEKB = 0x50u;
    static constexpr ::std::size_t kField_PCKFAMEEOPE = 0x58u;
    static constexpr ::std::size_t kField_MFCPOAPFNCP = 0x60u;
    static constexpr ::std::size_t kField_AMBPOMOJFME = 0x64u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x1F240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DA850u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x170DA6C0u;
    static constexpr ::std::uintptr_t kRva_EAIICCPNFCN = 0x170DA860u;
    static constexpr ::std::uintptr_t kRva_ACMHOPJPEIF = 0x170DAB70u;
    static constexpr ::std::uintptr_t kRva_LEDPNJMKGOJ = 0x170DAE60u;
    static constexpr ::std::uintptr_t kRva_AHBCLDGBENB = 0x170DB150u;
    static constexpr ::std::uintptr_t kRva_KMOILMDCEBF = 0x170DB440u;
    static constexpr ::std::uintptr_t kRva_KHDDKBAMFIM = 0x170DB4E0u;
    static constexpr ::std::uintptr_t kRva_ONAMGOODPBA = 0x170DB900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMBFECHHLB_TypeDefinitionIndex = 49177u;
#pragma pack(push, 1)
class FBMBFECHHLB : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::VolumeComponent* IJDKCIGFHGF; // 0x10
    ::UnityEngine::Rendering::VolumeComponent* FAEABHPMKPB; // 0x18
    ::UnityEngine::Rendering::VolumeProfile* MLDCLNDMLPC; // 0x20
    ::UnityEngine::Rendering::VolumeProfile* EICIFNFMNLI; // 0x28
    ::UnityEngine::Rendering::VolumeComponent* HKDPMHAOMLE; // 0x30
    ::UnityEngine::Rendering::VolumeComponent* EFFHCCPENGA; // 0x38
    ::UnityEngine::Rendering::VolumeProfile* MGJHACGONOM; // 0x40
    ::UnityEngine::Rendering::VolumeProfile* FEDGFMPPLDO; // 0x48
    ::UnityEngine::Rendering::VolumeProfile* DLHIAKOOEKB; // 0x50
    ::System::String* PCKFAMEEOPE; // 0x58
    ::System::Single MFCPOAPFNCP; // 0x60
    ::System::Single AMBPOMOJFME; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FBMBFECHHLB** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::FBMBFECHHLB**>(::Il2CppClass::GetStaticFieldFromIndex(FBMBFECHHLB_TypeDefinitionIndex, 0x1F240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::FBMBFECHHLB* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x170DA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::FBMBFECHHLB* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBMBFECHHLB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EAIICCPNFCN = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*);
    struct Hook_EAIICCPNFCN { static constexpr ::std::uintptr_t rva = 0x170DA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIICCPNFCN"; using Fn = Fn_EAIICCPNFCN; };
    ::System::Void EAIICCPNFCN(::UnityEngine::Rendering::VolumeProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_EAIICCPNFCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_EAIICCPNFCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMHOPJPEIF = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*);
    struct Hook_ACMHOPJPEIF { static constexpr ::std::uintptr_t rva = 0x170DAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMHOPJPEIF"; using Fn = Fn_ACMHOPJPEIF; };
    ::System::Void ACMHOPJPEIF(::UnityEngine::Rendering::VolumeProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_ACMHOPJPEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_ACMHOPJPEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEDPNJMKGOJ = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*);
    struct Hook_LEDPNJMKGOJ { static constexpr ::std::uintptr_t rva = 0x170DAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDPNJMKGOJ"; using Fn = Fn_LEDPNJMKGOJ; };
    ::System::Void LEDPNJMKGOJ(::UnityEngine::Rendering::VolumeProfile* a1, ::UnityEngine::Rendering::VolumeProfile* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_LEDPNJMKGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_LEDPNJMKGOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AHBCLDGBENB = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*);
    struct Hook_AHBCLDGBENB { static constexpr ::std::uintptr_t rva = 0x170DB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBCLDGBENB"; using Fn = Fn_AHBCLDGBENB; };
    ::System::Void AHBCLDGBENB(::UnityEngine::Rendering::VolumeProfile* a1, ::UnityEngine::Rendering::VolumeProfile* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_AHBCLDGBENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_AHBCLDGBENB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMOILMDCEBF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KMOILMDCEBF { static constexpr ::std::uintptr_t rva = 0x170DB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOILMDCEBF"; using Fn = Fn_KMOILMDCEBF; };
    ::System::Void KMOILMDCEBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_KMOILMDCEBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_KMOILMDCEBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHDDKBAMFIM = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHDDKBAMFIM { static constexpr ::std::uintptr_t rva = 0x170DB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDDKBAMFIM"; using Fn = Fn_KHDDKBAMFIM; };
    ::System::Void KHDDKBAMFIM(::UnityEngine::Rendering::VolumeProfile* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_KHDDKBAMFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeProfile*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_KHDDKBAMFIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONAMGOODPBA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONAMGOODPBA { static constexpr ::std::uintptr_t rva = 0x170DB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAMGOODPBA"; using Fn = Fn_ONAMGOODPBA; };
    ::System::Void ONAMGOODPBA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBFECHHLB_ONAMGOODPBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBFECHHLB_ONAMGOODPBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMBFECHHLB) == 0x68, "FBMBFECHHLB size mismatch");
static_assert(offsetof(FBMBFECHHLB, IJDKCIGFHGF) == 0x10, "FBMBFECHHLB.IJDKCIGFHGF offset mismatch");
static_assert(offsetof(FBMBFECHHLB, FAEABHPMKPB) == 0x18, "FBMBFECHHLB.FAEABHPMKPB offset mismatch");
static_assert(offsetof(FBMBFECHHLB, MLDCLNDMLPC) == 0x20, "FBMBFECHHLB.MLDCLNDMLPC offset mismatch");
static_assert(offsetof(FBMBFECHHLB, EICIFNFMNLI) == 0x28, "FBMBFECHHLB.EICIFNFMNLI offset mismatch");
static_assert(offsetof(FBMBFECHHLB, HKDPMHAOMLE) == 0x30, "FBMBFECHHLB.HKDPMHAOMLE offset mismatch");
static_assert(offsetof(FBMBFECHHLB, EFFHCCPENGA) == 0x38, "FBMBFECHHLB.EFFHCCPENGA offset mismatch");
static_assert(offsetof(FBMBFECHHLB, MGJHACGONOM) == 0x40, "FBMBFECHHLB.MGJHACGONOM offset mismatch");
static_assert(offsetof(FBMBFECHHLB, FEDGFMPPLDO) == 0x48, "FBMBFECHHLB.FEDGFMPPLDO offset mismatch");
static_assert(offsetof(FBMBFECHHLB, DLHIAKOOEKB) == 0x50, "FBMBFECHHLB.DLHIAKOOEKB offset mismatch");
static_assert(offsetof(FBMBFECHHLB, PCKFAMEEOPE) == 0x58, "FBMBFECHHLB.PCKFAMEEOPE offset mismatch");
static_assert(offsetof(FBMBFECHHLB, MFCPOAPFNCP) == 0x60, "FBMBFECHHLB.MFCPOAPFNCP offset mismatch");
static_assert(offsetof(FBMBFECHHLB, AMBPOMOJFME) == 0x64, "FBMBFECHHLB.AMBPOMOJFME offset mismatch");
UNITYSDK_DIAG_POP
