#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NNCKBIHOFIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3F4A0)
#define NNCKBIHOFIP_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD3E3C0)
#define NNCKBIHOFIP_DEBGJNAJFGE_OFFSET UNITYSDK_OFFSET(0xCD3EBD0)
#define NNCKBIHOFIP_IADFEHDKIMJ_OFFSET UNITYSDK_OFFSET(0xCD3ECE0)
#define NNCKBIHOFIP_FGLPIJMMOLG_OFFSET UNITYSDK_OFFSET(0xCD3ED40)
#define NNCKBIHOFIP_KOGJBOIEPOM_OFFSET UNITYSDK_OFFSET(0xCD3EDA0)
#define NNCKBIHOFIP_NFFAGDNMDBJ_OFFSET UNITYSDK_OFFSET(0xCD3EE00)
#define NNCKBIHOFIP_GCPDHJNNOPJ_OFFSET UNITYSDK_OFFSET(0xCD3EEB0)
#define NNCKBIHOFIP_ECECDBNNMCG_OFFSET UNITYSDK_OFFSET(0xCD3F020)
#define NNCKBIHOFIP_PCFELLPMCKA_OFFSET UNITYSDK_OFFSET(0xCD3EFB0)
#define NNCKBIHOFIP_EGLHCCFNAGK_OFFSET UNITYSDK_OFFSET(0xCD3F090)
#define NNCKBIHOFIP_NMCPLGHHENB_OFFSET UNITYSDK_OFFSET(0xCD3F0E0)
#define NNCKBIHOFIP_NJJAJAGFDPL_OFFSET UNITYSDK_OFFSET(0xCD3F130)
#define NNCKBIHOFIP_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xCD3F180)
#define NNCKBIHOFIP_NGHCLGEOHBL_OFFSET UNITYSDK_OFFSET(0xCD3F1F0)
#define NNCKBIHOFIP_JFDCIOCHNPH_OFFSET UNITYSDK_OFFSET(0xCD3F260)
#define NNCKBIHOFIP_BCHBCHGIHFH_OFFSET UNITYSDK_OFFSET(0xCD3F420)

