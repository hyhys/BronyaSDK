#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define PJJBIGKIBFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D2C70)
#define PJJBIGKIBFG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD3D1BC0)
#define PJJBIGKIBFG_AGFDNGHDMPD_OFFSET UNITYSDK_OFFSET(0xD3D1DF0)
#define PJJBIGKIBFG_JNHCCJHONGF_OFFSET UNITYSDK_OFFSET(0xD3D1F00)
#define PJJBIGKIBFG_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xD3D1F50)
#define PJJBIGKIBFG_NNFHLGGECOM_OFFSET UNITYSDK_OFFSET(0xD3D1FA0)
#define PJJBIGKIBFG_FIFKNIPECKH_OFFSET UNITYSDK_OFFSET(0xD3D1D00)
#define PJJBIGKIBFG_CAIIHALHAIJ_OFFSET UNITYSDK_OFFSET(0xD3D24C0)
#define PJJBIGKIBFG_FPAEPLAHJFB_OFFSET UNITYSDK_OFFSET(0xD3D22A0)
#define PJJBIGKIBFG_JIOJNMENIHB_OFFSET UNITYSDK_OFFSET(0xD3D2380)
#define PJJBIGKIBFG_LJFAJLGPHIN_OFFSET UNITYSDK_OFFSET(0xD3D2830)
#define PJJBIGKIBFG_DFHKHNLEDJO_OFFSET UNITYSDK_OFFSET(0xD3D2A90)
#define PJJBIGKIBFG_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xD3D1DA0)

