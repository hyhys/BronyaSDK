#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AANHEBGBNDL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7F000)
#define AANHEBGBNDL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA7F140)
#define AANHEBGBNDL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xBA7F180)
#define AANHEBGBNDL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA7F210)
#define AANHEBGBNDL_PBLBDKGFHPN_OFFSET UNITYSDK_OFFSET(0xBA7F360)
#define AANHEBGBNDL_DPGKGCOEJBH_OFFSET UNITYSDK_OFFSET(0xBA80070)
#define AANHEBGBNDL_JMHBIIIIGFE_OFFSET UNITYSDK_OFFSET(0xBA7F950)
#define AANHEBGBNDL_NKHCHFBFFAC_OFFSET UNITYSDK_OFFSET(0xBA803E0)
#define AANHEBGBNDL_DPHDIMIGODC_OFFSET UNITYSDK_OFFSET(0xBA801C0)
#define AANHEBGBNDL_NKOFDCOCPKO_OFFSET UNITYSDK_OFFSET(0xBA80E50)
#define AANHEBGBNDL_MHGMBOMOMDN_OFFSET UNITYSDK_OFFSET(0xBA81140)
#define AANHEBGBNDL_BBOOOGIENPE_OFFSET UNITYSDK_OFFSET(0xBA80FC0)
#define AANHEBGBNDL_NPFILABKLFM_OFFSET UNITYSDK_OFFSET(0xBA80970)
#define AANHEBGBNDL_HPJIJJLOIMM_OFFSET UNITYSDK_OFFSET(0xBA81300)
#define AANHEBGBNDL_DICNFKHGEOM_OFFSET UNITYSDK_OFFSET(0xBA80750)

