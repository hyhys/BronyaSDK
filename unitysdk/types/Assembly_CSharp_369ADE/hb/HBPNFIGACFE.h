#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HBPNFIGACFE_CTOR_OFFSET UNITYSDK_OFFSET(0x176782D0)
#define HBPNFIGACFE_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x176782E0)
#define HBPNFIGACFE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17678330)
#define HBPNFIGACFE_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0x176783F0)
#define HBPNFIGACFE_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0x176783A0)
#define HBPNFIGACFE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x176786E0)
#define HBPNFIGACFE_LEKNOLNMBHJ_OFFSET UNITYSDK_OFFSET(0x17678850)
#define HBPNFIGACFE_LBCGMFHAPJO_OFFSET UNITYSDK_OFFSET(0x17678A50)
#define HBPNFIGACFE_IIFNLMFKNAD_OFFSET UNITYSDK_OFFSET(0x17678750)
#define HBPNFIGACFE_LGANALGCCAO_OFFSET UNITYSDK_OFFSET(0x17678590)
#define HBPNFIGACFE_JCFHPINEJAB_OFFSET UNITYSDK_OFFSET(0x17678CC0)
#define HBPNFIGACFE_OOIKNGPCKEA_OFFSET UNITYSDK_OFFSET(0x17678910)
#define HBPNFIGACFE_CJOJOFNLMKJ_OFFSET UNITYSDK_OFFSET(0x17678D70)
#define HBPNFIGACFE_JNNOLPMKBDF_OFFSET UNITYSDK_OFFSET(0x176789B0)
#define HBPNFIGACFE_KJFOLKPAOHG_OFFSET UNITYSDK_OFFSET(0x17678DF0)
#define HBPNFIGACFE_PDPAJEPEMIM_OFFSET UNITYSDK_OFFSET(0x17678B80)
#define HBPNFIGACFE_HIBCDHEOKEM_OFFSET UNITYSDK_OFFSET(0x17678AF0)