namespace offsets {
struct PJJBIGKIBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73560u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEMKGCFGKEA = 0x18u;
    static constexpr ::std::size_t kField_FIDGAPLMHCC = 0x20u;
    static constexpr ::std::size_t kField_HANCJDMEJNC = 0x28u;
    static constexpr ::std::size_t kField_HFGMNNFHGKM = 0x30u;
    static constexpr ::std::size_t kField_FGFAKKLGAPD = 0x40u;
    static constexpr ::std::size_t kField_BLFCKILHANH = 0x44u;
    static constexpr ::std::size_t kField_NIAEDAJCFHF = 0x54u;
    static constexpr ::std::size_t kField_LBMLBGNIOMN = 0x58u;
    static constexpr ::std::size_t kField_FLCNOHJMGLG = 0x68u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x6Cu;
    static constexpr ::std::size_t kField_LIBCLFJCFDE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D2C70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD3D1BC0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_AGFDNGHDMPD = 0xD3D1DF0u;
    static constexpr ::std::uintptr_t kRva_JNHCCJHONGF = 0xD3D1F00u;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xD3D1F50u;
    static constexpr ::std::uintptr_t kRva_NNFHLGGECOM = 0xD3D1FA0u;
    static constexpr ::std::uintptr_t kRva_FIFKNIPECKH = 0xD3D1D00u;
    static constexpr ::std::uintptr_t kRva_CAIIHALHAIJ = 0xD3D24C0u;
    static constexpr ::std::uintptr_t kRva_FPAEPLAHJFB = 0xD3D22A0u;
    static constexpr ::std::uintptr_t kRva_JIOJNMENIHB = 0xD3D2380u;
    static constexpr ::std::uintptr_t kRva_LJFAJLGPHIN = 0xD3D2830u;
    static constexpr ::std::uintptr_t kRva_DFHKHNLEDJO = 0xD3D2A90u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xD3D1DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJBIGKIBFG_TypeDefinitionIndex = 73560u;
#pragma pack(push, 1)
class PJJBIGKIBFG : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Texture2D* HEMKGCFGKEA; // 0x18
    ::UnityEngine::Texture2D* FIDGAPLMHCC; // 0x20
    ::UnityEngine::MaterialPropertyBlock* HANCJDMEJNC; // 0x28
    ::UnityEngine::Vector4 HFGMNNFHGKM; // 0x30
    ::System::Single FGFAKKLGAPD; // 0x40
    ::UnityEngine::Vector4 BLFCKILHANH; // 0x44
    ::System::Single NIAEDAJCFHF; // 0x54
    ::UnityEngine::Vector4 LBMLBGNIOMN; // 0x58
    ::System::Single FLCNOHJMGLG; // 0x68
    ::System::Single COCJDAKNIAP; // 0x6C
    ::UnityEngine::Vector4 LIBCLFJCFDE; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD3D1BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AGFDNGHDMPD = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGFDNGHDMPD { static constexpr ::std::uintptr_t rva = 0xD3D1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFDNGHDMPD"; using Fn = Fn_AGFDNGHDMPD; };
    ::System::Void AGFDNGHDMPD(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_AGFDNGHDMPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_AGFDNGHDMPD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNHCCJHONGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNHCCJHONGF { static constexpr ::std::uintptr_t rva = 0xD3D1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHCCJHONGF"; using Fn = Fn_JNHCCJHONGF; };
    ::System::Void JNHCCJHONGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_JNHCCJHONGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_JNHCCJHONGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xD3D1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNFHLGGECOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNFHLGGECOM { static constexpr ::std::uintptr_t rva = 0xD3D1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFHLGGECOM"; using Fn = Fn_NNFHLGGECOM; };
    ::System::Void NNFHLGGECOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_NNFHLGGECOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_NNFHLGGECOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIFKNIPECKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIFKNIPECKH { static constexpr ::std::uintptr_t rva = 0xD3D1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFKNIPECKH"; using Fn = Fn_FIFKNIPECKH; };
    ::System::Void FIFKNIPECKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_FIFKNIPECKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_FIFKNIPECKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAIIHALHAIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAIIHALHAIJ { static constexpr ::std::uintptr_t rva = 0xD3D24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIIHALHAIJ"; using Fn = Fn_CAIIHALHAIJ; };
    ::System::Void CAIIHALHAIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_CAIIHALHAIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_CAIIHALHAIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPAEPLAHJFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPAEPLAHJFB { static constexpr ::std::uintptr_t rva = 0xD3D22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAEPLAHJFB"; using Fn = Fn_FPAEPLAHJFB; };
    ::System::Void FPAEPLAHJFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_FPAEPLAHJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_FPAEPLAHJFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIOJNMENIHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIOJNMENIHB { static constexpr ::std::uintptr_t rva = 0xD3D2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOJNMENIHB"; using Fn = Fn_JIOJNMENIHB; };
    ::System::Void JIOJNMENIHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_JIOJNMENIHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_JIOJNMENIHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJFAJLGPHIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJFAJLGPHIN { static constexpr ::std::uintptr_t rva = 0xD3D2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFAJLGPHIN"; using Fn = Fn_LJFAJLGPHIN; };
    ::System::Void LJFAJLGPHIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_LJFAJLGPHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_LJFAJLGPHIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFHKHNLEDJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFHKHNLEDJO { static constexpr ::std::uintptr_t rva = 0xD3D2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHKHNLEDJO"; using Fn = Fn_DFHKHNLEDJO; };
    ::System::Void DFHKHNLEDJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_DFHKHNLEDJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_DFHKHNLEDJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoTVScreenControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xD3D1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoTVScreenControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJBIGKIBFG_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTVScreenControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJBIGKIBFG_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJBIGKIBFG) == 0x80, "PJJBIGKIBFG size mismatch");
static_assert(offsetof(PJJBIGKIBFG, HEMKGCFGKEA) == 0x18, "PJJBIGKIBFG.HEMKGCFGKEA offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, FIDGAPLMHCC) == 0x20, "PJJBIGKIBFG.FIDGAPLMHCC offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, HANCJDMEJNC) == 0x28, "PJJBIGKIBFG.HANCJDMEJNC offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, HFGMNNFHGKM) == 0x30, "PJJBIGKIBFG.HFGMNNFHGKM offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, FGFAKKLGAPD) == 0x40, "PJJBIGKIBFG.FGFAKKLGAPD offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, BLFCKILHANH) == 0x44, "PJJBIGKIBFG.BLFCKILHANH offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, NIAEDAJCFHF) == 0x54, "PJJBIGKIBFG.NIAEDAJCFHF offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, LBMLBGNIOMN) == 0x58, "PJJBIGKIBFG.LBMLBGNIOMN offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, FLCNOHJMGLG) == 0x68, "PJJBIGKIBFG.FLCNOHJMGLG offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, COCJDAKNIAP) == 0x6C, "PJJBIGKIBFG.COCJDAKNIAP offset mismatch");
static_assert(offsetof(PJJBIGKIBFG, LIBCLFJCFDE) == 0x70, "PJJBIGKIBFG.LIBCLFJCFDE offset mismatch");
UNITYSDK_DIAG_POP
