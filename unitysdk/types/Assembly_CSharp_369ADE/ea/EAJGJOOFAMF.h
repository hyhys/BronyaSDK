#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define EAJGJOOFAMF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B0AD30)
#define EAJGJOOFAMF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x14B0A030)
#define EAJGJOOFAMF_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x14B0A0C0)
#define EAJGJOOFAMF_ONRETURN_OFFSET UNITYSDK_OFFSET(0x14B0A220)
#define EAJGJOOFAMF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x14B0A2F0)
#define EAJGJOOFAMF_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x14B0A3F0)
#define EAJGJOOFAMF_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0x14B0A180)
#define EAJGJOOFAMF_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0x14B0A450)
#define EAJGJOOFAMF_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0x14B0A4C0)
#define EAJGJOOFAMF_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x14B0A340)
#define EAJGJOOFAMF_IAMPKCMFJPI_OFFSET UNITYSDK_OFFSET(0x14B0A530)
#define EAJGJOOFAMF_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x14B0A810)
#define EAJGJOOFAMF_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x14B0A890)
#define EAJGJOOFAMF_BBPGKAAAHCH_OFFSET UNITYSDK_OFFSET(0x14B0A900)
#define EAJGJOOFAMF_KHCBFBGMKBJ_OFFSET UNITYSDK_OFFSET(0x14B0AA10)
#define EAJGJOOFAMF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B0AB20)
#define EAJGJOOFAMF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x14B0AC40)
#define EAJGJOOFAMF_ENSURESHIELDPANEL_B_9_0_OFFSET UNITYSDK_OFFSET(0x14B0AD60)

namespace offsets {
struct EAJGJOOFAMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74981u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x68u;
    static constexpr ::std::size_t kField_HACFEIKFPOA = 0x70u;
    static constexpr ::std::size_t kField_EIPPIIAKNJO = 0x78u;
    static constexpr ::std::size_t kField_ODOOODIOECJ = 0x80u;
    static constexpr ::std::size_t kField_KICAHMGNMED = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B0AD30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x14B0A030u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x14B0A0C0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x14B0A220u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x14B0A2F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x14B0A3F0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0x14B0A180u;
    static constexpr ::std::uintptr_t kRva_EBPDLMBPLBL = 0x14B0A450u;
    static constexpr ::std::uintptr_t kRva_KBCNINCDBLP = 0x14B0A4C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x14B0A340u;
    static constexpr ::std::uintptr_t kRva_IAMPKCMFJPI = 0x14B0A530u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x14B0A810u;
    static constexpr int kSlot_get_Index = 25;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x14B0A890u;
    static constexpr int kSlot_get_Trans = 26;
    static constexpr ::std::uintptr_t kRva_BBPGKAAAHCH = 0x14B0A900u;
    static constexpr ::std::uintptr_t kRva_KHCBFBGMKBJ = 0x14B0AA10u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x14B0AB20u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x14B0AC40u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureShieldPanel_b_u_9_0 = 0x14B0AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAJGJOOFAMF_TypeDefinitionIndex = 74981u;
#pragma pack(push, 1)
class EAJGJOOFAMF : public ::FMPCODLIOLG {
public:
    ::RPG::Client::BattleMonsterBehaviorFlagShieldData* APPIHABBCGK; // 0x68
    ::System::Action* HACFEIKFPOA; // 0x70
    ::HJIBKPNMDEF* EIPPIIAKNJO; // 0x78
    ::System::String* ODOOODIOECJ; // 0x80
    ::System::Boolean KICAHMGNMED; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B0AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x14B0A030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x14B0A0C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x14B0A220u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x14B0A2F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x14B0A3F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0x14B0A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_LIDKFDENKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBPDLMBPLBL = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_EBPDLMBPLBL { static constexpr ::std::uintptr_t rva = 0x14B0A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPDLMBPLBL"; using Fn = Fn_EBPDLMBPLBL; };
    ::System::Void EBPDLMBPLBL(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_EBPDLMBPLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_EBPDLMBPLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCNINCDBLP = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_KBCNINCDBLP { static constexpr ::std::uintptr_t rva = 0x14B0A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNINCDBLP"; using Fn = Fn_KBCNINCDBLP; };
    ::System::Void KBCNINCDBLP(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_KBCNINCDBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_KBCNINCDBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x14B0A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMPKCMFJPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAMPKCMFJPI { static constexpr ::std::uintptr_t rva = 0x14B0A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMPKCMFJPI"; using Fn = Fn_IAMPKCMFJPI; };
    ::System::Void IAMPKCMFJPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_IAMPKCMFJPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_IAMPKCMFJPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x14B0A810u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x14B0A890u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_BBPGKAAAHCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBPGKAAAHCH { static constexpr ::std::uintptr_t rva = 0x14B0A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPGKAAAHCH"; using Fn = Fn_BBPGKAAAHCH; };
    ::System::Void BBPGKAAAHCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_BBPGKAAAHCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_BBPGKAAAHCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHCBFBGMKBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHCBFBGMKBJ { static constexpr ::std::uintptr_t rva = 0x14B0AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCBFBGMKBJ"; using Fn = Fn_KHCBFBGMKBJ; };
    ::System::Void KHCBFBGMKBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_KHCBFBGMKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_KHCBFBGMKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x14B0AB20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x14B0AC40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_u_u_EnsureShieldPanel_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnsureShieldPanel_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x14B0AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureShieldPanel>b__9_0"; using Fn = Fn_u_u_EnsureShieldPanel_b_u_9_0; };
    ::System::Void u_u_EnsureShieldPanel_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAJGJOOFAMF_ENSURESHIELDPANEL_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAJGJOOFAMF_ENSURESHIELDPANEL_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAJGJOOFAMF) == 0x90, "EAJGJOOFAMF size mismatch");
static_assert(offsetof(EAJGJOOFAMF, APPIHABBCGK) == 0x68, "EAJGJOOFAMF.APPIHABBCGK offset mismatch");
static_assert(offsetof(EAJGJOOFAMF, HACFEIKFPOA) == 0x70, "EAJGJOOFAMF.HACFEIKFPOA offset mismatch");
static_assert(offsetof(EAJGJOOFAMF, EIPPIIAKNJO) == 0x78, "EAJGJOOFAMF.EIPPIIAKNJO offset mismatch");
static_assert(offsetof(EAJGJOOFAMF, ODOOODIOECJ) == 0x80, "EAJGJOOFAMF.ODOOODIOECJ offset mismatch");
static_assert(offsetof(EAJGJOOFAMF, KICAHMGNMED) == 0x88, "EAJGJOOFAMF.KICAHMGNMED offset mismatch");
UNITYSDK_DIAG_POP
