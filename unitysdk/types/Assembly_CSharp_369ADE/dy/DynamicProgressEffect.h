#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/bc/BCAMANFJINC.h"

#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCA5230)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CREATEDYNAMICPROGRESSEFFECT_OFFSET UNITYSDK_OFFSET(0xDCA4E80)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SYNC_OFFSET UNITYSDK_OFFSET(0xDCA5260)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_UPDATELASTADDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA54A0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSCONFIG_OFFSET UNITYSDK_OFFSET(0xDCA5550)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSADD_OFFSET UNITYSDK_OFFSET(0xDCA55F0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xDCA56D0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETRELATEDGRID_OFFSET UNITYSDK_OFFSET(0xDCA5AC0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA5B20)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA5A80)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_FINISHCNT_OFFSET UNITYSDK_OFFSET(0xDCA5B60)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDCA5BA0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xDCA5BB0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xDCA5BC0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xDCA5BD0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_PROGRESSCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCA5BE0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_PROGRESSCONFIGS_OFFSET UNITYSDK_OFFSET(0xDCA5BF0)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_LASTADDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA5C00)
#define RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_LASTADDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCA5C10)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct DynamicProgressEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79933u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressConfigs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GameSessionRef = 0x38u;
    static constexpr ::std::size_t kField_m_FinishCnt = 0x40u;
    static constexpr ::std::size_t kField_m_SourceID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x48u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_TargetProgress = 0x50u;
    static constexpr ::std::size_t kField_m_LastAddProgress_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCA5230u;
    static constexpr ::std::uintptr_t kRva_CreateDynamicProgressEffect = 0xDCA4E80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDCA5260u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_UpdateLastAddProgress = 0xDCA54A0u;
    static constexpr ::std::uintptr_t kRva_GetProgressConfig = 0xDCA5550u;
    static constexpr ::std::uintptr_t kRva_GetProgressAdd = 0xDCA55F0u;
    static constexpr ::std::uintptr_t kRva_GetEffectParams = 0xDCA56D0u;
    static constexpr int kSlot_GetEffectParams = 5;
    static constexpr ::std::uintptr_t kRva_GetRelatedGrid = 0xDCA5AC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xDCA5B20u;
    static constexpr ::std::uintptr_t kRva_get_TargetProgress = 0xDCA5A80u;
    static constexpr ::std::uintptr_t kRva_get_FinishCnt = 0xDCA5B60u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xDCA5BA0u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xDCA5BB0u;
    static constexpr ::std::uintptr_t kRva_get_SourceID = 0xDCA5BC0u;
    static constexpr ::std::uintptr_t kRva_set_SourceID = 0xDCA5BD0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressConfigs = 0xDCA5BE0u;
    static constexpr ::std::uintptr_t kRva_set_ProgressConfigs = 0xDCA5BF0u;
    static constexpr ::std::uintptr_t kRva_get_LastAddProgress = 0xDCA5C00u;
    static constexpr ::std::uintptr_t kRva_set_LastAddProgress = 0xDCA5C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicProgressEffect_TypeDefinitionIndex = 79933u;
