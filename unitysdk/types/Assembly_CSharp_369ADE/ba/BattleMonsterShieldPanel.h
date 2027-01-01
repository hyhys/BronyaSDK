#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4B950)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONBIND_OFFSET UNITYSDK_OFFSET(0xDA4AD20)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CREATESUBPANELINITPARAM_OFFSET UNITYSDK_OFFSET(0xDA4B2E0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xDA4B4C0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xDA4B600)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONRETURN_OFFSET UNITYSDK_OFFSET(0xDA4B730)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xDA4B7B0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDA4B6F0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDA4B7F0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_UPDATEENTITY_OFFSET UNITYSDK_OFFSET(0xDA4B5B0)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONORDERABLETRANSCHANGED_OFFSET UNITYSDK_OFFSET(0xDA4B850)
#define RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONMONSTERHUDCONTENTROOTCHANGE_OFFSET UNITYSDK_OFFSET(0xDA4B8C0)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterShieldPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74975u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderableTransList = 0x68u;
    static constexpr ::std::size_t kField_m_MechanicShieldProxyPanel = 0x70u;
    static constexpr ::std::size_t kField_m_Entity = 0x78u;
    static constexpr ::std::size_t kField_m_SuperArmorPanel = 0x80u;
    static constexpr ::std::size_t kField_m_ShieldPanel = 0x88u;
    static constexpr ::std::size_t kField_m_SingleBlockProxyPanel = 0x90u;
    static constexpr ::std::size_t kField_m_IsBossPanel = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4B950u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDA4AD20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_CreateSubPanelInitParam = 0xDA4B2E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xDA4B4C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xDA4B600u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xDA4B730u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xDA4B7B0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDA4B6F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDA4B7F0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_UpdateEntity = 0xDA4B5B0u;
    static constexpr ::std::uintptr_t kRva_m_OnOrderableTransChanged = 0xDA4B850u;
    static constexpr ::std::uintptr_t kRva_OnMonsterHUDContentRootChange = 0xDA4B8C0u;
    static constexpr int kSlot_OnMonsterHUDContentRootChange = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterShieldPanel_TypeDefinitionIndex = 74975u;
#pragma pack(push, 1)
class BattleMonsterShieldPanel : public ::FMPCODLIOLG {
public:
    using InitParam = ::RPG::Client::BattleMonsterShieldPanel__InitParam;
    using SubPanelInitParam = ::RPG::Client::BattleMonsterShieldPanel__SubPanelInitParam;
    ::Il2CppList<::ECDNGOHAPMA*>* m_OrderableTransList; // 0x68
    ::EAJGJOOFAMF* m_MechanicShieldProxyPanel; // 0x70
    ::RPG::GameCore::GameEntity* m_Entity; // 0x78
    ::EGOIABMAGME* m_SuperArmorPanel; // 0x80
    ::HBIPKAEAEJE* m_ShieldPanel; // 0x88
    ::EAJGJOOFAMF* m_SingleBlockProxyPanel; // 0x90
    ::System::Boolean m_IsBossPanel; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDA4AD20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_CreateSubPanelInitParam = ::IGKFNIEJGLM (*)(void*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*);
    struct Hook_m_CreateSubPanelInitParam { static constexpr ::std::uintptr_t rva = 0xDA4B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubPanelInitParam"; using Fn = Fn_m_CreateSubPanelInitParam; };
    ::IGKFNIEJGLM m_CreateSubPanelInitParam(::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CREATESUBPANELINITPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGKFNIEJGLM (*)(void*, ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_CREATESUBPANELINITPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xDA4B4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xDA4B600u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xDA4B730u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xDA4B7B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDA4B6F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDA4B7F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_UpdateEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_UpdateEntity { static constexpr ::std::uintptr_t rva = 0xDA4B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEntity"; using Fn = Fn_m_UpdateEntity; };
    ::System::Void m_UpdateEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_UPDATEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_UPDATEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOrderableTransChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOrderableTransChanged { static constexpr ::std::uintptr_t rva = 0xDA4B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOrderableTransChanged"; using Fn = Fn_m_OnOrderableTransChanged; };
    ::System::Void m_OnOrderableTransChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONORDERABLETRANSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONORDERABLETRANSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMonsterHUDContentRootChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnMonsterHUDContentRootChange { static constexpr ::std::uintptr_t rva = 0xDA4B8C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnMonsterHUDContentRootChange"; using Fn = Fn_OnMonsterHUDContentRootChange; };
    ::System::Void OnMonsterHUDContentRootChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONMONSTERHUDCONTENTROOTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERSHIELDPANEL_ONMONSTERHUDCONTENTROOTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMonsterHUDContentRootChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterShieldPanel) == 0xA0, "BattleMonsterShieldPanel size mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_OrderableTransList) == 0x68, "BattleMonsterShieldPanel.m_OrderableTransList offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_MechanicShieldProxyPanel) == 0x70, "BattleMonsterShieldPanel.m_MechanicShieldProxyPanel offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_Entity) == 0x78, "BattleMonsterShieldPanel.m_Entity offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_SuperArmorPanel) == 0x80, "BattleMonsterShieldPanel.m_SuperArmorPanel offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_ShieldPanel) == 0x88, "BattleMonsterShieldPanel.m_ShieldPanel offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_SingleBlockProxyPanel) == 0x90, "BattleMonsterShieldPanel.m_SingleBlockProxyPanel offset mismatch");
static_assert(offsetof(BattleMonsterShieldPanel, m_IsBossPanel) == 0x98, "BattleMonsterShieldPanel.m_IsBossPanel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
