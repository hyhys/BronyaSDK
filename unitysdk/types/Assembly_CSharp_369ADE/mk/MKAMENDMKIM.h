#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MKAMENDMKIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9CC020)
#define MKAMENDMKIM_ONBIND_OFFSET UNITYSDK_OFFSET(0xC9CB450)
#define MKAMENDMKIM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC9CB6B0)
#define MKAMENDMKIM_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC9CB730)
#define MKAMENDMKIM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC9CB810)
#define MKAMENDMKIM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC9CB9E0)
#define MKAMENDMKIM_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC9CBA80)
#define MKAMENDMKIM_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0xC9CB860)
#define MKAMENDMKIM_AHMLHFNPFGJ_OFFSET UNITYSDK_OFFSET(0xC9CBB80)
#define MKAMENDMKIM_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0xC9CBBF0)
#define MKAMENDMKIM_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xC9CBD90)
#define MKAMENDMKIM_DBINAKJAFNB_OFFSET UNITYSDK_OFFSET(0xC9CBB10)
#define MKAMENDMKIM_CNOFDFELGKJ_OFFSET UNITYSDK_OFFSET(0xC9CBCD0)
#define MKAMENDMKIM_CKAKLDIKNDH_OFFSET UNITYSDK_OFFSET(0xC9CBDF0)
#define MKAMENDMKIM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9CBEB0)
#define MKAMENDMKIM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9CBF80)

namespace offsets {
struct MKAMENDMKIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74701u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFNHNKHJGAC = 0x68u;
    static constexpr ::std::size_t kField_BCBPKMLGMEC = 0x70u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x78u;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x80u;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x88u;
    static constexpr ::std::size_t kField_BEHLFAEJFEH = 0x90u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9CC020u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC9CB450u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC9CB6B0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC9CB730u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC9CB810u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC9CB9E0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC9CBA80u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_MIIHAJHPKAF = 0xC9CB860u;
    static constexpr ::std::uintptr_t kRva_AHMLHFNPFGJ = 0xC9CBB80u;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0xC9CBBF0u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xC9CBD90u;
    static constexpr ::std::uintptr_t kRva_DBINAKJAFNB = 0xC9CBB10u;
    static constexpr ::std::uintptr_t kRva_CNOFDFELGKJ = 0xC9CBCD0u;
    static constexpr ::std::uintptr_t kRva_CKAKLDIKNDH = 0xC9CBDF0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC9CBEB0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC9CBF80u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKAMENDMKIM_TypeDefinitionIndex = 74701u;
#pragma pack(push, 1)
class MKAMENDMKIM : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* HFNHNKHJGAC; // 0x68
    ::UnityEngine::Transform* BCBPKMLGMEC; // 0x70
    ::IGKFNIEJGLM PMECLILMEDH; // 0x78
    ::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x80
    ::KLJLODIBPDF* EAGJDPFNCPF; // 0x88
    ::FFHFKMBCACN* BEHLFAEJFEH; // 0x90
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9CC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC9CB450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC9CB6B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC9CB730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC9CB810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC9CB9E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC9CBA80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_MIIHAJHPKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIHAJHPKAF { static constexpr ::std::uintptr_t rva = 0xC9CB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIHAJHPKAF"; using Fn = Fn_MIIHAJHPKAF; };
    ::System::Void MIIHAJHPKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_MIIHAJHPKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_MIIHAJHPKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHMLHFNPFGJ = ::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*);
    struct Hook_AHMLHFNPFGJ { static constexpr ::std::uintptr_t rva = 0xC9CBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMLHFNPFGJ"; using Fn = Fn_AHMLHFNPFGJ; };
    ::KCMGAIFFBPL* AHMLHFNPFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_AHMLHFNPFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_AHMLHFNPFGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0xC9CBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xC9CBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBINAKJAFNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBINAKJAFNB { static constexpr ::std::uintptr_t rva = 0xC9CBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBINAKJAFNB"; using Fn = Fn_DBINAKJAFNB; };
    ::System::Void DBINAKJAFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_DBINAKJAFNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_DBINAKJAFNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNOFDFELGKJ = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_CNOFDFELGKJ { static constexpr ::std::uintptr_t rva = 0xC9CBCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNOFDFELGKJ"; using Fn = Fn_CNOFDFELGKJ; };
    ::System::Void CNOFDFELGKJ(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_CNOFDFELGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_CNOFDFELGKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKAKLDIKNDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKAKLDIKNDH { static constexpr ::std::uintptr_t rva = 0xC9CBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAKLDIKNDH"; using Fn = Fn_CKAKLDIKNDH; };
    ::System::Void CKAKLDIKNDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_CKAKLDIKNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_CKAKLDIKNDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC9CBEB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC9CBF80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKAMENDMKIM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKAMENDMKIM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKAMENDMKIM) == 0xA0, "MKAMENDMKIM size mismatch");
static_assert(offsetof(MKAMENDMKIM, HFNHNKHJGAC) == 0x68, "MKAMENDMKIM.HFNHNKHJGAC offset mismatch");
static_assert(offsetof(MKAMENDMKIM, BCBPKMLGMEC) == 0x70, "MKAMENDMKIM.BCBPKMLGMEC offset mismatch");
static_assert(offsetof(MKAMENDMKIM, PMECLILMEDH) == 0x78, "MKAMENDMKIM.PMECLILMEDH offset mismatch");
static_assert(offsetof(MKAMENDMKIM, PFBLCICMBBK) == 0x80, "MKAMENDMKIM.PFBLCICMBBK offset mismatch");
static_assert(offsetof(MKAMENDMKIM, EAGJDPFNCPF) == 0x88, "MKAMENDMKIM.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(MKAMENDMKIM, BEHLFAEJFEH) == 0x90, "MKAMENDMKIM.BEHLFAEJFEH offset mismatch");
static_assert(offsetof(MKAMENDMKIM, KAKEIDJDNHJ) == 0x98, "MKAMENDMKIM.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