#pragma pack(push, 1)
class DynamicProgressEffect : public ::RPG::Client::ChenLingBattle::Effect {
public:
    using u_u_O = ::RPG::Client::ChenLingBattle::DynamicProgressEffect__u_u_O;
    using u_u_c = ::RPG::Client::ChenLingBattle::DynamicProgressEffect__u_u_c;
    ::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>* m_ProgressConfigs_k_u_BackingField; // 0x30
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* m_GameSessionRef; // 0x38
    ::System::UInt32 m_FinishCnt; // 0x40
    ::System::UInt32 m_SourceID_k_u_BackingField; // 0x44
    ::System::UInt32 m_CurrentProgress; // 0x48
    ::BCAMANFJINC m_SourceType_k_u_BackingField; // 0x4C
    ::System::UInt32 m_TargetProgress; // 0x50
    ::System::UInt32 m_LastAddProgress_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCA5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt64 a2, ::JLPEICPFLMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt64, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDynamicProgressEffect = ::RPG::Client::ChenLingBattle::DynamicProgressEffect* (*)(::HGCIPBFBNKO*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*);
    struct Hook_CreateDynamicProgressEffect { static constexpr ::std::uintptr_t rva = 0xDCA4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDynamicProgressEffect"; using Fn = Fn_CreateDynamicProgressEffect; };
    static ::RPG::Client::ChenLingBattle::DynamicProgressEffect* CreateDynamicProgressEffect(::HGCIPBFBNKO* a1, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CREATEDYNAMICPROGRESSEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::DynamicProgressEffect* (*)(::HGCIPBFBNKO*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_CREATEDYNAMICPROGRESSEFFECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDCA5260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HGCIPBFBNKO* a1, ::JLPEICPFLMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCIPBFBNKO*, ::JLPEICPFLMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::HGCIPBFBNKO* a1, ::JLPEICPFLMC* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateLastAddProgress = ::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*);
    struct Hook_UpdateLastAddProgress { static constexpr ::std::uintptr_t rva = 0xDCA54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLastAddProgress"; using Fn = Fn_UpdateLastAddProgress; };
    ::System::Void UpdateLastAddProgress(::JLIFGIMBMBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_UPDATELASTADDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLIFGIMBMBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_UPDATELASTADDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressConfig = ::RPG::Client::ChenLingBattle::EffectProgressConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProgressConfig { static constexpr ::std::uintptr_t rva = 0xDCA5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressConfig"; using Fn = Fn_GetProgressConfig; };
    ::RPG::Client::ChenLingBattle::EffectProgressConfig* GetProgressConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::EffectProgressConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressAdd = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProgressAdd { static constexpr ::std::uintptr_t rva = 0xDCA55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressAdd"; using Fn = Fn_GetProgressAdd; };
    ::System::UInt32 GetProgressAdd(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETPROGRESSADD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEffectParams = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectParams { static constexpr ::std::uintptr_t rva = 0xDCA56D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEffectParams"; using Fn = Fn_GetEffectParams; };
    ::Il2CppList<::System::UInt32>* GetEffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETEFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETEFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetEffectParams() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRelatedGrid = ::RPG::Client::ChenLingBattle::Grid* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedGrid { static constexpr ::std::uintptr_t rva = 0xDCA5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedGrid"; using Fn = Fn_GetRelatedGrid; };
    ::RPG::Client::ChenLingBattle::Grid* GetRelatedGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETRELATEDGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::Grid* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GETRELATEDGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xDCA5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::System::UInt32 get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_CURRENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetProgress { static constexpr ::std::uintptr_t rva = 0xDCA5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetProgress"; using Fn = Fn_get_TargetProgress; };
    ::System::UInt32 get_TargetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_TARGETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_TARGETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCnt { static constexpr ::std::uintptr_t rva = 0xDCA5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishCnt"; using Fn = Fn_get_FinishCnt; };
    ::System::UInt32 get_FinishCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_FINISHCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_FINISHCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceType = ::BCAMANFJINC (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xDCA5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::BCAMANFJINC get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BCAMANFJINC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::BCAMANFJINC, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xDCA5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::BCAMANFJINC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCAMANFJINC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceID { static constexpr ::std::uintptr_t rva = 0xDCA5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceID"; using Fn = Fn_get_SourceID; };
    ::System::UInt32 get_SourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_SOURCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SourceID { static constexpr ::std::uintptr_t rva = 0xDCA5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceID"; using Fn = Fn_set_SourceID; };
    ::System::Void set_SourceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_SOURCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressConfigs = ::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressConfigs { static constexpr ::std::uintptr_t rva = 0xDCA5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressConfigs"; using Fn = Fn_get_ProgressConfigs; };
    ::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>* get_ProgressConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_PROGRESSCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_PROGRESSCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressConfigs = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>*, const ::MethodInfo*);
    struct Hook_set_ProgressConfigs { static constexpr ::std::uintptr_t rva = 0xDCA5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressConfigs"; using Fn = Fn_set_ProgressConfigs; };
    ::System::Void set_ProgressConfigs(::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_PROGRESSCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ChenLingBattle::EffectProgressConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_PROGRESSCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastAddProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastAddProgress { static constexpr ::std::uintptr_t rva = 0xDCA5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastAddProgress"; using Fn = Fn_get_LastAddProgress; };
    ::System::UInt32 get_LastAddProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_LASTADDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_GET_LASTADDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastAddProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastAddProgress { static constexpr ::std::uintptr_t rva = 0xDCA5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastAddProgress"; using Fn = Fn_set_LastAddProgress; };
    ::System::Void set_LastAddProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_LASTADDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_DYNAMICPROGRESSEFFECT_SET_LASTADDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicProgressEffect) == 0x58, "DynamicProgressEffect size mismatch");
static_assert(offsetof(DynamicProgressEffect, m_ProgressConfigs_k_u_BackingField) == 0x30, "DynamicProgressEffect.m_ProgressConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_GameSessionRef) == 0x38, "DynamicProgressEffect.m_GameSessionRef offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_FinishCnt) == 0x40, "DynamicProgressEffect.m_FinishCnt offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_SourceID_k_u_BackingField) == 0x44, "DynamicProgressEffect.m_SourceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_CurrentProgress) == 0x48, "DynamicProgressEffect.m_CurrentProgress offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_SourceType_k_u_BackingField) == 0x4C, "DynamicProgressEffect.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_TargetProgress) == 0x50, "DynamicProgressEffect.m_TargetProgress offset mismatch");
static_assert(offsetof(DynamicProgressEffect, m_LastAddProgress_k_u_BackingField) == 0x54, "DynamicProgressEffect.m_LastAddProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
