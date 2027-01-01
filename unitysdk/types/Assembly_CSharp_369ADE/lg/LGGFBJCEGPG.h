#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define LGGFBJCEGPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC68A190)
#define LGGFBJCEGPG_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC689090)
#define LGGFBJCEGPG_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC6891F0)
#define LGGFBJCEGPG_IPGJIOKKEHO_OFFSET UNITYSDK_OFFSET(0xC689250)
#define LGGFBJCEGPG_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC689350)
#define LGGFBJCEGPG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC689400)
#define LGGFBJCEGPG_ONBIND_OFFSET UNITYSDK_OFFSET(0xC689570)
#define LGGFBJCEGPG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC6896B0)
#define LGGFBJCEGPG_EHEPDFDHDCK_OFFSET UNITYSDK_OFFSET(0xC689740)
#define LGGFBJCEGPG_LELBGCPANNC_OFFSET UNITYSDK_OFFSET(0xC689860)
#define LGGFBJCEGPG_NGHIJFHLNFH_OFFSET UNITYSDK_OFFSET(0xC689180)
#define LGGFBJCEGPG_NCHCJCGGIEP_OFFSET UNITYSDK_OFFSET(0xC689A60)
#define LGGFBJCEGPG_NBDOCFEFJKL_OFFSET UNITYSDK_OFFSET(0xC689C20)
#define LGGFBJCEGPG_CPOINFFGEBC_OFFSET UNITYSDK_OFFSET(0xC6899B0)
#define LGGFBJCEGPG_LOFNKMINKEK_OFFSET UNITYSDK_OFFSET(0xC689D90)
#define LGGFBJCEGPG_KDLKDJDPAAM_OFFSET UNITYSDK_OFFSET(0xC689E90)
#define LGGFBJCEGPG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC689F80)
#define LGGFBJCEGPG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC68A0A0)