namespace offsets {
struct NNCKBIHOFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75576u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_JGFCKPDHLOE = 0x70u;
    static constexpr ::std::size_t kField_ELPADEDCEBL = 0x78u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x80u;
    static constexpr ::std::size_t kField_BHLEJNMFEBO = 0x88u;
    static constexpr ::std::size_t kField_NHNPPHCCPGA = 0x90u;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x98u;
    static constexpr ::std::size_t kField_CALNLFBNMPM = 0xA0u;
    static constexpr ::std::size_t kField_CHKCJACOFBL = 0xA8u;
    static constexpr ::std::size_t kField_DGKCFJNCJON = 0xB0u;
    static constexpr ::std::size_t kField_LAGNOBDAKBC = 0xB8u;
    static constexpr ::std::size_t kField_ILPKEFHJLEM = 0xC0u;
    static constexpr ::std::size_t kField_EHCJHBJOIEO = 0xC8u;
    static constexpr ::std::size_t kField_LACCMLOMHPN = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD3F4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD3E3C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DEBGJNAJFGE = 0xCD3EBD0u;
    static constexpr ::std::uintptr_t kRva_IADFEHDKIMJ = 0xCD3ECE0u;
    static constexpr ::std::uintptr_t kRva_FGLPIJMMOLG = 0xCD3ED40u;
    static constexpr ::std::uintptr_t kRva_KOGJBOIEPOM = 0xCD3EDA0u;
    static constexpr ::std::uintptr_t kRva_NFFAGDNMDBJ = 0xCD3EE00u;
    static constexpr ::std::uintptr_t kRva_GCPDHJNNOPJ = 0xCD3EEB0u;
    static constexpr ::std::uintptr_t kRva_ECECDBNNMCG = 0xCD3F020u;
    static constexpr ::std::uintptr_t kRva_PCFELLPMCKA = 0xCD3EFB0u;
    static constexpr ::std::uintptr_t kRva_EGLHCCFNAGK = 0xCD3F090u;
    static constexpr ::std::uintptr_t kRva_NMCPLGHHENB = 0xCD3F0E0u;
    static constexpr ::std::uintptr_t kRva_NJJAJAGFDPL = 0xCD3F130u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xCD3F180u;
    static constexpr ::std::uintptr_t kRva_NGHCLGEOHBL = 0xCD3F1F0u;
    static constexpr ::std::uintptr_t kRva_JFDCIOCHNPH = 0xCD3F260u;
    static constexpr ::std::uintptr_t kRva_BCHBCHGIHFH = 0xCD3F420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNCKBIHOFIP_TypeDefinitionIndex = 75576u;
#pragma pack(push, 1)
class NNCKBIHOFIP : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::System::Action* JGFCKPDHLOE; // 0x70
    ::UnityEngine::Animation* ELPADEDCEBL; // 0x78
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x80
    ::UnityEngine::UI::Image* BHLEJNMFEBO; // 0x88
    ::UnityEngine::UI::Button* NHNPPHCCPGA; // 0x90
    ::System::String* FADILKPGCEM; // 0x98
    ::UnityEngine::UI::Text* CALNLFBNMPM; // 0xA0
    ::UnityEngine::Transform* CHKCJACOFBL; // 0xA8
    ::UnityEngine::UI::Text* DGKCFJNCJON; // 0xB0
    ::System::Action* LAGNOBDAKBC; // 0xB8
    ::RPG::Client::PlanetFesPileToast* ILPKEFHJLEM; // 0xC0
    ::UnityEngine::Transform* EHCJHBJOIEO; // 0xC8
    ::RPG::Client::PlanetFesPileToast* LACCMLOMHPN; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD3F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD3E3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DEBGJNAJFGE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DEBGJNAJFGE { static constexpr ::std::uintptr_t rva = 0xCD3EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBGJNAJFGE"; using Fn = Fn_DEBGJNAJFGE; };
    ::System::Void DEBGJNAJFGE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_DEBGJNAJFGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_DEBGJNAJFGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IADFEHDKIMJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IADFEHDKIMJ { static constexpr ::std::uintptr_t rva = 0xCD3ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IADFEHDKIMJ"; using Fn = Fn_IADFEHDKIMJ; };
    ::System::Void IADFEHDKIMJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_IADFEHDKIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_IADFEHDKIMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGLPIJMMOLG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGLPIJMMOLG { static constexpr ::std::uintptr_t rva = 0xCD3ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLPIJMMOLG"; using Fn = Fn_FGLPIJMMOLG; };
    ::System::Void FGLPIJMMOLG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_FGLPIJMMOLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_FGLPIJMMOLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOGJBOIEPOM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOGJBOIEPOM { static constexpr ::std::uintptr_t rva = 0xCD3EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOGJBOIEPOM"; using Fn = Fn_KOGJBOIEPOM; };
    ::System::Void KOGJBOIEPOM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_KOGJBOIEPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_KOGJBOIEPOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFFAGDNMDBJ = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NFFAGDNMDBJ { static constexpr ::std::uintptr_t rva = 0xCD3EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFAGDNMDBJ"; using Fn = Fn_NFFAGDNMDBJ; };
    ::System::Void NFFAGDNMDBJ(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_NFFAGDNMDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_NFFAGDNMDBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCPDHJNNOPJ = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GCPDHJNNOPJ { static constexpr ::std::uintptr_t rva = 0xCD3EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPDHJNNOPJ"; using Fn = Fn_GCPDHJNNOPJ; };
    ::System::Void GCPDHJNNOPJ(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_GCPDHJNNOPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_GCPDHJNNOPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECECDBNNMCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECECDBNNMCG { static constexpr ::std::uintptr_t rva = 0xCD3F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECECDBNNMCG"; using Fn = Fn_ECECDBNNMCG; };
    ::System::Void ECECDBNNMCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_ECECDBNNMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_ECECDBNNMCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFELLPMCKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCFELLPMCKA { static constexpr ::std::uintptr_t rva = 0xCD3EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFELLPMCKA"; using Fn = Fn_PCFELLPMCKA; };
    ::System::Void PCFELLPMCKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_PCFELLPMCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_PCFELLPMCKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLHCCFNAGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLHCCFNAGK { static constexpr ::std::uintptr_t rva = 0xCD3F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLHCCFNAGK"; using Fn = Fn_EGLHCCFNAGK; };
    ::System::Void EGLHCCFNAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_EGLHCCFNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_EGLHCCFNAGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMCPLGHHENB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NMCPLGHHENB { static constexpr ::std::uintptr_t rva = 0xCD3F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCPLGHHENB"; using Fn = Fn_NMCPLGHHENB; };
    ::System::Void NMCPLGHHENB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_NMCPLGHHENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_NMCPLGHHENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJJAJAGFDPL = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NJJAJAGFDPL { static constexpr ::std::uintptr_t rva = 0xCD3F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJAJAGFDPL"; using Fn = Fn_NJJAJAGFDPL; };
    ::System::Void NJJAJAGFDPL(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_NJJAJAGFDPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_NJJAJAGFDPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xCD3F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGHCLGEOHBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGHCLGEOHBL { static constexpr ::std::uintptr_t rva = 0xCD3F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHCLGEOHBL"; using Fn = Fn_NGHCLGEOHBL; };
    ::System::Void NGHCLGEOHBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_NGHCLGEOHBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_NGHCLGEOHBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFDCIOCHNPH = ::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::PlanetFesToastItem*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFDCIOCHNPH { static constexpr ::std::uintptr_t rva = 0xCD3F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDCIOCHNPH"; using Fn = Fn_JFDCIOCHNPH; };
    ::System::Void JFDCIOCHNPH(::XLua::LuaTable* a1, ::RPG::Client::PlanetFesToastItem* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_JFDCIOCHNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::PlanetFesToastItem*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_JFDCIOCHNPH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BCHBCHGIHFH = ::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::PlanetFesToastItem*, const ::MethodInfo*);
    struct Hook_BCHBCHGIHFH { static constexpr ::std::uintptr_t rva = 0xCD3F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHBCHGIHFH"; using Fn = Fn_BCHBCHGIHFH; };
    ::System::Void BCHBCHGIHFH(::XLua::LuaTable* a1, ::RPG::Client::PlanetFesToastItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKBIHOFIP_BCHBCHGIHFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::PlanetFesToastItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKBIHOFIP_BCHBCHGIHFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNCKBIHOFIP) == 0xD8, "NNCKBIHOFIP size mismatch");
static_assert(offsetof(NNCKBIHOFIP, JPHOOFFIAAH) == 0x68, "NNCKBIHOFIP.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, JGFCKPDHLOE) == 0x70, "NNCKBIHOFIP.JGFCKPDHLOE offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, ELPADEDCEBL) == 0x78, "NNCKBIHOFIP.ELPADEDCEBL offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, LPMHMLOGPPN) == 0x80, "NNCKBIHOFIP.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, BHLEJNMFEBO) == 0x88, "NNCKBIHOFIP.BHLEJNMFEBO offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, NHNPPHCCPGA) == 0x90, "NNCKBIHOFIP.NHNPPHCCPGA offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, FADILKPGCEM) == 0x98, "NNCKBIHOFIP.FADILKPGCEM offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, CALNLFBNMPM) == 0xA0, "NNCKBIHOFIP.CALNLFBNMPM offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, CHKCJACOFBL) == 0xA8, "NNCKBIHOFIP.CHKCJACOFBL offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, DGKCFJNCJON) == 0xB0, "NNCKBIHOFIP.DGKCFJNCJON offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, LAGNOBDAKBC) == 0xB8, "NNCKBIHOFIP.LAGNOBDAKBC offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, ILPKEFHJLEM) == 0xC0, "NNCKBIHOFIP.ILPKEFHJLEM offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, EHCJHBJOIEO) == 0xC8, "NNCKBIHOFIP.EHCJHBJOIEO offset mismatch");
static_assert(offsetof(NNCKBIHOFIP, LACCMLOMHPN) == 0xD0, "NNCKBIHOFIP.LACCMLOMHPN offset mismatch");
UNITYSDK_DIAG_POP
