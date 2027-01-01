#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define LLENKPGMALJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC770C50)
#define LLENKPGMALJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC76D4C0)
#define LLENKPGMALJ_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xC76E070)
#define LLENKPGMALJ_EAJLHLEHALG_OFFSET UNITYSDK_OFFSET(0xC7708B0)
#define LLENKPGMALJ_OFOLBOAMHJA_OFFSET UNITYSDK_OFFSET(0xC7708F0)
#define LLENKPGMALJ_FBENONCKNEM_OFFSET UNITYSDK_OFFSET(0xC76F160)
#define LLENKPGMALJ_CENDJCLOJMB_OFFSET UNITYSDK_OFFSET(0xC76E3E0)
#define LLENKPGMALJ_LFDOLBEBGBK_OFFSET UNITYSDK_OFFSET(0xC76EAF0)
#define LLENKPGMALJ_EBJKCPODAOP_OFFSET UNITYSDK_OFFSET(0xC76F620)
#define LLENKPGMALJ_FEFEOHPOCLB_OFFSET UNITYSDK_OFFSET(0xC76FD80)
#define LLENKPGMALJ_CGFJHMMCNLG_OFFSET UNITYSDK_OFFSET(0xC770930)
#define LLENKPGMALJ_AJJKKFKAICG_OFFSET UNITYSDK_OFFSET(0xC7704E0)
#define LLENKPGMALJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC76E000)

