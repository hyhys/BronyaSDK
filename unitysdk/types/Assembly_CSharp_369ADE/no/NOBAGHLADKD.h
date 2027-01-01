#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define NOBAGHLADKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD889F0)
#define NOBAGHLADKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD87AC0)
#define NOBAGHLADKD_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xCD87B70)
#define NOBAGHLADKD_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xCD87B20)
#define NOBAGHLADKD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCD88030)
#define NOBAGHLADKD_NPMCAJFGGHA_OFFSET UNITYSDK_OFFSET(0xCD881D0)
#define NOBAGHLADKD_PKGNNMHJIJO_OFFSET UNITYSDK_OFFSET(0xCD87BC0)
#define NOBAGHLADKD_CHCPDIEIFOB_OFFSET UNITYSDK_OFFSET(0xCD88370)
#define NOBAGHLADKD_NCECPNPEDIL_OFFSET UNITYSDK_OFFSET(0xCD88620)
#define NOBAGHLADKD_ANKKFGAFOBE_OFFSET UNITYSDK_OFFSET(0xCD88110)
#define NOBAGHLADKD_DCOABNGDEPI_OFFSET UNITYSDK_OFFSET(0xCD88290)
#define NOBAGHLADKD_LNOECEIGFMJ_OFFSET UNITYSDK_OFFSET(0xCD87FB0)
#define NOBAGHLADKD_EMDCNBBGPHO_OFFSET UNITYSDK_OFFSET(0xCD88810)
#define NOBAGHLADKD_AJGAABMFMFA_OFFSET UNITYSDK_OFFSET(0xCD886A0)

