#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FJBPDJBJLFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17210FA0)
#define FJBPDJBJLFI_ONBIND_OFFSET UNITYSDK_OFFSET(0x172107C0)
#define FJBPDJBJLFI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x17210A70)
#define FJBPDJBJLFI_FHCGCJCHIIH_OFFSET UNITYSDK_OFFSET(0x17210AF0)
#define FJBPDJBJLFI_GMCMIFMHCHJ_OFFSET UNITYSDK_OFFSET(0x17210CE0)
#define FJBPDJBJLFI_OFPJPKJDECJ_OFFSET UNITYSDK_OFFSET(0x17210DB0)
#define FJBPDJBJLFI_DOBEKJPDMDC_OFFSET UNITYSDK_OFFSET(0x17210EB0)
#define FJBPDJBJLFI_NHHEDIDPAHG_OFFSET UNITYSDK_OFFSET(0x17210F50)

namespace offsets {
struct FJBPDJBJLFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75551u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x68u;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x70u;
    static constexpr ::std::size_t kField_PIDMCEILGKI = 0x78u;
    static constexpr ::std::size_t kField_IAHCEGHHCKB = 0x80u;
    static constexpr ::std::size_t kField_GOBAHDNAOLK = 0x88u;
    static constexpr ::std::size_t kField_ELMENNNFEJC = 0x90u;
    static constexpr ::std::size_t kField_LMOMJGDIBBE = 0x98u;
    static constexpr ::std::size_t kField_GJGHPFBFBII = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17210FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172107C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x17210A70u;
    static constexpr ::std::uintptr_t kRva_FHCGCJCHIIH = 0x17210AF0u;
    static constexpr ::std::uintptr_t kRva_GMCMIFMHCHJ = 0x17210CE0u;
    static constexpr ::std::uintptr_t kRva_OFPJPKJDECJ = 0x17210DB0u;
    static constexpr ::std::uintptr_t kRva_DOBEKJPDMDC = 0x17210EB0u;
    static constexpr ::std::uintptr_t kRva_NHHEDIDPAHG = 0x17210F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJBPDJBJLFI_TypeDefinitionIndex = 75551u;
#pragma pack(push, 1)
class FJBPDJBJLFI : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x68
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x70
    ::UnityEngine::Transform* PIDMCEILGKI; // 0x78
    ::RPG::Client::GridFightRole* IAHCEGHHCKB; // 0x80
    ::UnityEngine::UI::Image* GOBAHDNAOLK; // 0x88
    ::UnityEngine::Transform* ELMENNNFEJC; // 0x90
    ::NCEPFJLPECF* LMOMJGDIBBE; // 0x98
    ::System::UInt32 GJGHPFBFBII; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17210FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172107C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x17210A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHCGCJCHIIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHCGCJCHIIH { static constexpr ::std::uintptr_t rva = 0x17210AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCGCJCHIIH"; using Fn = Fn_FHCGCJCHIIH; };
    ::System::Void FHCGCJCHIIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_FHCGCJCHIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_FHCGCJCHIIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCMIFMHCHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMCMIFMHCHJ { static constexpr ::std::uintptr_t rva = 0x17210CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCMIFMHCHJ"; using Fn = Fn_GMCMIFMHCHJ; };
    ::System::Void GMCMIFMHCHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_GMCMIFMHCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_GMCMIFMHCHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFPJPKJDECJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFPJPKJDECJ { static constexpr ::std::uintptr_t rva = 0x17210DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPJPKJDECJ"; using Fn = Fn_OFPJPKJDECJ; };
    ::System::Void OFPJPKJDECJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_OFPJPKJDECJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_OFPJPKJDECJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOBEKJPDMDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOBEKJPDMDC { static constexpr ::std::uintptr_t rva = 0x17210EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBEKJPDMDC"; using Fn = Fn_DOBEKJPDMDC; };
    ::System::Void DOBEKJPDMDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_DOBEKJPDMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_DOBEKJPDMDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHHEDIDPAHG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHHEDIDPAHG { static constexpr ::std::uintptr_t rva = 0x17210F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHEDIDPAHG"; using Fn = Fn_NHHEDIDPAHG; };
    ::System::Boolean NHHEDIDPAHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJBPDJBJLFI_NHHEDIDPAHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJBPDJBJLFI_NHHEDIDPAHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJBPDJBJLFI) == 0xA8, "FJBPDJBJLFI size mismatch");
static_assert(offsetof(FJBPDJBJLFI, GIMAEGBDOBL) == 0x68, "FJBPDJBJLFI.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, HPCAJDKDMEI) == 0x70, "FJBPDJBJLFI.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, PIDMCEILGKI) == 0x78, "FJBPDJBJLFI.PIDMCEILGKI offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, IAHCEGHHCKB) == 0x80, "FJBPDJBJLFI.IAHCEGHHCKB offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, GOBAHDNAOLK) == 0x88, "FJBPDJBJLFI.GOBAHDNAOLK offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, ELMENNNFEJC) == 0x90, "FJBPDJBJLFI.ELMENNNFEJC offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, LMOMJGDIBBE) == 0x98, "FJBPDJBJLFI.LMOMJGDIBBE offset mismatch");
static_assert(offsetof(FJBPDJBJLFI, GJGHPFBFBII) == 0xA0, "FJBPDJBJLFI.GJGHPFBFBII offset mismatch");
UNITYSDK_DIAG_POP
