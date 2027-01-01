#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHMMEEMJOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PBDJFDBEDCL_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F5740)
#define PBDJFDBEDCL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD0F4CB0)
#define PBDJFDBEDCL_ONBIND_OFFSET UNITYSDK_OFFSET(0xD0F4D90)
#define PBDJFDBEDCL_PIIINLMDBMJ_OFFSET UNITYSDK_OFFSET(0xD0F4EB0)
#define PBDJFDBEDCL_EMLFFGPEEMD_OFFSET UNITYSDK_OFFSET(0xD0F4F90)
#define PBDJFDBEDCL_MEPFNJJDBMJ_OFFSET UNITYSDK_OFFSET(0xD0F5050)
#define PBDJFDBEDCL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD0F5100)
#define PBDJFDBEDCL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD0F5200)
#define PBDJFDBEDCL_BNCHHCGENKE_OFFSET UNITYSDK_OFFSET(0xD0F52F0)
#define PBDJFDBEDCL_IGMFCMMBJKK_OFFSET UNITYSDK_OFFSET(0xD0F5190)
#define PBDJFDBEDCL_DHEJAGFIEBA_OFFSET UNITYSDK_OFFSET(0xD0F5370)
#define PBDJFDBEDCL_KLPENANMIMO_OFFSET UNITYSDK_OFFSET(0xD0F5440)
#define PBDJFDBEDCL_EOFNEOKIHME_OFFSET UNITYSDK_OFFSET(0xD0F54D0)
#define PBDJFDBEDCL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD0F55D0)
#define PBDJFDBEDCL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD0F56A0)

namespace offsets {
struct PBDJFDBEDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75458u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHNOGCBHACN = 0x170u;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x178u;
    static constexpr ::std::size_t kField_KONBDNNCNKL = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F5740u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD0F4CB0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD0F4D90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PIIINLMDBMJ = 0xD0F4EB0u;
    static constexpr int kSlot_PIIINLMDBMJ = 34;
    static constexpr ::std::uintptr_t kRva_EMLFFGPEEMD = 0xD0F4F90u;
    static constexpr int kSlot_EMLFFGPEEMD = 31;
    static constexpr ::std::uintptr_t kRva_MEPFNJJDBMJ = 0xD0F5050u;
    static constexpr int kSlot_MEPFNJJDBMJ = 32;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD0F5100u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD0F5200u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_BNCHHCGENKE = 0xD0F52F0u;
    static constexpr ::std::uintptr_t kRva_IGMFCMMBJKK = 0xD0F5190u;
    static constexpr ::std::uintptr_t kRva_DHEJAGFIEBA = 0xD0F5370u;
    static constexpr ::std::uintptr_t kRva_KLPENANMIMO = 0xD0F5440u;
    static constexpr ::std::uintptr_t kRva_EOFNEOKIHME = 0xD0F54D0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD0F55D0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD0F56A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDJFDBEDCL_TypeDefinitionIndex = 75458u;
#pragma pack(push, 1)
class PBDJFDBEDCL : public ::GJPBCNIIEOB {
public:
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* EHNOGCBHACN; // 0x170
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x178
    ::AIFAHLNOMGK* KONBDNNCNKL; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD0F4CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD0F4D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PIIINLMDBMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIIINLMDBMJ { static constexpr ::std::uintptr_t rva = 0xD0F4EB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "PIIINLMDBMJ"; using Fn = Fn_PIIINLMDBMJ; };
    ::System::Void PIIINLMDBMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_PIIINLMDBMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_PIIINLMDBMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIINLMDBMJ(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_EMLFFGPEEMD = ::System::Boolean (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*);
    struct Hook_EMLFFGPEEMD { static constexpr ::std::uintptr_t rva = 0xD0F4F90u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EMLFFGPEEMD"; using Fn = Fn_EMLFFGPEEMD; };
    ::System::Boolean EMLFFGPEEMD(::BAHMMEEMJOB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_EMLFFGPEEMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_EMLFFGPEEMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EMLFFGPEEMD(::BAHMMEEMJOB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_MEPFNJJDBMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEPFNJJDBMJ { static constexpr ::std::uintptr_t rva = 0xD0F5050u; static constexpr int slot = 32; static constexpr ::std::string_view name = "MEPFNJJDBMJ"; using Fn = Fn_MEPFNJJDBMJ; };
    ::System::Void MEPFNJJDBMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_MEPFNJJDBMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_MEPFNJJDBMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEPFNJJDBMJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD0F5100u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD0F5200u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_BNCHHCGENKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNCHHCGENKE { static constexpr ::std::uintptr_t rva = 0xD0F52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCHHCGENKE"; using Fn = Fn_BNCHHCGENKE; };
    ::System::Void BNCHHCGENKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_BNCHHCGENKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_BNCHHCGENKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMFCMMBJKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGMFCMMBJKK { static constexpr ::std::uintptr_t rva = 0xD0F5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMFCMMBJKK"; using Fn = Fn_IGMFCMMBJKK; };
    ::System::Void IGMFCMMBJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_IGMFCMMBJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_IGMFCMMBJKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHEJAGFIEBA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DHEJAGFIEBA { static constexpr ::std::uintptr_t rva = 0xD0F5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEJAGFIEBA"; using Fn = Fn_DHEJAGFIEBA; };
    ::System::String* DHEJAGFIEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_DHEJAGFIEBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_DHEJAGFIEBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLPENANMIMO = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_KLPENANMIMO { static constexpr ::std::uintptr_t rva = 0xD0F5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPENANMIMO"; using Fn = Fn_KLPENANMIMO; };
    ::RPG::GameCore::NihiluxElationUIType KLPENANMIMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_KLPENANMIMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_KLPENANMIMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOFNEOKIHME = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOFNEOKIHME { static constexpr ::std::uintptr_t rva = 0xD0F54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFNEOKIHME"; using Fn = Fn_EOFNEOKIHME; };
    ::System::Void EOFNEOKIHME(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_EOFNEOKIHME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_EOFNEOKIHME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD0F55D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD0F56A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDJFDBEDCL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDJFDBEDCL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDJFDBEDCL) == 0x188, "PBDJFDBEDCL size mismatch");
static_assert(offsetof(PBDJFDBEDCL, EHNOGCBHACN) == 0x170, "PBDJFDBEDCL.EHNOGCBHACN offset mismatch");
static_assert(offsetof(PBDJFDBEDCL, GIMAEGBDOBL) == 0x178, "PBDJFDBEDCL.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(PBDJFDBEDCL, KONBDNNCNKL) == 0x180, "PBDJFDBEDCL.KONBDNNCNKL offset mismatch");
UNITYSDK_DIAG_POP
