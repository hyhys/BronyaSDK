#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBGNNLOGCLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CJDNIAGGIDL_CTOR_OFFSET UNITYSDK_OFFSET(0xE56B070)
#define CJDNIAGGIDL_FIICKNIFKOL_OFFSET UNITYSDK_OFFSET(0xE56B110)
#define CJDNIAGGIDL_OMFDLOCEADN_OFFSET UNITYSDK_OFFSET(0xE56B280)
#define CJDNIAGGIDL_OEMMHFALFFL_OFFSET UNITYSDK_OFFSET(0xE56B790)
#define CJDNIAGGIDL_OHPMNIHBCMB_OFFSET UNITYSDK_OFFSET(0xE56B9E0)
#define CJDNIAGGIDL_HBKNGAJILJG_OFFSET UNITYSDK_OFFSET(0xE56BB10)
#define CJDNIAGGIDL_BANJGKPEGFG_OFFSET UNITYSDK_OFFSET(0xE56BBD0)
#define CJDNIAGGIDL_AIHPJIAHOKD_OFFSET UNITYSDK_OFFSET(0xE56C1D0)
#define CJDNIAGGIDL_KMPILLKDOLH_OFFSET UNITYSDK_OFFSET(0xE56C250)
#define CJDNIAGGIDL_CKBLPBNPGKA_OFFSET UNITYSDK_OFFSET(0xE56C2C0)
#define CJDNIAGGIDL_ENMDHDJNCGN_OFFSET UNITYSDK_OFFSET(0xE56C3A0)
#define CJDNIAGGIDL_NFOHOFKGKLM_OFFSET UNITYSDK_OFFSET(0xE56C160)
#define CJDNIAGGIDL_GAJLKKOLCNH_OFFSET UNITYSDK_OFFSET(0xE56C400)

