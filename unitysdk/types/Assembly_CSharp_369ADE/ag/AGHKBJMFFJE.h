#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define AGHKBJMFFJE_CTOR_OFFSET UNITYSDK_OFFSET(0xF568310)
#define AGHKBJMFFJE_ONBIND_OFFSET UNITYSDK_OFFSET(0xF5671F0)
#define AGHKBJMFFJE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF5675E0)
#define AGHKBJMFFJE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF567650)
#define AGHKBJMFFJE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF5676B0)
#define AGHKBJMFFJE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF567930)
#define AGHKBJMFFJE_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xF5679B0)
#define AGHKBJMFFJE_BNFEMIPLKDA_OFFSET UNITYSDK_OFFSET(0xF567C30)
#define AGHKBJMFFJE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xF567D90)
#define AGHKBJMFFJE_PADHGKJFDGD_OFFSET UNITYSDK_OFFSET(0xF568150)
#define AGHKBJMFFJE_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xF5681C0)
#define AGHKBJMFFJE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xF5677B0)
#define AGHKBJMFFJE_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xF568240)
#define AGHKBJMFFJE_JFBDFHPOEEK_OFFSET UNITYSDK_OFFSET(0xF5682B0)
#define AGHKBJMFFJE_AADBBOBAPOD_OFFSET UNITYSDK_OFFSET(0xF567D20)
#define AGHKBJMFFJE_JIGAHNHGJDB_OFFSET UNITYSDK_OFFSET(0xF567E90)
#define AGHKBJMFFJE_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xF567710)