namespace offsets {
struct LGGFBJCEGPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75031u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFHCKNBBABN = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_HLIJDBKEOEI = 0x78u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x80u;
    static constexpr ::std::size_t kField_OOBBKONNJDO = 0x88u;
    static constexpr ::std::size_t kField_NMMGIDOGGGD = 0x90u;
    static constexpr ::std::size_t kField_DCFCAKPKHAD = 0x98u;
    static constexpr ::std::size_t kField_JFPMEMAHBKH = 0xA0u;
    static constexpr ::std::size_t kField_APIAMEAEJJF = 0xA1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68A190u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC689090u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC6891F0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_IPGJIOKKEHO = 0xC689250u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC689350u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC689400u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC689570u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC6896B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EHEPDFDHDCK = 0xC689740u;
    static constexpr ::std::uintptr_t kRva_LELBGCPANNC = 0xC689860u;
    static constexpr ::std::uintptr_t kRva_NGHIJFHLNFH = 0xC689180u;
    static constexpr ::std::uintptr_t kRva_NCHCJCGGIEP = 0xC689A60u;
    static constexpr ::std::uintptr_t kRva_NBDOCFEFJKL = 0xC689C20u;
    static constexpr ::std::uintptr_t kRva_CPOINFFGEBC = 0xC6899B0u;
    static constexpr ::std::uintptr_t kRva_LOFNKMINKEK = 0xC689D90u;
    static constexpr ::std::uintptr_t kRva_KDLKDJDPAAM = 0xC689E90u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC689F80u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC68A0A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGFBJCEGPG_TypeDefinitionIndex = 75031u;
#pragma pack(push, 1)
class LGGFBJCEGPG : public ::FMPCODLIOLG {
public:
    ::HAOCAPILIGF__EBCJKNBODHA* JFHCKNBBABN; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::MCCDDHMMJOP* HLIJDBKEOEI; // 0x78
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x80
    ::BJNKANPCBEB* OOBBKONNJDO; // 0x88
    ::CDKKPFHIFLA* NMMGIDOGGGD; // 0x90
    ::UnityEngine::Transform* DCFCAKPKHAD; // 0x98
    ::System::Boolean JFPMEMAHBKH; // 0xA0
    ::System::Boolean APIAMEAEJJF; // 0xA1
    ::std::uint8_t _tail_pad_0xA2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC689090u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC6891F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IPGJIOKKEHO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPGJIOKKEHO { static constexpr ::std::uintptr_t rva = 0xC689250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGJIOKKEHO"; using Fn = Fn_IPGJIOKKEHO; };
    ::System::Void IPGJIOKKEHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_IPGJIOKKEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_IPGJIOKKEHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC689350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC689400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC689570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC6896B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EHEPDFDHDCK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHEPDFDHDCK { static constexpr ::std::uintptr_t rva = 0xC689740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEPDFDHDCK"; using Fn = Fn_EHEPDFDHDCK; };
    ::System::Void EHEPDFDHDCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_EHEPDFDHDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_EHEPDFDHDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LELBGCPANNC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LELBGCPANNC { static constexpr ::std::uintptr_t rva = 0xC689860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELBGCPANNC"; using Fn = Fn_LELBGCPANNC; };
    ::System::Void LELBGCPANNC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_LELBGCPANNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_LELBGCPANNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGHIJFHLNFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NGHIJFHLNFH { static constexpr ::std::uintptr_t rva = 0xC689180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGHIJFHLNFH"; using Fn = Fn_NGHIJFHLNFH; };
    ::System::Void NGHIJFHLNFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_NGHIJFHLNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_NGHIJFHLNFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCHCJCGGIEP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NCHCJCGGIEP { static constexpr ::std::uintptr_t rva = 0xC689A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHCJCGGIEP"; using Fn = Fn_NCHCJCGGIEP; };
    ::System::Void NCHCJCGGIEP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_NCHCJCGGIEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_NCHCJCGGIEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBDOCFEFJKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBDOCFEFJKL { static constexpr ::std::uintptr_t rva = 0xC689C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDOCFEFJKL"; using Fn = Fn_NBDOCFEFJKL; };
    ::System::Void NBDOCFEFJKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_NBDOCFEFJKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_NBDOCFEFJKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPOINFFGEBC = ::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*);
    struct Hook_CPOINFFGEBC { static constexpr ::std::uintptr_t rva = 0xC6899B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPOINFFGEBC"; using Fn = Fn_CPOINFFGEBC; };
    ::RPG::Client::BattleMonsterCustomizedWeaknessSource* CPOINFFGEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_CPOINFFGEBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_CPOINFFGEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFNKMINKEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOFNKMINKEK { static constexpr ::std::uintptr_t rva = 0xC689D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFNKMINKEK"; using Fn = Fn_LOFNKMINKEK; };
    ::System::Void LOFNKMINKEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_LOFNKMINKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_LOFNKMINKEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDLKDJDPAAM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDLKDJDPAAM { static constexpr ::std::uintptr_t rva = 0xC689E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLKDJDPAAM"; using Fn = Fn_KDLKDJDPAAM; };
    ::System::Void KDLKDJDPAAM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_KDLKDJDPAAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_KDLKDJDPAAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC689F80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC68A0A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGFBJCEGPG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGFBJCEGPG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGFBJCEGPG) == 0xA8, "LGGFBJCEGPG size mismatch");
static_assert(offsetof(LGGFBJCEGPG, JFHCKNBBABN) == 0x68, "LGGFBJCEGPG.JFHCKNBBABN offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, KAKEIDJDNHJ) == 0x70, "LGGFBJCEGPG.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, HLIJDBKEOEI) == 0x78, "LGGFBJCEGPG.HLIJDBKEOEI offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, FGCIJADADDA) == 0x80, "LGGFBJCEGPG.FGCIJADADDA offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, OOBBKONNJDO) == 0x88, "LGGFBJCEGPG.OOBBKONNJDO offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, NMMGIDOGGGD) == 0x90, "LGGFBJCEGPG.NMMGIDOGGGD offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, DCFCAKPKHAD) == 0x98, "LGGFBJCEGPG.DCFCAKPKHAD offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, JFPMEMAHBKH) == 0xA0, "LGGFBJCEGPG.JFPMEMAHBKH offset mismatch");
static_assert(offsetof(LGGFBJCEGPG, APIAMEAEJJF) == 0xA1, "LGGFBJCEGPG.APIAMEAEJJF offset mismatch");
UNITYSDK_DIAG_POP