namespace offsets {
struct AANHEBGBNDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80530u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGFCGEGCMAL = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_KMECAKMIIPL = 0x20u;
    static constexpr ::std::size_t kField_OLHLLNBNHHO = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7F000u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA7F140u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xBA7F180u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBA7F210u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_PBLBDKGFHPN = 0xBA7F360u;
    static constexpr ::std::uintptr_t kRva_DPGKGCOEJBH = 0xBA80070u;
    static constexpr ::std::uintptr_t kRva_JMHBIIIIGFE = 0xBA7F950u;
    static constexpr ::std::uintptr_t kRva_NKHCHFBFFAC = 0xBA803E0u;
    static constexpr ::std::uintptr_t kRva_DPHDIMIGODC = 0xBA801C0u;
    static constexpr ::std::uintptr_t kRva_NKOFDCOCPKO = 0xBA80E50u;
    static constexpr ::std::uintptr_t kRva_MHGMBOMOMDN = 0xBA81140u;
    static constexpr ::std::uintptr_t kRva_BBOOOGIENPE = 0xBA80FC0u;
    static constexpr ::std::uintptr_t kRva_NPFILABKLFM = 0xBA80970u;
    static constexpr ::std::uintptr_t kRva_HPJIJJLOIMM = 0xBA81300u;
    static constexpr ::std::uintptr_t kRva_DICNFKHGEOM = 0xBA80750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AANHEBGBNDL_TypeDefinitionIndex = 80530u;
#pragma pack(push, 1)
class AANHEBGBNDL : public ::Il2CppObject {
public:
    ::Il2CppObject* GGFCGEGCMAL; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::Il2CppObject* KMECAKMIIPL; // 0x20
    ::Il2CppObject* OLHLLNBNHHO; // 0x28
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA7F140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xBA7F180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBA7F210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PBLBDKGFHPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBLBDKGFHPN { static constexpr ::std::uintptr_t rva = 0xBA7F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLBDKGFHPN"; using Fn = Fn_PBLBDKGFHPN; };
    ::System::Void PBLBDKGFHPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_PBLBDKGFHPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_PBLBDKGFHPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPGKGCOEJBH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DPGKGCOEJBH { static constexpr ::std::uintptr_t rva = 0xBA80070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGKGCOEJBH"; using Fn = Fn_DPGKGCOEJBH; };
    ::System::Boolean DPGKGCOEJBH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_DPGKGCOEJBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_DPGKGCOEJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMHBIIIIGFE = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JMHBIIIIGFE { static constexpr ::std::uintptr_t rva = 0xBA7F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHBIIIIGFE"; using Fn = Fn_JMHBIIIIGFE; };
    ::System::Void JMHBIIIIGFE(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_JMHBIIIIGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_JMHBIIIIGFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKHCHFBFFAC = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::LOCGLAAGEFC*, const ::MethodInfo*);
    struct Hook_NKHCHFBFFAC { static constexpr ::std::uintptr_t rva = 0xBA803E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKHCHFBFFAC"; using Fn = Fn_NKHCHFBFFAC; };
    ::System::Void NKHCHFBFFAC(::HIOEAKHGILF* a1, ::LOCGLAAGEFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_NKHCHFBFFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::LOCGLAAGEFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_NKHCHFBFFAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPHDIMIGODC = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_DPHDIMIGODC { static constexpr ::std::uintptr_t rva = 0xBA801C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHDIMIGODC"; using Fn = Fn_DPHDIMIGODC; };
    ::System::Void DPHDIMIGODC(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_DPHDIMIGODC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_DPHDIMIGODC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKOFDCOCPKO = ::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKOFDCOCPKO { static constexpr ::std::uintptr_t rva = 0xBA80E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOFDCOCPKO"; using Fn = Fn_NKOFDCOCPKO; };
    ::HIOEAKHGILF* NKOFDCOCPKO(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_NKOFDCOCPKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_NKOFDCOCPKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHGMBOMOMDN = ::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*);
    struct Hook_MHGMBOMOMDN { static constexpr ::std::uintptr_t rva = 0xBA81140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHGMBOMOMDN"; using Fn = Fn_MHGMBOMOMDN; };
    ::HIOEAKHGILF* MHGMBOMOMDN(::HIOEAKHGILF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_MHGMBOMOMDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::HIOEAKHGILF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_MHGMBOMOMDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBOOOGIENPE = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBOOOGIENPE { static constexpr ::std::uintptr_t rva = 0xBA80FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOOOGIENPE"; using Fn = Fn_BBOOOGIENPE; };
    ::Il2CppObject* BBOOOGIENPE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_BBOOOGIENPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_BBOOOGIENPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPFILABKLFM = ::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::LOCGLAAGEFC*, ::RPG::GameCore::FiveDimDanmuTrack*, const ::MethodInfo*);
    struct Hook_NPFILABKLFM { static constexpr ::std::uintptr_t rva = 0xBA80970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPFILABKLFM"; using Fn = Fn_NPFILABKLFM; };
    ::UnityEngine::Vector3 NPFILABKLFM(::HIOEAKHGILF* a1, ::LOCGLAAGEFC* a2, ::RPG::GameCore::FiveDimDanmuTrack* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_NPFILABKLFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::LOCGLAAGEFC*, ::RPG::GameCore::FiveDimDanmuTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_NPFILABKLFM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPJIJJLOIMM = ::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HPJIJJLOIMM { static constexpr ::std::uintptr_t rva = 0xBA81300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPJIJJLOIMM"; using Fn = Fn_HPJIJJLOIMM; };
    ::UnityEngine::Vector3 HPJIJJLOIMM(::HIOEAKHGILF* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_HPJIJJLOIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_HPJIJJLOIMM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DICNFKHGEOM = ::RPG::GameCore::FiveDimDanmuTrack* (*)(void*, ::LOCGLAAGEFC*, const ::MethodInfo*);
    struct Hook_DICNFKHGEOM { static constexpr ::std::uintptr_t rva = 0xBA80750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICNFKHGEOM"; using Fn = Fn_DICNFKHGEOM; };
    ::RPG::GameCore::FiveDimDanmuTrack* DICNFKHGEOM(::LOCGLAAGEFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANHEBGBNDL_DICNFKHGEOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimDanmuTrack* (*)(void*, ::LOCGLAAGEFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANHEBGBNDL_DICNFKHGEOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AANHEBGBNDL) == 0x38, "AANHEBGBNDL size mismatch");
static_assert(offsetof(AANHEBGBNDL, GGFCGEGCMAL) == 0x10, "AANHEBGBNDL.GGFCGEGCMAL offset mismatch");
static_assert(offsetof(AANHEBGBNDL, FKINCGODJEP) == 0x18, "AANHEBGBNDL.FKINCGODJEP offset mismatch");
static_assert(offsetof(AANHEBGBNDL, KMECAKMIIPL) == 0x20, "AANHEBGBNDL.KMECAKMIIPL offset mismatch");
static_assert(offsetof(AANHEBGBNDL, OLHLLNBNHHO) == 0x28, "AANHEBGBNDL.OLHLLNBNHHO offset mismatch");
static_assert(offsetof(AANHEBGBNDL, PDENFEFCAGN) == 0x30, "AANHEBGBNDL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