namespace offsets {
struct AGHKBJMFFJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74464u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGLLKGDOIEP = 0x68u;
    static constexpr ::std::size_t kField_GEJPOMIFPDL = 0x70u;
    static constexpr ::std::size_t kField_CPGINCJECEM = 0x78u;
    static constexpr ::std::size_t kField_NJFPFGJBLMK = 0x80u;
    static constexpr ::std::size_t kField_CGLMAOHLOJD = 0x88u;
    static constexpr ::std::size_t kField_FKDLOPMDHLO = 0x90u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x98u;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0xA0u;
    static constexpr ::std::size_t kField_ONHFOPOHPAP = 0xA8u;
    static constexpr ::std::size_t kField_CMKFDMKBPDD = 0xB0u;
    static constexpr ::std::size_t kField_EPMJCKHKPFC = 0xB8u;
    static constexpr ::std::size_t kField_IACCEDNBPJL = 0xC0u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF568310u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xF5671F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xF5675E0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF567650u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF5676B0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF567930u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xF5679B0u;
    static constexpr ::std::uintptr_t kRva_BNFEMIPLKDA = 0xF567C30u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xF567D90u;
    static constexpr ::std::uintptr_t kRva_PADHGKJFDGD = 0xF568150u;
    static constexpr ::std::uintptr_t kRva_MHLMDMKFOFG = 0xF5681C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xF5677B0u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0xF568240u;
    static constexpr ::std::uintptr_t kRva_JFBDFHPOEEK = 0xF5682B0u;
    static constexpr ::std::uintptr_t kRva_AADBBOBAPOD = 0xF567D20u;
    static constexpr ::std::uintptr_t kRva_JIGAHNHGJDB = 0xF567E90u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xF567710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGHKBJMFFJE_TypeDefinitionIndex = 74464u;
#pragma pack(push, 1)
class AGHKBJMFFJE : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* EGLLKGDOIEP; // 0x68
    ::DGMADGGFLIJ* GEJPOMIFPDL; // 0x70
    ::RPG::Client::UIDynamicEffect* CPGINCJECEM; // 0x78
    ::UnityEngine::Transform* NJFPFGJBLMK; // 0x80
    ::BNCEIPFBBGM* CGLMAOHLOJD; // 0x88
    ::UnityEngine::Transform* FKDLOPMDHLO; // 0x90
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x98
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0xA0
    ::Il2CppObject* ONHFOPOHPAP; // 0xA8
    ::ANABDAAAEEA* CMKFDMKBPDD; // 0xB0
    ::RPG::Client::UIDynamicEffect* EPMJCKHKPFC; // 0xB8
    ::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0xC0
    ::System::Boolean IDBHEIBEGBA; // 0xC4
    ::std::uint8_t _tail_pad_0xC5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF568310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xF5671F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xF5675E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF567650u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF5676B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF567930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xF5679B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::GJPBCNIIEOB__Mode PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_PEGNJCBFPFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_PEGNJCBFPFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNFEMIPLKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNFEMIPLKDA { static constexpr ::std::uintptr_t rva = 0xF567C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNFEMIPLKDA"; using Fn = Fn_BNFEMIPLKDA; };
    ::System::Void BNFEMIPLKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_BNFEMIPLKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_BNFEMIPLKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xF567D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PADHGKJFDGD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PADHGKJFDGD { static constexpr ::std::uintptr_t rva = 0xF568150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADHGKJFDGD"; using Fn = Fn_PADHGKJFDGD; };
    ::System::Void PADHGKJFDGD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_PADHGKJFDGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_PADHGKJFDGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLMDMKFOFG = ::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_MHLMDMKFOFG { static constexpr ::std::uintptr_t rva = 0xF5681C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMDMKFOFG"; using Fn = Fn_MHLMDMKFOFG; };
    ::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_MHLMDMKFOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_MHLMDMKFOFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xF5677B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0xF568240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFBDFHPOEEK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JFBDFHPOEEK { static constexpr ::std::uintptr_t rva = 0xF5682B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBDFHPOEEK"; using Fn = Fn_JFBDFHPOEEK; };
    ::System::Void JFBDFHPOEEK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_JFBDFHPOEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_JFBDFHPOEEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AADBBOBAPOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AADBBOBAPOD { static constexpr ::std::uintptr_t rva = 0xF567D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADBBOBAPOD"; using Fn = Fn_AADBBOBAPOD; };
    ::System::Void AADBBOBAPOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_AADBBOBAPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_AADBBOBAPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGAHNHGJDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGAHNHGJDB { static constexpr ::std::uintptr_t rva = 0xF567E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGAHNHGJDB"; using Fn = Fn_JIGAHNHGJDB; };
    ::System::Void JIGAHNHGJDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_JIGAHNHGJDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_JIGAHNHGJDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xF567710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGHKBJMFFJE_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGHKBJMFFJE_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGHKBJMFFJE) == 0xC8, "AGHKBJMFFJE size mismatch");
static_assert(offsetof(AGHKBJMFFJE, EGLLKGDOIEP) == 0x68, "AGHKBJMFFJE.EGLLKGDOIEP offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, GEJPOMIFPDL) == 0x70, "AGHKBJMFFJE.GEJPOMIFPDL offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, CPGINCJECEM) == 0x78, "AGHKBJMFFJE.CPGINCJECEM offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, NJFPFGJBLMK) == 0x80, "AGHKBJMFFJE.NJFPFGJBLMK offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, CGLMAOHLOJD) == 0x88, "AGHKBJMFFJE.CGLMAOHLOJD offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, FKDLOPMDHLO) == 0x90, "AGHKBJMFFJE.FKDLOPMDHLO offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, PKIGHMIMJLF) == 0x98, "AGHKBJMFFJE.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, KPFKDKLCFKG) == 0xA0, "AGHKBJMFFJE.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, ONHFOPOHPAP) == 0xA8, "AGHKBJMFFJE.ONHFOPOHPAP offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, CMKFDMKBPDD) == 0xB0, "AGHKBJMFFJE.CMKFDMKBPDD offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, EPMJCKHKPFC) == 0xB8, "AGHKBJMFFJE.EPMJCKHKPFC offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, IACCEDNBPJL) == 0xC0, "AGHKBJMFFJE.IACCEDNBPJL offset mismatch");
static_assert(offsetof(AGHKBJMFFJE, IDBHEIBEGBA) == 0xC4, "AGHKBJMFFJE.IDBHEIBEGBA offset mismatch");
UNITYSDK_DIAG_POP