namespace offsets {
struct HBPNFIGACFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59617u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAIBBECPIFJ = 0x18u;
    static constexpr ::std::size_t kField_GMHMDCDALIP = 0x20u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x24u;
    static constexpr ::std::size_t kField_DPIKBLEOFGM = 0x28u;
    static constexpr ::std::size_t kField_OEIBNCMNNJP = 0x29u;
    static constexpr ::std::size_t kField_HKBAPECGDMA = 0x2Au;
    static constexpr ::std::size_t kField_CJDGDMKGFPN = 0x2Cu;
    static constexpr ::std::size_t kField_HDKKECHDBCN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176782D0u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x176782E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17678330u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0x176783F0u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0x176783A0u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x176786E0u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_LEKNOLNMBHJ = 0x17678850u;
    static constexpr ::std::uintptr_t kRva_LBCGMFHAPJO = 0x17678A50u;
    static constexpr ::std::uintptr_t kRva_IIFNLMFKNAD = 0x17678750u;
    static constexpr ::std::uintptr_t kRva_LGANALGCCAO = 0x17678590u;
    static constexpr ::std::uintptr_t kRva_JCFHPINEJAB = 0x17678CC0u;
    static constexpr ::std::uintptr_t kRva_OOIKNGPCKEA = 0x17678910u;
    static constexpr ::std::uintptr_t kRva_CJOJOFNLMKJ = 0x17678D70u;
    static constexpr ::std::uintptr_t kRva_JNNOLPMKBDF = 0x176789B0u;
    static constexpr ::std::uintptr_t kRva_KJFOLKPAOHG = 0x17678DF0u;
    static constexpr ::std::uintptr_t kRva_PDPAJEPEMIM = 0x17678B80u;
    static constexpr ::std::uintptr_t kRva_HIBCDHEOKEM = 0x17678AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBPNFIGACFE_TypeDefinitionIndex = 59617u;
#pragma pack(push, 1)
class HBPNFIGACFE : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::RendererMaterialCache* EAIBBECPIFJ; // 0x18
    ::System::Int32 GMHMDCDALIP; // 0x20
    ::System::Single LKBKDNAMNEG; // 0x24
    ::System::Boolean DPIKBLEOFGM; // 0x28
    ::System::Boolean OEIBNCMNNJP; // 0x29
    ::System::Boolean HKBAPECGDMA; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single CJDGDMKGFPN; // 0x2C
    ::System::Single HDKKECHDBCN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176782D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x176782E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17678330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0x176783F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0x176783A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x176786E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LEKNOLNMBHJ = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_LEKNOLNMBHJ { static constexpr ::std::uintptr_t rva = 0x17678850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKNOLNMBHJ"; using Fn = Fn_LEKNOLNMBHJ; };
    ::System::Void LEKNOLNMBHJ(::System::Single a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_LEKNOLNMBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_LEKNOLNMBHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBCGMFHAPJO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LBCGMFHAPJO { static constexpr ::std::uintptr_t rva = 0x17678A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBCGMFHAPJO"; using Fn = Fn_LBCGMFHAPJO; };
    ::System::Void LBCGMFHAPJO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_LBCGMFHAPJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_LBCGMFHAPJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIFNLMFKNAD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIFNLMFKNAD { static constexpr ::std::uintptr_t rva = 0x17678750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFNLMFKNAD"; using Fn = Fn_IIFNLMFKNAD; };
    ::System::Void IIFNLMFKNAD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_IIFNLMFKNAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_IIFNLMFKNAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGANALGCCAO = ::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_LGANALGCCAO { static constexpr ::std::uintptr_t rva = 0x17678590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGANALGCCAO"; using Fn = Fn_LGANALGCCAO; };
    ::System::Int32 LGANALGCCAO(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_LGANALGCCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_LGANALGCCAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFHPINEJAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCFHPINEJAB { static constexpr ::std::uintptr_t rva = 0x17678CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFHPINEJAB"; using Fn = Fn_JCFHPINEJAB; };
    ::System::Boolean JCFHPINEJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_JCFHPINEJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_JCFHPINEJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOIKNGPCKEA = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OOIKNGPCKEA { static constexpr ::std::uintptr_t rva = 0x17678910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIKNGPCKEA"; using Fn = Fn_OOIKNGPCKEA; };
    ::System::Void OOIKNGPCKEA(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_OOIKNGPCKEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_OOIKNGPCKEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJOJOFNLMKJ = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJOJOFNLMKJ { static constexpr ::std::uintptr_t rva = 0x17678D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOJOFNLMKJ"; using Fn = Fn_CJOJOFNLMKJ; };
    ::System::Single CJOJOFNLMKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_CJOJOFNLMKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_CJOJOFNLMKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNNOLPMKBDF = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNNOLPMKBDF { static constexpr ::std::uintptr_t rva = 0x176789B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNOLPMKBDF"; using Fn = Fn_JNNOLPMKBDF; };
    ::System::Void JNNOLPMKBDF(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_JNNOLPMKBDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_JNNOLPMKBDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJFOLKPAOHG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJFOLKPAOHG { static constexpr ::std::uintptr_t rva = 0x17678DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFOLKPAOHG"; using Fn = Fn_KJFOLKPAOHG; };
    ::System::Void KJFOLKPAOHG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_KJFOLKPAOHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_KJFOLKPAOHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDPAJEPEMIM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PDPAJEPEMIM { static constexpr ::std::uintptr_t rva = 0x17678B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPAJEPEMIM"; using Fn = Fn_PDPAJEPEMIM; };
    ::System::Void PDPAJEPEMIM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_PDPAJEPEMIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_PDPAJEPEMIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIBCDHEOKEM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIBCDHEOKEM { static constexpr ::std::uintptr_t rva = 0x17678AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBCDHEOKEM"; using Fn = Fn_HIBCDHEOKEM; };
    ::System::Void HIBCDHEOKEM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNFIGACFE_HIBCDHEOKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNFIGACFE_HIBCDHEOKEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBPNFIGACFE) == 0x38, "HBPNFIGACFE size mismatch");
static_assert(offsetof(HBPNFIGACFE, EAIBBECPIFJ) == 0x18, "HBPNFIGACFE.EAIBBECPIFJ offset mismatch");
static_assert(offsetof(HBPNFIGACFE, GMHMDCDALIP) == 0x20, "HBPNFIGACFE.GMHMDCDALIP offset mismatch");
static_assert(offsetof(HBPNFIGACFE, LKBKDNAMNEG) == 0x24, "HBPNFIGACFE.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(HBPNFIGACFE, DPIKBLEOFGM) == 0x28, "HBPNFIGACFE.DPIKBLEOFGM offset mismatch");
static_assert(offsetof(HBPNFIGACFE, OEIBNCMNNJP) == 0x29, "HBPNFIGACFE.OEIBNCMNNJP offset mismatch");
static_assert(offsetof(HBPNFIGACFE, HKBAPECGDMA) == 0x2A, "HBPNFIGACFE.HKBAPECGDMA offset mismatch");
static_assert(offsetof(HBPNFIGACFE, CJDGDMKGFPN) == 0x2C, "HBPNFIGACFE.CJDGDMKGFPN offset mismatch");
static_assert(offsetof(HBPNFIGACFE, HDKKECHDBCN) == 0x30, "HBPNFIGACFE.HDKKECHDBCN offset mismatch");
UNITYSDK_DIAG_POP
