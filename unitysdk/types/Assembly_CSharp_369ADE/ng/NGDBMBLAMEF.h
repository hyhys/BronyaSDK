#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NGDBMBLAMEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCC26130)
#define NGDBMBLAMEF_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCC259F0)
#define NGDBMBLAMEF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCC25B60)
#define NGDBMBLAMEF_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0xCC25D10)
#define NGDBMBLAMEF_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xCC25D60)
#define NGDBMBLAMEF_GHNLJPHHJNL_OFFSET UNITYSDK_OFFSET(0xCC25DD0)
#define NGDBMBLAMEF_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCC25BC0)
#define NGDBMBLAMEF_GGKFMIOMFKN_OFFSET UNITYSDK_OFFSET(0xCC25E20)
#define NGDBMBLAMEF_MFKLBELIIFD_OFFSET UNITYSDK_OFFSET(0xCC25EC0)
#define NGDBMBLAMEF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCC25FC0)
#define NGDBMBLAMEF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCC26090)

namespace offsets {
struct NGDBMBLAMEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74958u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x68u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x70u;
    static constexpr ::std::size_t kField_JABHNGNBIOL = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC26130u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCC259F0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCC25B60u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0xCC25D10u;
    static constexpr int kSlot_CAGIAMEFOLL = 18;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xCC25D60u;
    static constexpr ::std::uintptr_t kRva_GHNLJPHHJNL = 0xCC25DD0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCC25BC0u;
    static constexpr ::std::uintptr_t kRva_GGKFMIOMFKN = 0xCC25E20u;
    static constexpr ::std::uintptr_t kRva_MFKLBELIIFD = 0xCC25EC0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCC25FC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCC26090u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGDBMBLAMEF_TypeDefinitionIndex = 74958u;
#pragma pack(push, 1)
class NGDBMBLAMEF : public ::FMPCODLIOLG {
public:
    ::KLJLODIBPDF* EAGJDPFNCPF; // 0x68
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x70
    ::EMPEMOHABKH* JABHNGNBIOL; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC26130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCC259F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCC25B60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0xCC25D10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xCC25D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHNLJPHHJNL = ::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*);
    struct Hook_GHNLJPHHJNL { static constexpr ::std::uintptr_t rva = 0xCC25DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNLJPHHJNL"; using Fn = Fn_GHNLJPHHJNL; };
    ::System::Void GHNLJPHHJNL(::KLJLODIBPDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_GHNLJPHHJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJLODIBPDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_GHNLJPHHJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCC25BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGKFMIOMFKN = ::EMPEMOHABKH* (*)(void*, const ::MethodInfo*);
    struct Hook_GGKFMIOMFKN { static constexpr ::std::uintptr_t rva = 0xCC25E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKFMIOMFKN"; using Fn = Fn_GGKFMIOMFKN; };
    ::EMPEMOHABKH* GGKFMIOMFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_GGKFMIOMFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMPEMOHABKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_GGKFMIOMFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFKLBELIIFD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFKLBELIIFD { static constexpr ::std::uintptr_t rva = 0xCC25EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKLBELIIFD"; using Fn = Fn_MFKLBELIIFD; };
    ::System::Void MFKLBELIIFD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_MFKLBELIIFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_MFKLBELIIFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCC25FC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCC26090u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGDBMBLAMEF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGDBMBLAMEF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGDBMBLAMEF) == 0x80, "NGDBMBLAMEF size mismatch");
static_assert(offsetof(NGDBMBLAMEF, EAGJDPFNCPF) == 0x68, "NGDBMBLAMEF.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(NGDBMBLAMEF, GEAHNEAGEBG) == 0x70, "NGDBMBLAMEF.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(NGDBMBLAMEF, JABHNGNBIOL) == 0x78, "NGDBMBLAMEF.JABHNGNBIOL offset mismatch");
UNITYSDK_DIAG_POP
