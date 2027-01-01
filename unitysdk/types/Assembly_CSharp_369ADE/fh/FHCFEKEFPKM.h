#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FHCFEKEFPKM_CTOR_OFFSET UNITYSDK_OFFSET(0x171C21C0)
#define FHCFEKEFPKM_ONBIND_OFFSET UNITYSDK_OFFSET(0x171C1650)
#define FHCFEKEFPKM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x171C1840)
#define FHCFEKEFPKM_GCBPNCJIDNG_OFFSET UNITYSDK_OFFSET(0x171C1CA0)
#define FHCFEKEFPKM_GEFDFLMKNHI_OFFSET UNITYSDK_OFFSET(0x171C1980)
#define FHCFEKEFPKM_HAGHLMJJPKI_OFFSET UNITYSDK_OFFSET(0x171C1D80)
#define FHCFEKEFPKM_AKAEGLAAKAA_OFFSET UNITYSDK_OFFSET(0x171C1E00)
#define FHCFEKEFPKM_CIBEIOEJGDN_OFFSET UNITYSDK_OFFSET(0x171C1E90)
#define FHCFEKEFPKM_CGDHDBMIMOA_OFFSET UNITYSDK_OFFSET(0x171C1F20)
#define FHCFEKEFPKM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x171C1FB0)
#define FHCFEKEFPKM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x171C20D0)

namespace offsets {
struct FHCFEKEFPKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75054u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x68u;
    static constexpr ::std::size_t kField_KGMDBKMPJIL = 0x70u;
    static constexpr ::std::size_t kField_FKCDFLJLPCA = 0x78u;
    static constexpr ::std::size_t kField_DEILOFCIGJF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C21C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x171C1650u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x171C1840u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_GCBPNCJIDNG = 0x171C1CA0u;
    static constexpr ::std::uintptr_t kRva_GEFDFLMKNHI = 0x171C1980u;
    static constexpr ::std::uintptr_t kRva_HAGHLMJJPKI = 0x171C1D80u;
    static constexpr ::std::uintptr_t kRva_AKAEGLAAKAA = 0x171C1E00u;
    static constexpr ::std::uintptr_t kRva_CIBEIOEJGDN = 0x171C1E90u;
    static constexpr ::std::uintptr_t kRva_CGDHDBMIMOA = 0x171C1F20u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x171C1FB0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x171C20D0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHCFEKEFPKM_TypeDefinitionIndex = 75054u;
#pragma pack(push, 1)
class FHCFEKEFPKM : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x68
    ::UnityEngine::Transform* KGMDBKMPJIL; // 0x70
    ::UnityEngine::Transform* FKCDFLJLPCA; // 0x78
    ::RPG::Client::DiscreteBar* DEILOFCIGJF; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x171C1650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x171C1840u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GCBPNCJIDNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCBPNCJIDNG { static constexpr ::std::uintptr_t rva = 0x171C1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBPNCJIDNG"; using Fn = Fn_GCBPNCJIDNG; };
    ::System::Void GCBPNCJIDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_GCBPNCJIDNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_GCBPNCJIDNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEFDFLMKNHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEFDFLMKNHI { static constexpr ::std::uintptr_t rva = 0x171C1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFDFLMKNHI"; using Fn = Fn_GEFDFLMKNHI; };
    ::System::Void GEFDFLMKNHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_GEFDFLMKNHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_GEFDFLMKNHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAGHLMJJPKI = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HAGHLMJJPKI { static constexpr ::std::uintptr_t rva = 0x171C1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGHLMJJPKI"; using Fn = Fn_HAGHLMJJPKI; };
    ::System::Int32 HAGHLMJJPKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_HAGHLMJJPKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_HAGHLMJJPKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKAEGLAAKAA = ::System::String* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AKAEGLAAKAA { static constexpr ::std::uintptr_t rva = 0x171C1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAEGLAAKAA"; using Fn = Fn_AKAEGLAAKAA; };
    ::System::String* AKAEGLAAKAA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_AKAEGLAAKAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_AKAEGLAAKAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIBEIOEJGDN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIBEIOEJGDN { static constexpr ::std::uintptr_t rva = 0x171C1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBEIOEJGDN"; using Fn = Fn_CIBEIOEJGDN; };
    ::System::Void CIBEIOEJGDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_CIBEIOEJGDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_CIBEIOEJGDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGDHDBMIMOA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGDHDBMIMOA { static constexpr ::std::uintptr_t rva = 0x171C1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDHDBMIMOA"; using Fn = Fn_CGDHDBMIMOA; };
    ::System::Void CGDHDBMIMOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_CGDHDBMIMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_CGDHDBMIMOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x171C1FB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x171C20D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHCFEKEFPKM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHCFEKEFPKM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHCFEKEFPKM) == 0x88, "FHCFEKEFPKM size mismatch");
static_assert(offsetof(FHCFEKEFPKM, GEPFFDDHPAI) == 0x68, "FHCFEKEFPKM.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(FHCFEKEFPKM, KGMDBKMPJIL) == 0x70, "FHCFEKEFPKM.KGMDBKMPJIL offset mismatch");
static_assert(offsetof(FHCFEKEFPKM, FKCDFLJLPCA) == 0x78, "FHCFEKEFPKM.FKCDFLJLPCA offset mismatch");
static_assert(offsetof(FHCFEKEFPKM, DEILOFCIGJF) == 0x80, "FHCFEKEFPKM.DEILOFCIGJF offset mismatch");
UNITYSDK_DIAG_POP