namespace offsets {
struct CJDNIAGGIDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54632u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDJMDBIPKOE = 0xE0u;
    static constexpr ::std::size_t kField_NINAAADLGOA = 0xE8u;
    static constexpr ::std::size_t kField_PHGOEPOKMGE = 0xECu;
    static constexpr ::std::size_t kField_NHIJIAFHAOO = 0xF0u;
    static constexpr ::std::size_t kField_DDGJAFOFCMB = 0xF4u;
    static constexpr ::std::size_t kField_BBCPCAKFPEN = 0x100u;
    static constexpr ::std::size_t kField_ALPDJLABECC = 0x10Cu;
    static constexpr ::std::size_t kField_MNLONPNBPMK = 0x110u;
    static constexpr ::std::size_t kField_IGMFDEIJLCO = 0x114u;
    static constexpr ::std::size_t kField_LDBPJDGPFBE = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE56B070u;
    static constexpr ::std::uintptr_t kRva_FIICKNIFKOL = 0xE56B110u;
    static constexpr ::std::uintptr_t kRva_OMFDLOCEADN = 0xE56B280u;
    static constexpr ::std::uintptr_t kRva_OEMMHFALFFL = 0xE56B790u;
    static constexpr int kSlot_OEMMHFALFFL = 14;
    static constexpr ::std::uintptr_t kRva_OHPMNIHBCMB = 0xE56B9E0u;
    static constexpr int kSlot_OHPMNIHBCMB = 15;
    static constexpr ::std::uintptr_t kRva_HBKNGAJILJG = 0xE56BB10u;
    static constexpr int kSlot_HBKNGAJILJG = 16;
    static constexpr ::std::uintptr_t kRva_BANJGKPEGFG = 0xE56BBD0u;
    static constexpr ::std::uintptr_t kRva_AIHPJIAHOKD = 0xE56C1D0u;
    static constexpr int kSlot_AIHPJIAHOKD = 13;
    static constexpr ::std::uintptr_t kRva_KMPILLKDOLH = 0xE56C250u;
    static constexpr ::std::uintptr_t kRva_CKBLPBNPGKA = 0xE56C2C0u;
    static constexpr int kSlot_CKBLPBNPGKA = 12;
    static constexpr ::std::uintptr_t kRva_ENMDHDJNCGN = 0xE56C3A0u;
    static constexpr ::std::uintptr_t kRva_NFOHOFKGKLM = 0xE56C160u;
    static constexpr ::std::uintptr_t kRva_GAJLKKOLCNH = 0xE56C400u;
    static constexpr int kSlot_GAJLKKOLCNH = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJDNIAGGIDL_TypeDefinitionIndex = 54632u;
#pragma pack(push, 1)
class CJDNIAGGIDL : public ::FBGNNLOGCLG {
public:
    ::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0xE0
    ::System::Single NINAAADLGOA; // 0xE8
    ::System::Single PHGOEPOKMGE; // 0xEC
    ::System::Single NHIJIAFHAOO; // 0xF0
    ::UnityEngine::Vector3 DDGJAFOFCMB; // 0xF4
    ::UnityEngine::Vector3 BBCPCAKFPEN; // 0x100
    ::System::Single ALPDJLABECC; // 0x10C
    ::System::Single MNLONPNBPMK; // 0x110
    ::System::Single IGMFDEIJLCO; // 0x114
    ::System::Single LDBPJDGPFBE; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE56B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIICKNIFKOL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FIICKNIFKOL { static constexpr ::std::uintptr_t rva = 0xE56B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIICKNIFKOL"; using Fn = Fn_FIICKNIFKOL; };
    ::UnityEngine::Vector3 FIICKNIFKOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_FIICKNIFKOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_FIICKNIFKOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMFDLOCEADN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMFDLOCEADN { static constexpr ::std::uintptr_t rva = 0xE56B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFDLOCEADN"; using Fn = Fn_OMFDLOCEADN; };
    ::System::Void OMFDLOCEADN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_OMFDLOCEADN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_OMFDLOCEADN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEMMHFALFFL = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_OEMMHFALFFL { static constexpr ::std::uintptr_t rva = 0xE56B790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OEMMHFALFFL"; using Fn = Fn_OEMMHFALFFL; };
    ::System::Boolean OEMMHFALFFL(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_OEMMHFALFFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_OEMMHFALFFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OEMMHFALFFL(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OHPMNIHBCMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHPMNIHBCMB { static constexpr ::std::uintptr_t rva = 0xE56B9E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OHPMNIHBCMB"; using Fn = Fn_OHPMNIHBCMB; };
    ::System::Boolean OHPMNIHBCMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_OHPMNIHBCMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_OHPMNIHBCMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OHPMNIHBCMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_HBKNGAJILJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBKNGAJILJG { static constexpr ::std::uintptr_t rva = 0xE56BB10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HBKNGAJILJG"; using Fn = Fn_HBKNGAJILJG; };
    ::System::Boolean HBKNGAJILJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_HBKNGAJILJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_HBKNGAJILJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HBKNGAJILJG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_BANJGKPEGFG = ::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::System::Single, ::System::Single, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BANJGKPEGFG { static constexpr ::std::uintptr_t rva = 0xE56BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANJGKPEGFG"; using Fn = Fn_BANJGKPEGFG; };
    ::System::Void BANJGKPEGFG(::RPG::GameCore::CharacterMotionFlag a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::RPG::Client::CameraBlendCurve* a9, ::System::Single a10, ::System::Single a11, ::RPG::GameCore::TaskContext* a12, ::RPG::GameCore::TaskConfig* a13, ::System::Single a14, ::System::Single a15, ::System::Single a16, ::System::Single a17, ::System::Single a18, ::System::Boolean a19, ::System::Single a20, ::System::Single a21, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_BANJGKPEGFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterMotionFlag, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::RPG::Client::CameraBlendCurve*, ::System::Single, ::System::Single, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_BANJGKPEGFG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, sdk_method_info);
    }
    using Fn_AIHPJIAHOKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIHPJIAHOKD { static constexpr ::std::uintptr_t rva = 0xE56C1D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "AIHPJIAHOKD"; using Fn = Fn_AIHPJIAHOKD; };
    ::System::Void AIHPJIAHOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_AIHPJIAHOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_AIHPJIAHOKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AIHPJIAHOKD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KMPILLKDOLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMPILLKDOLH { static constexpr ::std::uintptr_t rva = 0xE56C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPILLKDOLH"; using Fn = Fn_KMPILLKDOLH; };
    ::System::Void KMPILLKDOLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_KMPILLKDOLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_KMPILLKDOLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBLPBNPGKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKBLPBNPGKA { static constexpr ::std::uintptr_t rva = 0xE56C2C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CKBLPBNPGKA"; using Fn = Fn_CKBLPBNPGKA; };
    ::System::Void CKBLPBNPGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_CKBLPBNPGKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_CKBLPBNPGKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CKBLPBNPGKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ENMDHDJNCGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENMDHDJNCGN { static constexpr ::std::uintptr_t rva = 0xE56C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMDHDJNCGN"; using Fn = Fn_ENMDHDJNCGN; };
    ::System::Void ENMDHDJNCGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_ENMDHDJNCGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_ENMDHDJNCGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFOHOFKGKLM = ::System::Void (*)(void*, ::RPG::Client::CameraBlendCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_NFOHOFKGKLM { static constexpr ::std::uintptr_t rva = 0xE56C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFOHOFKGKLM"; using Fn = Fn_NFOHOFKGKLM; };
    ::System::Void NFOHOFKGKLM(::RPG::Client::CameraBlendCurve* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_NFOHOFKGKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraBlendCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_NFOHOFKGKLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAJLKKOLCNH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GAJLKKOLCNH { static constexpr ::std::uintptr_t rva = 0xE56C400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GAJLKKOLCNH"; using Fn = Fn_GAJLKKOLCNH; };
    ::System::Void GAJLKKOLCNH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDNIAGGIDL_GAJLKKOLCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDNIAGGIDL_GAJLKKOLCNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GAJLKKOLCNH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJDNIAGGIDL) == 0x120, "CJDNIAGGIDL size mismatch");
static_assert(offsetof(CJDNIAGGIDL, HDJMDBIPKOE) == 0xE0, "CJDNIAGGIDL.HDJMDBIPKOE offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, NINAAADLGOA) == 0xE8, "CJDNIAGGIDL.NINAAADLGOA offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, PHGOEPOKMGE) == 0xEC, "CJDNIAGGIDL.PHGOEPOKMGE offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, NHIJIAFHAOO) == 0xF0, "CJDNIAGGIDL.NHIJIAFHAOO offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, DDGJAFOFCMB) == 0xF4, "CJDNIAGGIDL.DDGJAFOFCMB offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, BBCPCAKFPEN) == 0x100, "CJDNIAGGIDL.BBCPCAKFPEN offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, ALPDJLABECC) == 0x10C, "CJDNIAGGIDL.ALPDJLABECC offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, MNLONPNBPMK) == 0x110, "CJDNIAGGIDL.MNLONPNBPMK offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, IGMFDEIJLCO) == 0x114, "CJDNIAGGIDL.IGMFDEIJLCO offset mismatch");
static_assert(offsetof(CJDNIAGGIDL, LDBPJDGPFBE) == 0x118, "CJDNIAGGIDL.LDBPJDGPFBE offset mismatch");
UNITYSDK_DIAG_POP
