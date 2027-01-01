#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jk/JKHCFCIMIBJ.h"

#define BKMPDMKHBOK_CTOR_OFFSET UNITYSDK_OFFSET(0xCACA500)
#define BKMPDMKHBOK_ONBIND_OFFSET UNITYSDK_OFFSET(0xCAC9910)
#define BKMPDMKHBOK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCAC9A00)
#define BKMPDMKHBOK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCAC9B10)
#define BKMPDMKHBOK_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xCAC9EC0)
#define BKMPDMKHBOK_ONRETURN_OFFSET UNITYSDK_OFFSET(0xCAC9FB0)
#define BKMPDMKHBOK_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xCAC9AB0)
#define BKMPDMKHBOK_DEOCOHMHHEA_OFFSET UNITYSDK_OFFSET(0xCACA130)
#define BKMPDMKHBOK_DBFINJHALNL_OFFSET UNITYSDK_OFFSET(0xCAC9B60)
#define BKMPDMKHBOK_DBLIALBBCII_OFFSET UNITYSDK_OFFSET(0xCACA090)
#define BKMPDMKHBOK_GCPKEEMKGGF_OFFSET UNITYSDK_OFFSET(0xCACA1A0)
#define BKMPDMKHBOK_DGJLHNMLEIJ_OFFSET UNITYSDK_OFFSET(0xCACA210)
#define BKMPDMKHBOK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCACA390)
#define BKMPDMKHBOK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCACA460)

namespace offsets {
struct BKMPDMKHBOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74669u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJNLPKCEIE = 0x68u;
    static constexpr ::std::size_t kField_DIMFIPKFFGA = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_LGNIFMDFDCK = 0x80u;
    static constexpr ::std::size_t kField_CNNFCEEIJAB = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACA500u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCAC9910u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCAC9A00u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCAC9B10u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xCAC9EC0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xCAC9FB0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0xCAC9AB0u;
    static constexpr ::std::uintptr_t kRva_DEOCOHMHHEA = 0xCACA130u;
    static constexpr ::std::uintptr_t kRva_DBFINJHALNL = 0xCAC9B60u;
    static constexpr ::std::uintptr_t kRva_DBLIALBBCII = 0xCACA090u;
    static constexpr ::std::uintptr_t kRva_GCPKEEMKGGF = 0xCACA1A0u;
    static constexpr ::std::uintptr_t kRva_DGJLHNMLEIJ = 0xCACA210u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCACA390u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCACA460u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKMPDMKHBOK_TypeDefinitionIndex = 74669u;
#pragma pack(push, 1)
class BKMPDMKHBOK : public ::FMPCODLIOLG {
public:
    ::System::String* NHJNLPKCEIE; // 0x68
    ::KJLPEOPGAMA* DIMFIPKFFGA; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::UnityEngine::Transform* LGNIFMDFDCK; // 0x80
    ::ANJIIFAPKCD* CNNFCEEIJAB; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCAC9910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCAC9A00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCAC9B10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xCAC9EC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xCAC9FB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0xCAC9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_LIDKFDENKAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEOCOHMHHEA = ::System::Void (*)(void*, ::JKHCFCIMIBJ, const ::MethodInfo*);
    struct Hook_DEOCOHMHHEA { static constexpr ::std::uintptr_t rva = 0xCACA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOCOHMHHEA"; using Fn = Fn_DEOCOHMHHEA; };
    ::System::Void DEOCOHMHHEA(::JKHCFCIMIBJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_DEOCOHMHHEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKHCFCIMIBJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_DEOCOHMHHEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBFINJHALNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFINJHALNL { static constexpr ::std::uintptr_t rva = 0xCAC9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFINJHALNL"; using Fn = Fn_DBFINJHALNL; };
    ::System::Void DBFINJHALNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_DBFINJHALNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_DBFINJHALNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBLIALBBCII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBLIALBBCII { static constexpr ::std::uintptr_t rva = 0xCACA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLIALBBCII"; using Fn = Fn_DBLIALBBCII; };
    ::System::Void DBLIALBBCII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_DBLIALBBCII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_DBLIALBBCII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCPKEEMKGGF = ::System::String* (*)(void*, ::RPG::GameCore::ElationEchoPointUIType, const ::MethodInfo*);
    struct Hook_GCPKEEMKGGF { static constexpr ::std::uintptr_t rva = 0xCACA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPKEEMKGGF"; using Fn = Fn_GCPKEEMKGGF; };
    ::System::String* GCPKEEMKGGF(::RPG::GameCore::ElationEchoPointUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_GCPKEEMKGGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::ElationEchoPointUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_GCPKEEMKGGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJLHNMLEIJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGJLHNMLEIJ { static constexpr ::std::uintptr_t rva = 0xCACA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJLHNMLEIJ"; using Fn = Fn_DGJLHNMLEIJ; };
    ::System::Void DGJLHNMLEIJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_DGJLHNMLEIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_DGJLHNMLEIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCACA390u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCACA460u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPDMKHBOK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPDMKHBOK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKMPDMKHBOK) == 0x90, "BKMPDMKHBOK size mismatch");
static_assert(offsetof(BKMPDMKHBOK, NHJNLPKCEIE) == 0x68, "BKMPDMKHBOK.NHJNLPKCEIE offset mismatch");
static_assert(offsetof(BKMPDMKHBOK, DIMFIPKFFGA) == 0x70, "BKMPDMKHBOK.DIMFIPKFFGA offset mismatch");
static_assert(offsetof(BKMPDMKHBOK, KAKEIDJDNHJ) == 0x78, "BKMPDMKHBOK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BKMPDMKHBOK, LGNIFMDFDCK) == 0x80, "BKMPDMKHBOK.LGNIFMDFDCK offset mismatch");
static_assert(offsetof(BKMPDMKHBOK, CNNFCEEIJAB) == 0x88, "BKMPDMKHBOK.CNNFCEEIJAB offset mismatch");
UNITYSDK_DIAG_POP
