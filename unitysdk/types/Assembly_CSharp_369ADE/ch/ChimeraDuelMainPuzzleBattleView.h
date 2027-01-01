#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateView.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0B87B0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ALLYMASTERID_OFFSET UNITYSDK_OFFSET(0xF0B5330)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ENEMYMASTERID_OFFSET UNITYSDK_OFFSET(0xF0B5340)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_START_OFFSET UNITYSDK_OFFSET(0xF0B5350)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xF0B54F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0B5550)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERAWITHANCHOR_OFFSET UNITYSDK_OFFSET(0xF0B5B80)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CCNBGHOIIGL_OFFSET UNITYSDK_OFFSET(0xF0B6080)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_EEEMPFHNIDD_OFFSET UNITYSDK_OFFSET(0xF0B63F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0B6490)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REORDER_OFFSET UNITYSDK_OFFSET(0xF0B6560)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERNPCMODEL_OFFSET UNITYSDK_OFFSET(0xF0B49F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CLLDOEGLPLM_OFFSET UNITYSDK_OFFSET(0xF0B51C0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MGKNPJHGCNO_OFFSET UNITYSDK_OFFSET(0xF0B7140)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERGROUP_OFFSET UNITYSDK_OFFSET(0xF0B7510)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADMASTERGROUP_OFFSET UNITYSDK_OFFSET(0xF0B7590)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MNAIPEHFKJD_OFFSET UNITYSDK_OFFSET(0xF0B7BE0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERTALKANCHOR_OFFSET UNITYSDK_OFFSET(0xF0B7E20)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_RESET_OFFSET UNITYSDK_OFFSET(0xF0B7EA0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DCGHIILEGOK_OFFSET UNITYSDK_OFFSET(0xF0B5F50)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_OFFSET UNITYSDK_OFFSET(0xF0B5A90)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXYLIST_OFFSET UNITYSDK_OFFSET(0xF0B8400)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXY_OFFSET UNITYSDK_OFFSET(0xF0B8480)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REMOVEPROXY_OFFSET UNITYSDK_OFFSET(0xF0B8550)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETALLYMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xF0B85F0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETENEMYMEMBERSLOTS_OFFSET UNITYSDK_OFFSET(0xF0B8630)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERANCHOR_OFFSET UNITYSDK_OFFSET(0xF0B8670)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_IOGAKBCGKPK_OFFSET UNITYSDK_OFFSET(0xF0B86D0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_B_29_0_OFFSET UNITYSDK_OFFSET(0xF0B8910)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleBattleView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83011u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraProxyIDs = 0x28u;
    static constexpr ::std::size_t kField_m_ChimeraProxyDict = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID = 0x38u;
    static constexpr ::std::size_t kField_m_AllyMaster = 0x40u;
    static constexpr ::std::size_t kField_m_EnemyMaster = 0x48u;
    static constexpr ::std::size_t kField_m_AllyMasterID = 0x50u;
    static constexpr ::std::size_t kField_m_EnemyMasterID = 0x54u;
    static constexpr ::std::size_t kField_CostTime = 0x58u;
    static constexpr ::std::size_t kField_VfxPlayer = 0x60u;
    static constexpr ::std::size_t kField_m_PrefabConfig = 0x68u;
    static constexpr ::std::size_t kField_AllyMemberSlots = 0x70u;
    static constexpr ::std::size_t kField_EnemyMemberSlots = 0x78u;
    static constexpr ::std::size_t kField_AllyMasterAnchor = 0x80u;
    static constexpr ::std::size_t kField_EnemyMasterAnchor = 0x88u;
    static constexpr ::std::size_t kField_AllyHipplenMini = 0x90u;
    static constexpr ::std::size_t kField_EnemyHipplenMini = 0x98u;
    static constexpr ::std::size_t kField_CentralAnchor = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0B87B0u;
    static constexpr ::std::uintptr_t kRva_get_AllyMasterID = 0xF0B5330u;
    static constexpr ::std::uintptr_t kRva_get_EnemyMasterID = 0xF0B5340u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0B5350u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF0B54F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0B5550u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LoadChimeraWithAnchor = 0xF0B5B80u;
    static constexpr ::std::uintptr_t kRva_CCNBGHOIIGL = 0xF0B6080u;
    static constexpr ::std::uintptr_t kRva_EEEMPFHNIDD = 0xF0B63F0u;
    static constexpr ::std::uintptr_t kRva_LoadChimera = 0xF0B6490u;
    static constexpr ::std::uintptr_t kRva_Reorder = 0xF0B6560u;
    static constexpr ::std::uintptr_t kRva_UnloadMasterNpcModel = 0xF0B49F0u;
    static constexpr ::std::uintptr_t kRva_CLLDOEGLPLM = 0xF0B51C0u;
    static constexpr ::std::uintptr_t kRva_MGKNPJHGCNO = 0xF0B7140u;
    static constexpr ::std::uintptr_t kRva_UnloadMasterGroup = 0xF0B7510u;
    static constexpr ::std::uintptr_t kRva_LoadMasterGroup = 0xF0B7590u;
    static constexpr ::std::uintptr_t kRva_MNAIPEHFKJD = 0xF0B7BE0u;
    static constexpr ::std::uintptr_t kRva_GetMasterTalkAnchor = 0xF0B7E20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF0B7EA0u;
    static constexpr ::std::uintptr_t kRva_DCGHIILEGOK = 0xF0B5F50u;
    static constexpr ::std::uintptr_t kRva_GetProxies = 0xF0B5A90u;
    static constexpr int kSlot_GetProxies = 5;
    static constexpr ::std::uintptr_t kRva_GetProxyList = 0xF0B8400u;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0xF0B8480u;
    static constexpr int kSlot_GetProxy = 6;
    static constexpr ::std::uintptr_t kRva_RemoveProxy = 0xF0B8550u;
    static constexpr int kSlot_RemoveProxy = 7;
    static constexpr ::std::uintptr_t kRva_GetAllyMemberSlots = 0xF0B85F0u;
    static constexpr int kSlot_GetAllyMemberSlots = 8;
    static constexpr ::std::uintptr_t kRva_GetEnemyMemberSlots = 0xF0B8630u;
    static constexpr int kSlot_GetEnemyMemberSlots = 9;
    static constexpr ::std::uintptr_t kRva_GetMasterAnchor = 0xF0B8670u;
    static constexpr ::std::uintptr_t kRva_IOGAKBCGKPK = 0xF0B86D0u;
    static constexpr ::std::uintptr_t kRva_m_GetProxies_b_u_29_0 = 0xF0B8910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleBattleView_TypeDefinitionIndex = 83011u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleBattleView : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView {
public:
    using u_u_c = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView__u_u_c_u_DisplayClass24_0;
    ::Il2CppList<::System::Int32>* m_ChimeraProxyIDs; // 0x28
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::Prop::DuelChimeraProxy*>* m_ChimeraProxyDict; // 0x30
    ::System::UInt32 m_GroupID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* m_AllyMaster; // 0x40
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* m_EnemyMaster; // 0x48
    ::System::UInt32 m_AllyMasterID; // 0x50
    ::System::UInt32 m_EnemyMasterID; // 0x54
    ::System::Single CostTime; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* VfxPlayer; // 0x60
    ::RPG::Client::Prop::ChimeraDuelBattlePrefabConfig* m_PrefabConfig; // 0x68
    ::Il2CppList<::UnityEngine::Transform*>* AllyMemberSlots; // 0x70
    ::Il2CppList<::UnityEngine::Transform*>* EnemyMemberSlots; // 0x78
    ::UnityEngine::Transform* AllyMasterAnchor; // 0x80
    ::UnityEngine::Transform* EnemyMasterAnchor; // 0x88
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* AllyHipplenMini; // 0x90
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* EnemyHipplenMini; // 0x98
    ::UnityEngine::Transform* CentralAnchor; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0B87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyMasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyMasterID { static constexpr ::std::uintptr_t rva = 0xF0B5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyMasterID"; using Fn = Fn_get_AllyMasterID; };
    ::System::UInt32 get_AllyMasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ALLYMASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ALLYMASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyMasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyMasterID { static constexpr ::std::uintptr_t rva = 0xF0B5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyMasterID"; using Fn = Fn_get_EnemyMasterID; };
    ::System::UInt32 get_EnemyMasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ENEMYMASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GET_ENEMYMASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0B5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF0B54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0B5550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LoadChimeraWithAnchor = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LoadChimeraWithAnchor { static constexpr ::std::uintptr_t rva = 0xF0B5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadChimeraWithAnchor"; using Fn = Fn_LoadChimeraWithAnchor; };
    ::RPG::Client::Prop::DuelChimeraProxy* LoadChimeraWithAnchor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERAWITHANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERAWITHANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCNBGHOIIGL = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*);
    struct Hook_CCNBGHOIIGL { static constexpr ::std::uintptr_t rva = 0xF0B6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNBGHOIIGL"; using Fn = Fn_CCNBGHOIIGL; };
    ::System::Void CCNBGHOIIGL(::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView* a1, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a2, ::RPG::Client::Prop::DuelChimeraProxy* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CCNBGHOIIGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelMainPuzzleBattleView*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CCNBGHOIIGL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EEEMPFHNIDD = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_EEEMPFHNIDD { static constexpr ::std::uintptr_t rva = 0xF0B63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEMPFHNIDD"; using Fn = Fn_EEEMPFHNIDD; };
    ::System::Boolean EEEMPFHNIDD(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_EEEMPFHNIDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_EEEMPFHNIDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadChimera = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_LoadChimera { static constexpr ::std::uintptr_t rva = 0xF0B6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadChimera"; using Fn = Fn_LoadChimera; };
    ::RPG::Client::Prop::DuelChimeraProxy* LoadChimera(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADCHIMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reorder = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_Reorder { static constexpr ::std::uintptr_t rva = 0xF0B6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reorder"; using Fn = Fn_Reorder; };
    ::System::Void Reorder(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadMasterNpcModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadMasterNpcModel { static constexpr ::std::uintptr_t rva = 0xF0B49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadMasterNpcModel"; using Fn = Fn_UnloadMasterNpcModel; };
    ::System::Void UnloadMasterNpcModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERNPCMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERNPCMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLLDOEGLPLM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CLLDOEGLPLM { static constexpr ::std::uintptr_t rva = 0xF0B51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLDOEGLPLM"; using Fn = Fn_CLLDOEGLPLM; };
    ::System::Void CLLDOEGLPLM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CLLDOEGLPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_CLLDOEGLPLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGKNPJHGCNO = ::RPG::Client::Prop::ChimeraDuelNpcModelView* (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MGKNPJHGCNO { static constexpr ::std::uintptr_t rva = 0xF0B7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKNPJHGCNO"; using Fn = Fn_MGKNPJHGCNO; };
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* MGKNPJHGCNO(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MGKNPJHGCNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelNpcModelView* (*)(void*, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MGKNPJHGCNO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnloadMasterGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadMasterGroup { static constexpr ::std::uintptr_t rva = 0xF0B7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadMasterGroup"; using Fn = Fn_UnloadMasterGroup; };
    ::System::Void UnloadMasterGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_UNLOADMASTERGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMasterGroup = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattle*, const ::MethodInfo*);
    struct Hook_LoadMasterGroup { static constexpr ::std::uintptr_t rva = 0xF0B7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMasterGroup"; using Fn = Fn_LoadMasterGroup; };
    ::System::Void LoadMasterGroup(::RPG::Client::ChimeraDuelGameSessionBattle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADMASTERGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_LOADMASTERGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNAIPEHFKJD = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNAIPEHFKJD { static constexpr ::std::uintptr_t rva = 0xF0B7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAIPEHFKJD"; using Fn = Fn_MNAIPEHFKJD; };
    ::System::Void MNAIPEHFKJD(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MNAIPEHFKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_MNAIPEHFKJD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMasterTalkAnchor = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_GetMasterTalkAnchor { static constexpr ::std::uintptr_t rva = 0xF0B7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMasterTalkAnchor"; using Fn = Fn_GetMasterTalkAnchor; };
    ::UnityEngine::Transform* GetMasterTalkAnchor(::System::UInt32 a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERTALKANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERTALKANCHOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF0B7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGHIILEGOK = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*);
    struct Hook_DCGHIILEGOK { static constexpr ::std::uintptr_t rva = 0xF0B5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGHIILEGOK"; using Fn = Fn_DCGHIILEGOK; };
    ::System::Void DCGHIILEGOK(::RPG::Client::Prop::DuelChimeraProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DCGHIILEGOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_DCGHIILEGOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProxies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxies { static constexpr ::std::uintptr_t rva = 0xF0B5A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetProxies"; using Fn = Fn_GetProxies; };
    ::Il2CppObject* GetProxies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetProxies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetProxyList = ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxyList { static constexpr ::std::uintptr_t rva = 0xF0B8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyList"; using Fn = Fn_GetProxyList; };
    ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* GetProxyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProxy = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0xF0B8480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::RPG::Client::Prop::DuelChimeraProxy* GetProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Prop::DuelChimeraProxy* CallVirtual_GetProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DuelChimeraProxy*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RemoveProxy = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveProxy { static constexpr ::std::uintptr_t rva = 0xF0B8550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RemoveProxy"; using Fn = Fn_RemoveProxy; };
    ::System::Void RemoveProxy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REMOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_REMOVEPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetAllyMemberSlots = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllyMemberSlots { static constexpr ::std::uintptr_t rva = 0xF0B85F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetAllyMemberSlots"; using Fn = Fn_GetAllyMemberSlots; };
    ::Il2CppList<::UnityEngine::Transform*>* GetAllyMemberSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETALLYMEMBERSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETALLYMEMBERSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Transform*>* CallVirtual_GetAllyMemberSlots() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Transform*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetEnemyMemberSlots = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemyMemberSlots { static constexpr ::std::uintptr_t rva = 0xF0B8630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetEnemyMemberSlots"; using Fn = Fn_GetEnemyMemberSlots; };
    ::Il2CppList<::UnityEngine::Transform*>* GetEnemyMemberSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETENEMYMEMBERSLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETENEMYMEMBERSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Transform*>* CallVirtual_GetEnemyMemberSlots() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Transform*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetMasterAnchor = ::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_GetMasterAnchor { static constexpr ::std::uintptr_t rva = 0xF0B8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMasterAnchor"; using Fn = Fn_GetMasterAnchor; };
    ::UnityEngine::Transform* GetMasterAnchor(::RPG::GameCore::ChimeraDuelTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETMASTERANCHOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOGAKBCGKPK = ::RPG::Client::Prop::ChimeraDuelNpcModelView* (*)(void*, ::RPG::GameCore::ChimeraDuelNpcType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_IOGAKBCGKPK { static constexpr ::std::uintptr_t rva = 0xF0B86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGAKBCGKPK"; using Fn = Fn_IOGAKBCGKPK; };
    ::RPG::Client::Prop::ChimeraDuelNpcModelView* IOGAKBCGKPK(::RPG::GameCore::ChimeraDuelNpcType a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_IOGAKBCGKPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelNpcModelView* (*)(void*, ::RPG::GameCore::ChimeraDuelNpcType, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_IOGAKBCGKPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetProxies_b_u_29_0 = ::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetProxies_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xF0B8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetProxies>b__29_0"; using Fn = Fn_m_GetProxies_b_u_29_0; };
    ::RPG::Client::Prop::DuelChimeraProxy* m_GetProxies_b_u_29_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_B_29_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DuelChimeraProxy* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEBATTLEVIEW_GETPROXIES_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleBattleView) == 0xA8, "ChimeraDuelMainPuzzleBattleView size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_ChimeraProxyIDs) == 0x28, "ChimeraDuelMainPuzzleBattleView.m_ChimeraProxyIDs offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_ChimeraProxyDict) == 0x30, "ChimeraDuelMainPuzzleBattleView.m_ChimeraProxyDict offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_GroupID) == 0x38, "ChimeraDuelMainPuzzleBattleView.m_GroupID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_AllyMaster) == 0x40, "ChimeraDuelMainPuzzleBattleView.m_AllyMaster offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_EnemyMaster) == 0x48, "ChimeraDuelMainPuzzleBattleView.m_EnemyMaster offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_AllyMasterID) == 0x50, "ChimeraDuelMainPuzzleBattleView.m_AllyMasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_EnemyMasterID) == 0x54, "ChimeraDuelMainPuzzleBattleView.m_EnemyMasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, CostTime) == 0x58, "ChimeraDuelMainPuzzleBattleView.CostTime offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, VfxPlayer) == 0x60, "ChimeraDuelMainPuzzleBattleView.VfxPlayer offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, m_PrefabConfig) == 0x68, "ChimeraDuelMainPuzzleBattleView.m_PrefabConfig offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, AllyMemberSlots) == 0x70, "ChimeraDuelMainPuzzleBattleView.AllyMemberSlots offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, EnemyMemberSlots) == 0x78, "ChimeraDuelMainPuzzleBattleView.EnemyMemberSlots offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, AllyMasterAnchor) == 0x80, "ChimeraDuelMainPuzzleBattleView.AllyMasterAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, EnemyMasterAnchor) == 0x88, "ChimeraDuelMainPuzzleBattleView.EnemyMasterAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, AllyHipplenMini) == 0x90, "ChimeraDuelMainPuzzleBattleView.AllyHipplenMini offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, EnemyHipplenMini) == 0x98, "ChimeraDuelMainPuzzleBattleView.EnemyHipplenMini offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleBattleView, CentralAnchor) == 0xA0, "ChimeraDuelMainPuzzleBattleView.CentralAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