namespace offsets {
struct LLENKPGMALJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73550u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGKKHOMHOFH = 0x18u;
    static constexpr ::std::size_t kField_EINKMONLLDH = 0x20u;
    static constexpr ::std::size_t kField_PEALFJCJCJF = 0x28u;
    static constexpr ::std::size_t kField_GKNJHDJOOOD = 0x30u;
    static constexpr ::std::size_t kField_MGIAPGLNFAM = 0x38u;
    static constexpr ::std::size_t kField_IBDEJJLLPML = 0x40u;
    static constexpr ::std::size_t kField_PDHIJGFALHJ = 0x48u;
    static constexpr ::std::size_t kField_BMNLALGELAE = 0x50u;
    static constexpr ::std::size_t kField_JOHFPMKFNNE = 0x58u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC770C50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC76D4C0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xC76E070u;
    static constexpr ::std::uintptr_t kRva_EAJLHLEHALG = 0xC7708B0u;
    static constexpr ::std::uintptr_t kRva_OFOLBOAMHJA = 0xC7708F0u;
    static constexpr ::std::uintptr_t kRva_FBENONCKNEM = 0xC76F160u;
    static constexpr ::std::uintptr_t kRva_CENDJCLOJMB = 0xC76E3E0u;
    static constexpr ::std::uintptr_t kRva_LFDOLBEBGBK = 0xC76EAF0u;
    static constexpr ::std::uintptr_t kRva_EBJKCPODAOP = 0xC76F620u;
    static constexpr ::std::uintptr_t kRva_FEFEOHPOCLB = 0xC76FD80u;
    static constexpr ::std::uintptr_t kRva_CGFJHMMCNLG = 0xC770930u;
    static constexpr ::std::uintptr_t kRva_AJJKKFKAICG = 0xC7704E0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC76E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLENKPGMALJ_TypeDefinitionIndex = 73550u;
#pragma pack(push, 1)
class LLENKPGMALJ : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::GameObject* OGKKHOMHOFH; // 0x18
    ::UnityEngine::GameObject* EINKMONLLDH; // 0x20
    ::UnityEngine::GameObject* PEALFJCJCJF; // 0x28
    ::UnityEngine::GameObject* GKNJHDJOOOD; // 0x30
    ::UnityEngine::GameObject* MGIAPGLNFAM; // 0x38
    ::UnityEngine::GameObject* IBDEJJLLPML; // 0x40
    ::UnityEngine::MaterialPropertyBlock* PDHIJGFALHJ; // 0x48
    ::UnityEngine::GameObject* BMNLALGELAE; // 0x50
    ::UnityEngine::GameObject* JOHFPMKFNNE; // 0x58
    ::System::Single PGMIOKKLHIE; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC770C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC76D4C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xC76E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAJLHLEHALG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAJLHLEHALG { static constexpr ::std::uintptr_t rva = 0xC7708B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJLHLEHALG"; using Fn = Fn_EAJLHLEHALG; };
    ::System::Void EAJLHLEHALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_EAJLHLEHALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_EAJLHLEHALG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFOLBOAMHJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFOLBOAMHJA { static constexpr ::std::uintptr_t rva = 0xC7708F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFOLBOAMHJA"; using Fn = Fn_OFOLBOAMHJA; };
    ::System::Void OFOLBOAMHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_OFOLBOAMHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_OFOLBOAMHJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBENONCKNEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBENONCKNEM { static constexpr ::std::uintptr_t rva = 0xC76F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBENONCKNEM"; using Fn = Fn_FBENONCKNEM; };
    ::System::Void FBENONCKNEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_FBENONCKNEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_FBENONCKNEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CENDJCLOJMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CENDJCLOJMB { static constexpr ::std::uintptr_t rva = 0xC76E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENDJCLOJMB"; using Fn = Fn_CENDJCLOJMB; };
    ::System::Void CENDJCLOJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_CENDJCLOJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_CENDJCLOJMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFDOLBEBGBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFDOLBEBGBK { static constexpr ::std::uintptr_t rva = 0xC76EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFDOLBEBGBK"; using Fn = Fn_LFDOLBEBGBK; };
    ::System::Void LFDOLBEBGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_LFDOLBEBGBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_LFDOLBEBGBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBJKCPODAOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBJKCPODAOP { static constexpr ::std::uintptr_t rva = 0xC76F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJKCPODAOP"; using Fn = Fn_EBJKCPODAOP; };
    ::System::Void EBJKCPODAOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_EBJKCPODAOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_EBJKCPODAOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEFEOHPOCLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEFEOHPOCLB { static constexpr ::std::uintptr_t rva = 0xC76FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFEOHPOCLB"; using Fn = Fn_FEFEOHPOCLB; };
    ::System::Void FEFEOHPOCLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_FEFEOHPOCLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_FEFEOHPOCLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFJHMMCNLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGFJHMMCNLG { static constexpr ::std::uintptr_t rva = 0xC770930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFJHMMCNLG"; using Fn = Fn_CGFJHMMCNLG; };
    ::System::Void CGFJHMMCNLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_CGFJHMMCNLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_CGFJHMMCNLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJJKKFKAICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJJKKFKAICG { static constexpr ::std::uintptr_t rva = 0xC7704E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJKKFKAICG"; using Fn = Fn_AJJKKFKAICG; };
    ::System::Void AJJKKFKAICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_AJJKKFKAICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_AJJKKFKAICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoDBBridgeControl* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC76E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoDBBridgeControl* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLENKPGMALJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoDBBridgeControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLENKPGMALJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLENKPGMALJ) == 0x68, "LLENKPGMALJ size mismatch");
static_assert(offsetof(LLENKPGMALJ, OGKKHOMHOFH) == 0x18, "LLENKPGMALJ.OGKKHOMHOFH offset mismatch");
static_assert(offsetof(LLENKPGMALJ, EINKMONLLDH) == 0x20, "LLENKPGMALJ.EINKMONLLDH offset mismatch");
static_assert(offsetof(LLENKPGMALJ, PEALFJCJCJF) == 0x28, "LLENKPGMALJ.PEALFJCJCJF offset mismatch");
static_assert(offsetof(LLENKPGMALJ, GKNJHDJOOOD) == 0x30, "LLENKPGMALJ.GKNJHDJOOOD offset mismatch");
static_assert(offsetof(LLENKPGMALJ, MGIAPGLNFAM) == 0x38, "LLENKPGMALJ.MGIAPGLNFAM offset mismatch");
static_assert(offsetof(LLENKPGMALJ, IBDEJJLLPML) == 0x40, "LLENKPGMALJ.IBDEJJLLPML offset mismatch");
static_assert(offsetof(LLENKPGMALJ, PDHIJGFALHJ) == 0x48, "LLENKPGMALJ.PDHIJGFALHJ offset mismatch");
static_assert(offsetof(LLENKPGMALJ, BMNLALGELAE) == 0x50, "LLENKPGMALJ.BMNLALGELAE offset mismatch");
static_assert(offsetof(LLENKPGMALJ, JOHFPMKFNNE) == 0x58, "LLENKPGMALJ.JOHFPMKFNNE offset mismatch");
static_assert(offsetof(LLENKPGMALJ, PGMIOKKLHIE) == 0x60, "LLENKPGMALJ.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
