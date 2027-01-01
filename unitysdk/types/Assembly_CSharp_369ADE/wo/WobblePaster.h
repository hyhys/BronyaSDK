#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOBBLEPASTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF91D450)
#define RPG_CLIENT_WOBBLEPASTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF91D4B0)
#define RPG_CLIENT_WOBBLEPASTER_START_OFFSET UNITYSDK_OFFSET(0xF91BDA0)
#define RPG_CLIENT_WOBBLEPASTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF91C280)

namespace RPG::Client {
namespace offsets {
struct WobblePaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73456u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReferenceObject1 = 0x18u;
    static constexpr ::std::size_t kField_ReferenceObject2 = 0x20u;
    static constexpr ::std::size_t kField_ReferenceObject3 = 0x28u;
    static constexpr ::std::size_t kField_Rend = 0x30u;
    static constexpr ::std::size_t kField_MaxWobble = 0x38u;
    static constexpr ::std::size_t kField_WobbleSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_Recovery = 0x40u;
    static constexpr ::std::size_t kField_JJHNJINNIME = 0x44u;
    static constexpr ::std::size_t kField_CCECGDHMDEK = 0x50u;
    static constexpr ::std::size_t kField_NBIPPELEMDM = 0x5Cu;
    static constexpr ::std::size_t kField_CMABEFPFGJP = 0x68u;
    static constexpr ::std::size_t kField_EJIPAJOENNM = 0x74u;
    static constexpr ::std::size_t kField_IILNONECHEE = 0x78u;
    static constexpr ::std::size_t kField_OHLMPLPPCLI = 0x7Cu;
    static constexpr ::std::size_t kField_LJIEBAGGEFL = 0x80u;
    static constexpr ::std::size_t kField_CALJFGOFPFD = 0x84u;
    static constexpr ::std::size_t kField_FAKJGLMCKFH = 0x90u;
    static constexpr ::std::size_t kField_NGNPGFEPMHD = 0x9Cu;
    static constexpr ::std::size_t kField_HMAHBAHNNNF = 0xA8u;
    static constexpr ::std::size_t kField_LCLHCBDBJCF = 0xB4u;
    static constexpr ::std::size_t kField_EBBGGMHOPFM = 0xB8u;
    static constexpr ::std::size_t kField_BFHLNANMCJA = 0xBCu;
    static constexpr ::std::size_t kField_NCPGCGAGAGJ = 0xC0u;
    static constexpr ::std::size_t kField_BDDGOBPKJGN = 0xC4u;
    static constexpr ::std::size_t kField_PJILPBGOCAC = 0xD0u;
    static constexpr ::std::size_t kField_OIFIKJMEDAL = 0xDCu;
    static constexpr ::std::size_t kField_FHFGIOADMDK = 0xE8u;
    static constexpr ::std::size_t kField_GMIBKPJPLBE = 0xF4u;
    static constexpr ::std::size_t kField_GPNLKACFOHL = 0xF8u;
    static constexpr ::std::size_t kField_EHGMINAFLOI = 0xFCu;
    static constexpr ::std::size_t kField_JGFIMGIDLBJ = 0x100u;
    static constexpr ::std::size_t kField_KFEGBDBJJOB = 0x104u;
    static constexpr ::std::size_t kField_LLICGDGPMJL = 0x108u;
    static constexpr ::std::size_t kField_HFCGFGDABGJ = 0x110u;
    static constexpr ::std::uint32_t kStatic_GKHLKFONLMJ = 0x11000u;
    static constexpr ::std::uint32_t kStatic_JNMEMOEDEMM = 0x11004u;
    static constexpr ::std::uint32_t kStatic_BKEDALEHLJF = 0x11008u;
    static constexpr ::std::uint32_t kStatic_OHNCIOPAJNL = 0x1100Cu;
    static constexpr ::std::uint32_t kStatic_EMJKNNNJOLA = 0x11010u;
    static constexpr ::std::uint32_t kStatic_AAAPPKLCENA = 0x11014u;
    static constexpr ::std::uint32_t kStatic_HEJJEJPOEJB = 0x11018u;
    static constexpr ::std::uint32_t kStatic_DDADGDLKMJC = 0x1101Cu;
    static constexpr ::std::uint32_t kStatic_CFBOCKJLFCK = 0x11020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF91D450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF91D4B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF91BDA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF91C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WobblePaster_TypeDefinitionIndex = 73456u;
#pragma pack(push, 1)
class WobblePaster : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* ReferenceObject1; // 0x18
    ::UnityEngine::GameObject* ReferenceObject2; // 0x20
    ::UnityEngine::GameObject* ReferenceObject3; // 0x28
    ::UnityEngine::Renderer* Rend; // 0x30
    ::System::Single MaxWobble; // 0x38
    ::System::Single WobbleSpeed; // 0x3C
    ::System::Single Recovery; // 0x40
    ::UnityEngine::Vector3 JJHNJINNIME; // 0x44
    ::UnityEngine::Vector3 CCECGDHMDEK; // 0x50
    ::UnityEngine::Vector3 NBIPPELEMDM; // 0x5C
    ::UnityEngine::Vector3 CMABEFPFGJP; // 0x68
    ::System::Single EJIPAJOENNM; // 0x74
    ::System::Single IILNONECHEE; // 0x78
    ::System::Single OHLMPLPPCLI; // 0x7C
    ::System::Single LJIEBAGGEFL; // 0x80
    ::UnityEngine::Vector3 CALJFGOFPFD; // 0x84
    ::UnityEngine::Vector3 FAKJGLMCKFH; // 0x90
    ::UnityEngine::Vector3 NGNPGFEPMHD; // 0x9C
    ::UnityEngine::Vector3 HMAHBAHNNNF; // 0xA8
    ::System::Single LCLHCBDBJCF; // 0xB4
    ::System::Single EBBGGMHOPFM; // 0xB8
    ::System::Single BFHLNANMCJA; // 0xBC
    ::System::Single NCPGCGAGAGJ; // 0xC0
    ::UnityEngine::Vector3 BDDGOBPKJGN; // 0xC4
    ::UnityEngine::Vector3 PJILPBGOCAC; // 0xD0
    ::UnityEngine::Vector3 OIFIKJMEDAL; // 0xDC
    ::UnityEngine::Vector3 FHFGIOADMDK; // 0xE8
    ::System::Single GMIBKPJPLBE; // 0xF4
    ::System::Single GPNLKACFOHL; // 0xF8
    ::System::Single EHGMINAFLOI; // 0xFC
    ::System::Single JGFIMGIDLBJ; // 0x100
    ::System::Single KFEGBDBJJOB; // 0x104
    ::System::Single LLICGDGPMJL; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::UnityEngine::MaterialPropertyBlock* HFCGFGDABGJ; // 0x110
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GKHLKFONLMJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11000u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JNMEMOEDEMM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11004u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BKEDALEHLJF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11008u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OHNCIOPAJNL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x1100Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EMJKNNNJOLA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11010u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AAAPPKLCENA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11014u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HEJJEJPOEJB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11018u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DDADGDLKMJC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x1101Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CFBOCKJLFCK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WobblePaster_TypeDefinitionIndex, 0x11020u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF91D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOBBLEPASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOBBLEPASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF91D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOBBLEPASTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOBBLEPASTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF91BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOBBLEPASTER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOBBLEPASTER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF91C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOBBLEPASTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOBBLEPASTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WobblePaster) == 0x118, "WobblePaster size mismatch");
static_assert(offsetof(WobblePaster, ReferenceObject1) == 0x18, "WobblePaster.ReferenceObject1 offset mismatch");
static_assert(offsetof(WobblePaster, ReferenceObject2) == 0x20, "WobblePaster.ReferenceObject2 offset mismatch");
static_assert(offsetof(WobblePaster, ReferenceObject3) == 0x28, "WobblePaster.ReferenceObject3 offset mismatch");
static_assert(offsetof(WobblePaster, Rend) == 0x30, "WobblePaster.Rend offset mismatch");
static_assert(offsetof(WobblePaster, MaxWobble) == 0x38, "WobblePaster.MaxWobble offset mismatch");
static_assert(offsetof(WobblePaster, WobbleSpeed) == 0x3C, "WobblePaster.WobbleSpeed offset mismatch");
static_assert(offsetof(WobblePaster, Recovery) == 0x40, "WobblePaster.Recovery offset mismatch");
static_assert(offsetof(WobblePaster, JJHNJINNIME) == 0x44, "WobblePaster.JJHNJINNIME offset mismatch");
static_assert(offsetof(WobblePaster, CCECGDHMDEK) == 0x50, "WobblePaster.CCECGDHMDEK offset mismatch");
static_assert(offsetof(WobblePaster, NBIPPELEMDM) == 0x5C, "WobblePaster.NBIPPELEMDM offset mismatch");
static_assert(offsetof(WobblePaster, CMABEFPFGJP) == 0x68, "WobblePaster.CMABEFPFGJP offset mismatch");
static_assert(offsetof(WobblePaster, EJIPAJOENNM) == 0x74, "WobblePaster.EJIPAJOENNM offset mismatch");
static_assert(offsetof(WobblePaster, IILNONECHEE) == 0x78, "WobblePaster.IILNONECHEE offset mismatch");
static_assert(offsetof(WobblePaster, OHLMPLPPCLI) == 0x7C, "WobblePaster.OHLMPLPPCLI offset mismatch");
static_assert(offsetof(WobblePaster, LJIEBAGGEFL) == 0x80, "WobblePaster.LJIEBAGGEFL offset mismatch");
static_assert(offsetof(WobblePaster, CALJFGOFPFD) == 0x84, "WobblePaster.CALJFGOFPFD offset mismatch");
static_assert(offsetof(WobblePaster, FAKJGLMCKFH) == 0x90, "WobblePaster.FAKJGLMCKFH offset mismatch");
static_assert(offsetof(WobblePaster, NGNPGFEPMHD) == 0x9C, "WobblePaster.NGNPGFEPMHD offset mismatch");
static_assert(offsetof(WobblePaster, HMAHBAHNNNF) == 0xA8, "WobblePaster.HMAHBAHNNNF offset mismatch");
static_assert(offsetof(WobblePaster, LCLHCBDBJCF) == 0xB4, "WobblePaster.LCLHCBDBJCF offset mismatch");
static_assert(offsetof(WobblePaster, EBBGGMHOPFM) == 0xB8, "WobblePaster.EBBGGMHOPFM offset mismatch");
static_assert(offsetof(WobblePaster, BFHLNANMCJA) == 0xBC, "WobblePaster.BFHLNANMCJA offset mismatch");
static_assert(offsetof(WobblePaster, NCPGCGAGAGJ) == 0xC0, "WobblePaster.NCPGCGAGAGJ offset mismatch");
static_assert(offsetof(WobblePaster, BDDGOBPKJGN) == 0xC4, "WobblePaster.BDDGOBPKJGN offset mismatch");
static_assert(offsetof(WobblePaster, PJILPBGOCAC) == 0xD0, "WobblePaster.PJILPBGOCAC offset mismatch");
static_assert(offsetof(WobblePaster, OIFIKJMEDAL) == 0xDC, "WobblePaster.OIFIKJMEDAL offset mismatch");
static_assert(offsetof(WobblePaster, FHFGIOADMDK) == 0xE8, "WobblePaster.FHFGIOADMDK offset mismatch");
static_assert(offsetof(WobblePaster, GMIBKPJPLBE) == 0xF4, "WobblePaster.GMIBKPJPLBE offset mismatch");
static_assert(offsetof(WobblePaster, GPNLKACFOHL) == 0xF8, "WobblePaster.GPNLKACFOHL offset mismatch");
static_assert(offsetof(WobblePaster, EHGMINAFLOI) == 0xFC, "WobblePaster.EHGMINAFLOI offset mismatch");
static_assert(offsetof(WobblePaster, JGFIMGIDLBJ) == 0x100, "WobblePaster.JGFIMGIDLBJ offset mismatch");
static_assert(offsetof(WobblePaster, KFEGBDBJJOB) == 0x104, "WobblePaster.KFEGBDBJJOB offset mismatch");
static_assert(offsetof(WobblePaster, LLICGDGPMJL) == 0x108, "WobblePaster.LLICGDGPMJL offset mismatch");
static_assert(offsetof(WobblePaster, HFCGFGDABGJ) == 0x110, "WobblePaster.HFCGFGDABGJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
