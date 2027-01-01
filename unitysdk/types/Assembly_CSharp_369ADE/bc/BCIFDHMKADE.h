#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BCIFDHMKADE_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09080)
#define BCIFDHMKADE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB092A0)
#define BCIFDHMKADE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB092E0)
#define BCIFDHMKADE_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBB09B00)
#define BCIFDHMKADE_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBB09EF0)
#define BCIFDHMKADE_EAILPILLKJH_OFFSET UNITYSDK_OFFSET(0xBB09090)
#define BCIFDHMKADE_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0xBB09E60)
#define BCIFDHMKADE_GMBOBBFIBJO_OFFSET UNITYSDK_OFFSET(0xBB09F70)
#define BCIFDHMKADE_KMNNKNOAIHL_OFFSET UNITYSDK_OFFSET(0xBB093D0)
#define BCIFDHMKADE_KOGELKDGAGK_OFFSET UNITYSDK_OFFSET(0xBB0A180)
#define BCIFDHMKADE_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xBB0A2C0)

namespace offsets {
struct BCIFDHMKADE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83277u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNMKMIGAIMA = 0x10u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x18u;
    static constexpr ::std::size_t kField_GBGDOEEJLNI = 0x20u;
    static constexpr ::std::size_t kField_IAIHPPPOMFD = 0x28u;
    static constexpr ::std::size_t kField_EJCFJMAHAKP = 0x30u;
    static constexpr ::std::size_t kField_HADOIOBDNIO = 0x34u;
    static constexpr ::std::size_t kField_KOAOMFNCHFD = 0x38u;
    static constexpr ::std::size_t kField_JADAJLJPNCG = 0x3Cu;
    static constexpr ::std::size_t kField_ANMLBOLKEBM = 0x40u;
    static constexpr ::std::size_t kField_ECODDBJCIJJ = 0x44u;
    static constexpr ::std::size_t kField_LDLLKKKKPAG = 0x48u;
    static constexpr ::std::size_t kField_NPHFNMFEGMH = 0x4Cu;
    static constexpr ::std::size_t kField_MKNNIHBDLPL = 0x58u;
    static constexpr ::std::size_t kField_IGMMDOHEMOH = 0x5Cu;
    static constexpr ::std::size_t kField_CHMOCJPBCHG = 0x60u;
    static constexpr ::std::size_t kField_BDPIFEPCHFC = 0x64u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB09080u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB092A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBB092E0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBB09B00u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBB09EF0u;
    static constexpr ::std::uintptr_t kRva_EAILPILLKJH = 0xBB09090u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0xBB09E60u;
    static constexpr ::std::uintptr_t kRva_GMBOBBFIBJO = 0xBB09F70u;
    static constexpr ::std::uintptr_t kRva_KMNNKNOAIHL = 0xBB093D0u;
    static constexpr ::std::uintptr_t kRva_KOGELKDGAGK = 0xBB0A180u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xBB0A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFDHMKADE_TypeDefinitionIndex = 83277u;
#pragma pack(push, 1)
class BCIFDHMKADE : public ::Il2CppObject {
public:
    using CameraState = ::BCIFDHMKADE__CameraState;
    using PPJAIBFALHM = ::BCIFDHMKADE__PPJAIBFALHM;
    using NPFLPPOAKIN = ::BCIFDHMKADE__NPFLPPOAKIN;
    using NHFJHJMPHPG = ::BCIFDHMKADE__NHFJHJMPHPG;
    using MOLGFOGEGHP = ::BCIFDHMKADE__MOLGFOGEGHP;
    ::RPG::GameCore::AnchorInfo* GNMKMIGAIMA; // 0x10
    ::BCIFDHMKADE__MOLGFOGEGHP* JJBOPOPCOCH; // 0x18
    ::RPG::GameCore::AnchorInfo* GBGDOEEJLNI; // 0x20
    ::Il2CppDictionary<::BCIFDHMKADE__CameraState, ::BCIFDHMKADE__MOLGFOGEGHP*>* IAIHPPPOMFD; // 0x28
    ::System::Single EJCFJMAHAKP; // 0x30
    ::System::Single HADOIOBDNIO; // 0x34
    ::System::Single KOAOMFNCHFD; // 0x38
    ::System::Single JADAJLJPNCG; // 0x3C
    ::System::Single ANMLBOLKEBM; // 0x40
    ::System::Single ECODDBJCIJJ; // 0x44
    ::System::Single LDLLKKKKPAG; // 0x48
    ::UnityEngine::Vector3 NPHFNMFEGMH; // 0x4C
    ::System::Single MKNNIHBDLPL; // 0x58
    ::System::Single IGMMDOHEMOH; // 0x5C
    ::System::Single CHMOCJPBCHG; // 0x60
    ::System::Single BDPIFEPCHFC; // 0x64
    ::System::Boolean FMNEEONAMNO; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB09080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB092A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBB092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::AnchorInfo*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBB09B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::GameCore::AnchorInfo* a1, ::RPG::GameCore::AnchorInfo* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Single a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnchorInfo*, ::RPG::GameCore::AnchorInfo*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBB09EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAILPILLKJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAILPILLKJH { static constexpr ::std::uintptr_t rva = 0xBB09090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAILPILLKJH"; using Fn = Fn_EAILPILLKJH; };
    ::System::Void EAILPILLKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_EAILPILLKJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_EAILPILLKJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::BCIFDHMKADE__MOLGFOGEGHP* (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0xBB09E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    ::BCIFDHMKADE__MOLGFOGEGHP* HPNKDJDJMLN(::BCIFDHMKADE__CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIFDHMKADE__MOLGFOGEGHP* (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_HPNKDJDJMLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMBOBBFIBJO = ::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*);
    struct Hook_GMBOBBFIBJO { static constexpr ::std::uintptr_t rva = 0xBB09F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBOBBFIBJO"; using Fn = Fn_GMBOBBFIBJO; };
    ::System::Void GMBOBBFIBJO(::BCIFDHMKADE__CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_GMBOBBFIBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_GMBOBBFIBJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMNNKNOAIHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMNNKNOAIHL { static constexpr ::std::uintptr_t rva = 0xBB093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNNKNOAIHL"; using Fn = Fn_KMNNKNOAIHL; };
    ::System::Void KMNNKNOAIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_KMNNKNOAIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_KMNNKNOAIHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOGELKDGAGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOGELKDGAGK { static constexpr ::std::uintptr_t rva = 0xBB0A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGELKDGAGK"; using Fn = Fn_KOGELKDGAGK; };
    ::System::Boolean KOGELKDGAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_KOGELKDGAGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_KOGELKDGAGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xBB0A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFDHMKADE) == 0x70, "BCIFDHMKADE size mismatch");
static_assert(offsetof(BCIFDHMKADE, GNMKMIGAIMA) == 0x10, "BCIFDHMKADE.GNMKMIGAIMA offset mismatch");
static_assert(offsetof(BCIFDHMKADE, JJBOPOPCOCH) == 0x18, "BCIFDHMKADE.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(BCIFDHMKADE, GBGDOEEJLNI) == 0x20, "BCIFDHMKADE.GBGDOEEJLNI offset mismatch");
static_assert(offsetof(BCIFDHMKADE, IAIHPPPOMFD) == 0x28, "BCIFDHMKADE.IAIHPPPOMFD offset mismatch");
static_assert(offsetof(BCIFDHMKADE, EJCFJMAHAKP) == 0x30, "BCIFDHMKADE.EJCFJMAHAKP offset mismatch");
static_assert(offsetof(BCIFDHMKADE, HADOIOBDNIO) == 0x34, "BCIFDHMKADE.HADOIOBDNIO offset mismatch");
static_assert(offsetof(BCIFDHMKADE, KOAOMFNCHFD) == 0x38, "BCIFDHMKADE.KOAOMFNCHFD offset mismatch");
static_assert(offsetof(BCIFDHMKADE, JADAJLJPNCG) == 0x3C, "BCIFDHMKADE.JADAJLJPNCG offset mismatch");
static_assert(offsetof(BCIFDHMKADE, ANMLBOLKEBM) == 0x40, "BCIFDHMKADE.ANMLBOLKEBM offset mismatch");
static_assert(offsetof(BCIFDHMKADE, ECODDBJCIJJ) == 0x44, "BCIFDHMKADE.ECODDBJCIJJ offset mismatch");
static_assert(offsetof(BCIFDHMKADE, LDLLKKKKPAG) == 0x48, "BCIFDHMKADE.LDLLKKKKPAG offset mismatch");
static_assert(offsetof(BCIFDHMKADE, NPHFNMFEGMH) == 0x4C, "BCIFDHMKADE.NPHFNMFEGMH offset mismatch");
static_assert(offsetof(BCIFDHMKADE, MKNNIHBDLPL) == 0x58, "BCIFDHMKADE.MKNNIHBDLPL offset mismatch");
static_assert(offsetof(BCIFDHMKADE, IGMMDOHEMOH) == 0x5C, "BCIFDHMKADE.IGMMDOHEMOH offset mismatch");
static_assert(offsetof(BCIFDHMKADE, CHMOCJPBCHG) == 0x60, "BCIFDHMKADE.CHMOCJPBCHG offset mismatch");
static_assert(offsetof(BCIFDHMKADE, BDPIFEPCHFC) == 0x64, "BCIFDHMKADE.BDPIFEPCHFC offset mismatch");
static_assert(offsetof(BCIFDHMKADE, FMNEEONAMNO) == 0x68, "BCIFDHMKADE.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