namespace offsets {
struct NOBAGHLADKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59587u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMAPIEMDKKA = 0x18u;
    static constexpr ::std::size_t kField_NPGGDHBEBKJ = 0x20u;
    static constexpr ::std::size_t kField_LCGDIIIMKOA = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_LOIPHFHOOJF = 0x34u;
    static constexpr ::std::size_t kField_AAFJIGIJILI = 0x38u;
    static constexpr ::std::size_t kField_MPBNACJJDPH = 0x3Cu;
    static constexpr ::std::size_t kField_NOPJIODGDEL = 0x40u;
    static constexpr ::std::size_t kField_OGDADCGDHGE = 0x44u;
    static constexpr ::std::size_t kField_BBNIHAFFFIC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD889F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD87AC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xCD87B70u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xCD87B20u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xCD88030u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_NPMCAJFGGHA = 0xCD881D0u;
    static constexpr ::std::uintptr_t kRva_PKGNNMHJIJO = 0xCD87BC0u;
    static constexpr ::std::uintptr_t kRva_CHCPDIEIFOB = 0xCD88370u;
    static constexpr ::std::uintptr_t kRva_NCECPNPEDIL = 0xCD88620u;
    static constexpr ::std::uintptr_t kRva_ANKKFGAFOBE = 0xCD88110u;
    static constexpr ::std::uintptr_t kRva_DCOABNGDEPI = 0xCD88290u;
    static constexpr ::std::uintptr_t kRva_LNOECEIGFMJ = 0xCD87FB0u;
    static constexpr ::std::uintptr_t kRva_EMDCNBBGPHO = 0xCD88810u;
    static constexpr ::std::uintptr_t kRva_AJGAABMFMFA = 0xCD886A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOBAGHLADKD_TypeDefinitionIndex = 59587u;
#pragma pack(push, 1)
class NOBAGHLADKD : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::ClockFaceEmotion* PMAPIEMDKKA; // 0x18
    ::UnityEngine::Transform* NPGGDHBEBKJ; // 0x20
    ::UnityEngine::Transform* LCGDIIIMKOA; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x30
    ::System::Single LOIPHFHOOJF; // 0x34
    ::System::Single AAFJIGIJILI; // 0x38
    ::System::Int32 MPBNACJJDPH; // 0x3C
    ::System::Single NOPJIODGDEL; // 0x40
    ::System::Single OGDADCGDHGE; // 0x44
    ::System::Single BBNIHAFFFIC; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD889F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD87AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xCD87B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xCD87B20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xCD88030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NPMCAJFGGHA = ::System::Void (*)(void*, ::RPG::GameCore::ClockFaceEmotion*, const ::MethodInfo*);
    struct Hook_NPMCAJFGGHA { static constexpr ::std::uintptr_t rva = 0xCD881D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMCAJFGGHA"; using Fn = Fn_NPMCAJFGGHA; };
    ::System::Void NPMCAJFGGHA(::RPG::GameCore::ClockFaceEmotion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_NPMCAJFGGHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockFaceEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_NPMCAJFGGHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKGNNMHJIJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKGNNMHJIJO { static constexpr ::std::uintptr_t rva = 0xCD87BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKGNNMHJIJO"; using Fn = Fn_PKGNNMHJIJO; };
    ::System::Void PKGNNMHJIJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_PKGNNMHJIJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_PKGNNMHJIJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHCPDIEIFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCPDIEIFOB { static constexpr ::std::uintptr_t rva = 0xCD88370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCPDIEIFOB"; using Fn = Fn_CHCPDIEIFOB; };
    ::System::Void CHCPDIEIFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_CHCPDIEIFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_CHCPDIEIFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCECPNPEDIL = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NCECPNPEDIL { static constexpr ::std::uintptr_t rva = 0xCD88620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCECPNPEDIL"; using Fn = Fn_NCECPNPEDIL; };
    ::System::Single NCECPNPEDIL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_NCECPNPEDIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_NCECPNPEDIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANKKFGAFOBE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANKKFGAFOBE { static constexpr ::std::uintptr_t rva = 0xCD88110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKKFGAFOBE"; using Fn = Fn_ANKKFGAFOBE; };
    ::System::Void ANKKFGAFOBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_ANKKFGAFOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_ANKKFGAFOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCOABNGDEPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCOABNGDEPI { static constexpr ::std::uintptr_t rva = 0xCD88290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOABNGDEPI"; using Fn = Fn_DCOABNGDEPI; };
    ::System::Void DCOABNGDEPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_DCOABNGDEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_DCOABNGDEPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNOECEIGFMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNOECEIGFMJ { static constexpr ::std::uintptr_t rva = 0xCD87FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOECEIGFMJ"; using Fn = Fn_LNOECEIGFMJ; };
    ::System::Void LNOECEIGFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_LNOECEIGFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_LNOECEIGFMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMDCNBBGPHO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMDCNBBGPHO { static constexpr ::std::uintptr_t rva = 0xCD88810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDCNBBGPHO"; using Fn = Fn_EMDCNBBGPHO; };
    ::System::Void EMDCNBBGPHO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_EMDCNBBGPHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_EMDCNBBGPHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJGAABMFMFA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJGAABMFMFA { static constexpr ::std::uintptr_t rva = 0xCD886A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJGAABMFMFA"; using Fn = Fn_AJGAABMFMFA; };
    ::System::Void AJGAABMFMFA(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOBAGHLADKD_AJGAABMFMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOBAGHLADKD_AJGAABMFMFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOBAGHLADKD) == 0x50, "NOBAGHLADKD size mismatch");
static_assert(offsetof(NOBAGHLADKD, PMAPIEMDKKA) == 0x18, "NOBAGHLADKD.PMAPIEMDKKA offset mismatch");
static_assert(offsetof(NOBAGHLADKD, NPGGDHBEBKJ) == 0x20, "NOBAGHLADKD.NPGGDHBEBKJ offset mismatch");
static_assert(offsetof(NOBAGHLADKD, LCGDIIIMKOA) == 0x28, "NOBAGHLADKD.LCGDIIIMKOA offset mismatch");
static_assert(offsetof(NOBAGHLADKD, PGMIOKKLHIE) == 0x30, "NOBAGHLADKD.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(NOBAGHLADKD, LOIPHFHOOJF) == 0x34, "NOBAGHLADKD.LOIPHFHOOJF offset mismatch");
static_assert(offsetof(NOBAGHLADKD, AAFJIGIJILI) == 0x38, "NOBAGHLADKD.AAFJIGIJILI offset mismatch");
static_assert(offsetof(NOBAGHLADKD, MPBNACJJDPH) == 0x3C, "NOBAGHLADKD.MPBNACJJDPH offset mismatch");
static_assert(offsetof(NOBAGHLADKD, NOPJIODGDEL) == 0x40, "NOBAGHLADKD.NOPJIODGDEL offset mismatch");
static_assert(offsetof(NOBAGHLADKD, OGDADCGDHGE) == 0x44, "NOBAGHLADKD.OGDADCGDHGE offset mismatch");
static_assert(offsetof(NOBAGHLADKD, BBNIHAFFFIC) == 0x48, "NOBAGHLADKD.BBNIHAFFFIC offset mismatch");
UNITYSDK_DIAG_POP
