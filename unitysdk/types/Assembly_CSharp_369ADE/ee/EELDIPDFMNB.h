#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define EELDIPDFMNB_CTOR_OFFSET UNITYSDK_OFFSET(0x162CD380)
#define EELDIPDFMNB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x162CCA30)
#define EELDIPDFMNB_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x162CCAD0)
#define EELDIPDFMNB_ONRETURN_OFFSET UNITYSDK_OFFSET(0x162CCB20)
#define EELDIPDFMNB_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x162CCC20)
#define EELDIPDFMNB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x162CCD30)
#define EELDIPDFMNB_MMHBFLPJDBP_OFFSET UNITYSDK_OFFSET(0x162CCDC0)
#define EELDIPDFMNB_HDCLHFMCKNI_OFFSET UNITYSDK_OFFSET(0x162CCE20)
#define EELDIPDFMNB_IAPHKLLIDAJ_OFFSET UNITYSDK_OFFSET(0x162CD2F0)
#define EELDIPDFMNB_ACPEGOAKBDB_OFFSET UNITYSDK_OFFSET(0x162CD180)
#define EELDIPDFMNB_OKIEJEGHDHJ_OFFSET UNITYSDK_OFFSET(0x162CD240)
#define EELDIPDFMNB_HGCGEDEBEFJ_OFFSET UNITYSDK_OFFSET(0x162CD040)
#define EELDIPDFMNB_NFNGKDMMOOC_OFFSET UNITYSDK_OFFSET(0x162CCBB0)
#define EELDIPDFMNB_JCAPNOBKEGC_OFFSET UNITYSDK_OFFSET(0x162CCCC0)

namespace offsets {
struct EELDIPDFMNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74805u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_KJOIKPFMLOE = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_KOLOABGLOFA = 0x80u;
    static constexpr ::std::size_t kField_NBCBLJAFBBJ = 0x84u;
    static constexpr ::std::size_t kField_IGGGPOBEEPK = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162CD380u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x162CCA30u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x162CCAD0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x162CCB20u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0x162CCC20u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x162CCD30u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_MMHBFLPJDBP = 0x162CCDC0u;
    static constexpr ::std::uintptr_t kRva_HDCLHFMCKNI = 0x162CCE20u;
    static constexpr ::std::uintptr_t kRva_IAPHKLLIDAJ = 0x162CD2F0u;
    static constexpr ::std::uintptr_t kRva_ACPEGOAKBDB = 0x162CD180u;
    static constexpr ::std::uintptr_t kRva_OKIEJEGHDHJ = 0x162CD240u;
    static constexpr ::std::uintptr_t kRva_HGCGEDEBEFJ = 0x162CD040u;
    static constexpr ::std::uintptr_t kRva_NFNGKDMMOOC = 0x162CCBB0u;
    static constexpr ::std::uintptr_t kRva_JCAPNOBKEGC = 0x162CCCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EELDIPDFMNB_TypeDefinitionIndex = 74805u;
#pragma pack(push, 1)
class EELDIPDFMNB : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::UnityEngine::RectTransform* KJOIKPFMLOE; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::System::Single KOLOABGLOFA; // 0x80
    ::System::Single NBCBLJAFBBJ; // 0x84
    ::System::Single IGGGPOBEEPK; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162CD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x162CCA30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x162CCAD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x162CCB20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0x162CCC20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x162CCD30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MMHBFLPJDBP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMHBFLPJDBP { static constexpr ::std::uintptr_t rva = 0x162CCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMHBFLPJDBP"; using Fn = Fn_MMHBFLPJDBP; };
    ::System::Void MMHBFLPJDBP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_MMHBFLPJDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_MMHBFLPJDBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDCLHFMCKNI = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDCLHFMCKNI { static constexpr ::std::uintptr_t rva = 0x162CCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCLHFMCKNI"; using Fn = Fn_HDCLHFMCKNI; };
    ::System::Void HDCLHFMCKNI(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_HDCLHFMCKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_HDCLHFMCKNI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IAPHKLLIDAJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAPHKLLIDAJ { static constexpr ::std::uintptr_t rva = 0x162CD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPHKLLIDAJ"; using Fn = Fn_IAPHKLLIDAJ; };
    ::System::Void IAPHKLLIDAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_IAPHKLLIDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_IAPHKLLIDAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACPEGOAKBDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACPEGOAKBDB { static constexpr ::std::uintptr_t rva = 0x162CD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPEGOAKBDB"; using Fn = Fn_ACPEGOAKBDB; };
    ::System::Void ACPEGOAKBDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_ACPEGOAKBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_ACPEGOAKBDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKIEJEGHDHJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKIEJEGHDHJ { static constexpr ::std::uintptr_t rva = 0x162CD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIEJEGHDHJ"; using Fn = Fn_OKIEJEGHDHJ; };
    ::System::Void OKIEJEGHDHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_OKIEJEGHDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_OKIEJEGHDHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGCGEDEBEFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGCGEDEBEFJ { static constexpr ::std::uintptr_t rva = 0x162CD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCGEDEBEFJ"; using Fn = Fn_HGCGEDEBEFJ; };
    ::System::Void HGCGEDEBEFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_HGCGEDEBEFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_HGCGEDEBEFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFNGKDMMOOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFNGKDMMOOC { static constexpr ::std::uintptr_t rva = 0x162CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNGKDMMOOC"; using Fn = Fn_NFNGKDMMOOC; };
    ::System::Void NFNGKDMMOOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_NFNGKDMMOOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_NFNGKDMMOOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCAPNOBKEGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCAPNOBKEGC { static constexpr ::std::uintptr_t rva = 0x162CCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAPNOBKEGC"; using Fn = Fn_JCAPNOBKEGC; };
    ::System::Void JCAPNOBKEGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EELDIPDFMNB_JCAPNOBKEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EELDIPDFMNB_JCAPNOBKEGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EELDIPDFMNB) == 0x90, "EELDIPDFMNB size mismatch");
static_assert(offsetof(EELDIPDFMNB, KAKEIDJDNHJ) == 0x68, "EELDIPDFMNB.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(EELDIPDFMNB, KJOIKPFMLOE) == 0x70, "EELDIPDFMNB.KJOIKPFMLOE offset mismatch");
static_assert(offsetof(EELDIPDFMNB, JPHOOFFIAAH) == 0x78, "EELDIPDFMNB.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(EELDIPDFMNB, KOLOABGLOFA) == 0x80, "EELDIPDFMNB.KOLOABGLOFA offset mismatch");
static_assert(offsetof(EELDIPDFMNB, NBCBLJAFBBJ) == 0x84, "EELDIPDFMNB.NBCBLJAFBBJ offset mismatch");
static_assert(offsetof(EELDIPDFMNB, IGGGPOBEEPK) == 0x88, "EELDIPDFMNB.IGGGPOBEEPK offset mismatch");
UNITYSDK_DIAG_POP
