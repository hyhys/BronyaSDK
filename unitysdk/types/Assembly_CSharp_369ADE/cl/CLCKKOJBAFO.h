#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CLCKKOJBAFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED48FD0)
#define CLCKKOJBAFO_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xED483E0)
#define CLCKKOJBAFO_ONRETURN_OFFSET UNITYSDK_OFFSET(0xED484A0)
#define CLCKKOJBAFO_OIDJJLPLMHK_OFFSET UNITYSDK_OFFSET(0xED48450)
#define CLCKKOJBAFO_ONBIND_OFFSET UNITYSDK_OFFSET(0xED48640)
#define CLCKKOJBAFO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xED48700)
#define CLCKKOJBAFO_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xED48870)
#define CLCKKOJBAFO_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xED488E0)
#define CLCKKOJBAFO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xED489C0)
#define CLCKKOJBAFO_EHEPDFDHDCK_OFFSET UNITYSDK_OFFSET(0xED48A10)
#define CLCKKOJBAFO_FNKFKLJFODH_OFFSET UNITYSDK_OFFSET(0xED48AD0)
#define CLCKKOJBAFO_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xED48520)
#define CLCKKOJBAFO_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xED48B20)
#define CLCKKOJBAFO_LOFNKMINKEK_OFFSET UNITYSDK_OFFSET(0xED48C00)
#define CLCKKOJBAFO_AKFGMLPHBEO_OFFSET UNITYSDK_OFFSET(0xED48D00)
#define CLCKKOJBAFO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xED48DC0)
#define CLCKKOJBAFO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xED48EE0)

namespace offsets {
struct CLCKKOJBAFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75000u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHGMLMIIFCG = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x78u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED48FD0u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xED483E0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xED484A0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_OIDJJLPLMHK = 0xED48450u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xED48640u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xED48700u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xED48870u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xED488E0u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xED489C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EHEPDFDHDCK = 0xED48A10u;
    static constexpr ::std::uintptr_t kRva_FNKFKLJFODH = 0xED48AD0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xED48520u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xED48B20u;
    static constexpr ::std::uintptr_t kRva_LOFNKMINKEK = 0xED48C00u;
    static constexpr ::std::uintptr_t kRva_AKFGMLPHBEO = 0xED48D00u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xED48DC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xED48EE0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCKKOJBAFO_TypeDefinitionIndex = 75000u;
#pragma pack(push, 1)
class CLCKKOJBAFO : public ::FMPCODLIOLG {
public:
    using LHNCFNPLBFO = ::CLCKKOJBAFO__LHNCFNPLBFO;
    ::BDOPGBJHDKF* JHGMLMIIFCG; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x78
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED48FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xED483E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xED484A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OIDJJLPLMHK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OIDJJLPLMHK { static constexpr ::std::uintptr_t rva = 0xED48450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDJJLPLMHK"; using Fn = Fn_OIDJJLPLMHK; };
    ::System::Void OIDJJLPLMHK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_OIDJJLPLMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_OIDJJLPLMHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xED48640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xED48700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xED48870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xED488E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xED489C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EHEPDFDHDCK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHEPDFDHDCK { static constexpr ::std::uintptr_t rva = 0xED48A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHEPDFDHDCK"; using Fn = Fn_EHEPDFDHDCK; };
    ::System::Void EHEPDFDHDCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_EHEPDFDHDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_EHEPDFDHDCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNKFKLJFODH = ::System::Void (*)(void*, ::RPG::Client::ShowBossInfoParam*, const ::MethodInfo*);
    struct Hook_FNKFKLJFODH { static constexpr ::std::uintptr_t rva = 0xED48AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKFKLJFODH"; using Fn = Fn_FNKFKLJFODH; };
    ::System::Void FNKFKLJFODH(::RPG::Client::ShowBossInfoParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_FNKFKLJFODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShowBossInfoParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_FNKFKLJFODH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xED48520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xED48B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOFNKMINKEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOFNKMINKEK { static constexpr ::std::uintptr_t rva = 0xED48C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFNKMINKEK"; using Fn = Fn_LOFNKMINKEK; };
    ::System::Void LOFNKMINKEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_LOFNKMINKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_LOFNKMINKEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKFGMLPHBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKFGMLPHBEO { static constexpr ::std::uintptr_t rva = 0xED48D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKFGMLPHBEO"; using Fn = Fn_AKFGMLPHBEO; };
    ::System::Void AKFGMLPHBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_AKFGMLPHBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_AKFGMLPHBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xED48DC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xED48EE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCKKOJBAFO) == 0x88, "CLCKKOJBAFO size mismatch");
static_assert(offsetof(CLCKKOJBAFO, JHGMLMIIFCG) == 0x68, "CLCKKOJBAFO.JHGMLMIIFCG offset mismatch");
static_assert(offsetof(CLCKKOJBAFO, KAKEIDJDNHJ) == 0x70, "CLCKKOJBAFO.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(CLCKKOJBAFO, PFBLCICMBBK) == 0x78, "CLCKKOJBAFO.PFBLCICMBBK offset mismatch");
static_assert(offsetof(CLCKKOJBAFO, FGCIJADADDA) == 0x80, "CLCKKOJBAFO.FGCIJADADDA offset mismatch");
UNITYSDK_DIAG_POP
