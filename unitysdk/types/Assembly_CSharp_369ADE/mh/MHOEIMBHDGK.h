#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

#define MHOEIMBHDGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC987E30)
#define MHOEIMBHDGK_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC9870D0)
#define MHOEIMBHDGK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC987240)
#define MHOEIMBHDGK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC9872A0)
#define MHOEIMBHDGK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC987350)
#define MHOEIMBHDGK_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xC9876B0)
#define MHOEIMBHDGK_HPDGNMKIODD_OFFSET UNITYSDK_OFFSET(0xC987900)
#define MHOEIMBHDGK_HPDGNMKIODD_OFFSET_2 UNITYSDK_OFFSET(0xC987A50)
#define MHOEIMBHDGK_PLIFMKMPOAH_OFFSET UNITYSDK_OFFSET(0xC987B00)
#define MHOEIMBHDGK_CDOMMLLDGHF_OFFSET UNITYSDK_OFFSET(0xC987820)
#define MHOEIMBHDGK_AJCEKLOAHDH_OFFSET UNITYSDK_OFFSET(0xC9873A0)
#define MHOEIMBHDGK_PMIOPEECIEL_OFFSET UNITYSDK_OFFSET(0xC987B50)
#define MHOEIMBHDGK_BFBNIOPBGPJ_OFFSET UNITYSDK_OFFSET(0xC987BE0)
#define MHOEIMBHDGK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC987CC0)
#define MHOEIMBHDGK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC987D90)

namespace offsets {
struct MHOEIMBHDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75117u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNOHDMKFCNK = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_EKLJLGGAOLA = 0x78u;
    static constexpr ::std::size_t kField_NGJEPNGFDKL = 0x80u;
    static constexpr ::std::size_t kField_LCEOBHDEKIC = 0x88u;
    static constexpr ::std::size_t kField_FHBNNGCEPFD = 0x89u;
    static constexpr ::std::size_t kField_NHFNIKJPEJM = 0x8Au;
    static constexpr ::std::size_t kField_EJKCNMGEKBG = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC987E30u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC9870D0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC987240u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC9872A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC987350u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0xC9876B0u;
    static constexpr ::std::uintptr_t kRva_HPDGNMKIODD = 0xC987900u;
    static constexpr ::std::uintptr_t kRva_HPDGNMKIODD_2 = 0xC987A50u;
    static constexpr ::std::uintptr_t kRva_PLIFMKMPOAH = 0xC987B00u;
    static constexpr ::std::uintptr_t kRva_CDOMMLLDGHF = 0xC987820u;
    static constexpr ::std::uintptr_t kRva_AJCEKLOAHDH = 0xC9873A0u;
    static constexpr ::std::uintptr_t kRva_PMIOPEECIEL = 0xC987B50u;
    static constexpr ::std::uintptr_t kRva_BFBNIOPBGPJ = 0xC987BE0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC987CC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC987D90u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHOEIMBHDGK_TypeDefinitionIndex = 75117u;
#pragma pack(push, 1)
class MHOEIMBHDGK : public ::FMPCODLIOLG {
public:
    ::HNLOPNDDJNA* HNOHDMKFCNK; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::EIDGANKEKNL* EKLJLGGAOLA; // 0x78
    ::RPG::Client::PrefabLoadMeta* NGJEPNGFDKL; // 0x80
    ::System::Boolean LCEOBHDEKIC; // 0x88
    ::System::Boolean FHBNNGCEPFD; // 0x89
    ::System::Boolean NHFNIKJPEJM; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::RPG::GameCore::SkillType EJKCNMGEKBG; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC987E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC9870D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC987240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC9872A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC987350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0xC9876B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPDGNMKIODD = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_HPDGNMKIODD { static constexpr ::std::uintptr_t rva = 0xC987900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDGNMKIODD"; using Fn = Fn_HPDGNMKIODD; };
    ::System::Void HPDGNMKIODD(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_HPDGNMKIODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_HPDGNMKIODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPDGNMKIODD_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPDGNMKIODD_2 { static constexpr ::std::uintptr_t rva = 0xC987A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDGNMKIODD"; using Fn = Fn_HPDGNMKIODD_2; };
    ::System::Void HPDGNMKIODD_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_HPDGNMKIODD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_HPDGNMKIODD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLIFMKMPOAH = ::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*);
    struct Hook_PLIFMKMPOAH { static constexpr ::std::uintptr_t rva = 0xC987B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIFMKMPOAH"; using Fn = Fn_PLIFMKMPOAH; };
    ::System::Void PLIFMKMPOAH(::RPG::Client::BattleAlertParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_PLIFMKMPOAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAlertParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_PLIFMKMPOAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDOMMLLDGHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDOMMLLDGHF { static constexpr ::std::uintptr_t rva = 0xC987820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOMMLLDGHF"; using Fn = Fn_CDOMMLLDGHF; };
    ::System::Void CDOMMLLDGHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_CDOMMLLDGHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_CDOMMLLDGHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJCEKLOAHDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJCEKLOAHDH { static constexpr ::std::uintptr_t rva = 0xC9873A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCEKLOAHDH"; using Fn = Fn_AJCEKLOAHDH; };
    ::System::Void AJCEKLOAHDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_AJCEKLOAHDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_AJCEKLOAHDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMIOPEECIEL = ::BNPCGCMCEOH* (*)(void*, const ::MethodInfo*);
    struct Hook_PMIOPEECIEL { static constexpr ::std::uintptr_t rva = 0xC987B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMIOPEECIEL"; using Fn = Fn_PMIOPEECIEL; };
    ::BNPCGCMCEOH* PMIOPEECIEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_PMIOPEECIEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNPCGCMCEOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_PMIOPEECIEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFBNIOPBGPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BFBNIOPBGPJ { static constexpr ::std::uintptr_t rva = 0xC987BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBNIOPBGPJ"; using Fn = Fn_BFBNIOPBGPJ; };
    ::System::Void BFBNIOPBGPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_BFBNIOPBGPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_BFBNIOPBGPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC987CC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC987D90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHOEIMBHDGK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHOEIMBHDGK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHOEIMBHDGK) == 0x90, "MHOEIMBHDGK size mismatch");
static_assert(offsetof(MHOEIMBHDGK, HNOHDMKFCNK) == 0x68, "MHOEIMBHDGK.HNOHDMKFCNK offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, KAKEIDJDNHJ) == 0x70, "MHOEIMBHDGK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, EKLJLGGAOLA) == 0x78, "MHOEIMBHDGK.EKLJLGGAOLA offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, NGJEPNGFDKL) == 0x80, "MHOEIMBHDGK.NGJEPNGFDKL offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, LCEOBHDEKIC) == 0x88, "MHOEIMBHDGK.LCEOBHDEKIC offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, FHBNNGCEPFD) == 0x89, "MHOEIMBHDGK.FHBNNGCEPFD offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, NHFNIKJPEJM) == 0x8A, "MHOEIMBHDGK.NHFNIKJPEJM offset mismatch");
static_assert(offsetof(MHOEIMBHDGK, EJKCNMGEKBG) == 0x8C, "MHOEIMBHDGK.EJKCNMGEKBG offset mismatch");
UNITYSDK_DIAG_POP
