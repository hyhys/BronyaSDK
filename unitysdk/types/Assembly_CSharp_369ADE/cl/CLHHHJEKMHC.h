#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CLHHHJEKMHC_CTOR_OFFSET UNITYSDK_OFFSET(0xED5B650)
#define CLHHHJEKMHC_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xED5ADF0)
#define CLHHHJEKMHC_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xED5AE90)
#define CLHHHJEKMHC_ONRETURN_OFFSET UNITYSDK_OFFSET(0xED5AEE0)
#define CLHHHJEKMHC_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xED5AFE0)
#define CLHHHJEKMHC_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xED5B140)
#define CLHHHJEKMHC_MMHBFLPJDBP_OFFSET UNITYSDK_OFFSET(0xED5B1D0)
#define CLHHHJEKMHC_EFLDIGOAAOE_OFFSET UNITYSDK_OFFSET(0xED5B230)
#define CLHHHJEKMHC_HHMINAPGNGA_OFFSET UNITYSDK_OFFSET(0xED5B450)
#define CLHHHJEKMHC_ACPEGOAKBDB_OFFSET UNITYSDK_OFFSET(0xED5B4D0)
#define CLHHHJEKMHC_OKIEJEGHDHJ_OFFSET UNITYSDK_OFFSET(0xED5B5A0)
#define CLHHHJEKMHC_HGCGEDEBEFJ_OFFSET UNITYSDK_OFFSET(0xED5B2B0)
#define CLHHHJEKMHC_MOJPLIOGEJN_OFFSET UNITYSDK_OFFSET(0xED5AF70)
#define CLHHHJEKMHC_JCAPNOBKEGC_OFFSET UNITYSDK_OFFSET(0xED5B0B0)

namespace offsets {
struct CLHHHJEKMHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75066u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOFIPGLDONA = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_IGGGPOBEEPK = 0x80u;
    static constexpr ::std::size_t kField_KOLOABGLOFA = 0x84u;
    static constexpr ::std::size_t kField_NBCBLJAFBBJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5B650u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xED5ADF0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xED5AE90u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xED5AEE0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xED5AFE0u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xED5B140u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_MMHBFLPJDBP = 0xED5B1D0u;
    static constexpr ::std::uintptr_t kRva_EFLDIGOAAOE = 0xED5B230u;
    static constexpr ::std::uintptr_t kRva_HHMINAPGNGA = 0xED5B450u;
    static constexpr ::std::uintptr_t kRva_ACPEGOAKBDB = 0xED5B4D0u;
    static constexpr ::std::uintptr_t kRva_OKIEJEGHDHJ = 0xED5B5A0u;
    static constexpr ::std::uintptr_t kRva_HGCGEDEBEFJ = 0xED5B2B0u;
    static constexpr ::std::uintptr_t kRva_MOJPLIOGEJN = 0xED5AF70u;
    static constexpr ::std::uintptr_t kRva_JCAPNOBKEGC = 0xED5B0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLHHHJEKMHC_TypeDefinitionIndex = 75066u;
#pragma pack(push, 1)
class CLHHHJEKMHC : public ::FMPCODLIOLG {
public:
    ::UnityEngine::RectTransform* EOFIPGLDONA; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::System::Single IGGGPOBEEPK; // 0x80
    ::System::Single KOLOABGLOFA; // 0x84
    ::System::Single NBCBLJAFBBJ; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xED5ADF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xED5AE90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xED5AEE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xED5AFE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xED5B140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MMHBFLPJDBP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMHBFLPJDBP { static constexpr ::std::uintptr_t rva = 0xED5B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMHBFLPJDBP"; using Fn = Fn_MMHBFLPJDBP; };
    ::System::Void MMHBFLPJDBP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_MMHBFLPJDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_MMHBFLPJDBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFLDIGOAAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFLDIGOAAOE { static constexpr ::std::uintptr_t rva = 0xED5B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLDIGOAAOE"; using Fn = Fn_EFLDIGOAAOE; };
    ::System::Void EFLDIGOAAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_EFLDIGOAAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_EFLDIGOAAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMINAPGNGA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HHMINAPGNGA { static constexpr ::std::uintptr_t rva = 0xED5B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMINAPGNGA"; using Fn = Fn_HHMINAPGNGA; };
    ::System::Void HHMINAPGNGA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_HHMINAPGNGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_HHMINAPGNGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACPEGOAKBDB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACPEGOAKBDB { static constexpr ::std::uintptr_t rva = 0xED5B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPEGOAKBDB"; using Fn = Fn_ACPEGOAKBDB; };
    ::System::Void ACPEGOAKBDB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_ACPEGOAKBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_ACPEGOAKBDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKIEJEGHDHJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKIEJEGHDHJ { static constexpr ::std::uintptr_t rva = 0xED5B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKIEJEGHDHJ"; using Fn = Fn_OKIEJEGHDHJ; };
    ::System::Void OKIEJEGHDHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_OKIEJEGHDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_OKIEJEGHDHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGCGEDEBEFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGCGEDEBEFJ { static constexpr ::std::uintptr_t rva = 0xED5B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCGEDEBEFJ"; using Fn = Fn_HGCGEDEBEFJ; };
    ::System::Void HGCGEDEBEFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_HGCGEDEBEFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_HGCGEDEBEFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOJPLIOGEJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOJPLIOGEJN { static constexpr ::std::uintptr_t rva = 0xED5AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOJPLIOGEJN"; using Fn = Fn_MOJPLIOGEJN; };
    ::System::Void MOJPLIOGEJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_MOJPLIOGEJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_MOJPLIOGEJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCAPNOBKEGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCAPNOBKEGC { static constexpr ::std::uintptr_t rva = 0xED5B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAPNOBKEGC"; using Fn = Fn_JCAPNOBKEGC; };
    ::System::Void JCAPNOBKEGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHHHJEKMHC_JCAPNOBKEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHHHJEKMHC_JCAPNOBKEGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLHHHJEKMHC) == 0x90, "CLHHHJEKMHC size mismatch");
static_assert(offsetof(CLHHHJEKMHC, EOFIPGLDONA) == 0x68, "CLHHHJEKMHC.EOFIPGLDONA offset mismatch");
static_assert(offsetof(CLHHHJEKMHC, JPHOOFFIAAH) == 0x70, "CLHHHJEKMHC.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(CLHHHJEKMHC, KAKEIDJDNHJ) == 0x78, "CLHHHJEKMHC.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(CLHHHJEKMHC, IGGGPOBEEPK) == 0x80, "CLHHHJEKMHC.IGGGPOBEEPK offset mismatch");
static_assert(offsetof(CLHHHJEKMHC, KOLOABGLOFA) == 0x84, "CLHHHJEKMHC.KOLOABGLOFA offset mismatch");
static_assert(offsetof(CLHHHJEKMHC, NBCBLJAFBBJ) == 0x88, "CLHHHJEKMHC.NBCBLJAFBBJ offset mismatch");
UNITYSDK_DIAG_POP
