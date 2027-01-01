#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ADVMONEYMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF06D880)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xF069640)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_INITMANAGER_OFFSET UNITYSDK_OFFSET(0xF069760)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF069F00)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_SPAWNMONEY_OFFSET UNITYSDK_OFFSET(0xF06B2A0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_LOGICTICK_OFFSET UNITYSDK_OFFSET(0xF06B640)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_QUERYAPPEAREDMONEY_OFFSET UNITYSDK_OFFSET(0xF06C4B0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_CPJLMLEGGDI_OFFSET UNITYSDK_OFFSET(0xF06C720)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF06CB80)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xF06CB90)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xF06CFB0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xF06CFF0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_PMBOJCNNJME_OFFSET UNITYSDK_OFFSET(0xF06D030)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_LHDAPNFBHNI_OFFSET UNITYSDK_OFFSET(0xF06D1A0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_GETEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xF06C1C0)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_IAINDOMHOFL_OFFSET UNITYSDK_OFFSET(0xF06D480)
#define RPG_CLIENT_PROP_ADVMONEYMANAGER_LOICKGGFBNA_OFFSET UNITYSDK_OFFSET(0xF06C440)

namespace RPG::Client::Prop {
namespace offsets {
struct AdvMoneyManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82830u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoneyPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_SpawnMoneyEffectPath = 0x20u;
    static constexpr ::std::size_t kField_DisappearMoneyEffectPath = 0x28u;
    static constexpr ::std::size_t kField_RotateYDegreesPerSecond = 0x30u;
    static constexpr ::std::size_t kField_GetMoneyRadius = 0x34u;
    static constexpr ::std::size_t kField_GetMoneyNum = 0x38u;
    static constexpr ::std::size_t kField_InitialOffset = 0x3Cu;
    static constexpr ::std::size_t kField_RenderDelayTime = 0x48u;
    static constexpr ::std::size_t kField_AHPGBHKGELC = 0x4Cu;
    static constexpr ::std::size_t kField_JHBKPBHIJPM = 0x50u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x58u;
    static constexpr ::std::size_t kField_PKLNPNKEJOO = 0x60u;
    static constexpr ::std::size_t kField_KHCEFJMIEOF = 0x68u;
    static constexpr ::std::size_t kField_CKFIMNAIEOK = 0x70u;
    static constexpr ::std::size_t kField_NMPFPCFOGMB = 0x78u;
    static constexpr ::std::size_t kField_MKPCJDOMHDL = 0x80u;
    static constexpr ::std::size_t kField_MHJNPBBEIMJ = 0x88u;
    static constexpr ::std::size_t kField_BPDMDKJBGCN = 0x90u;
    static constexpr ::std::size_t kField_MIGLKKOKEBI = 0x98u;
    static constexpr ::std::size_t kField_HEEKCAOBMIK = 0xA0u;
    static constexpr ::std::size_t kField_BHJBPCBIPPN = 0xA8u;
    static constexpr ::std::uint32_t kStatic_GLOAOBBCPEO = 0x46460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF06D880u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0xF069640u;
    static constexpr ::std::uintptr_t kRva_InitManager = 0xF069760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF069F00u;
    static constexpr ::std::uintptr_t kRva_SpawnMoney = 0xF06B2A0u;
    static constexpr ::std::uintptr_t kRva_LogicTick = 0xF06B640u;
    static constexpr ::std::uintptr_t kRva_QueryAppearedMoney = 0xF06C4B0u;
    static constexpr ::std::uintptr_t kRva_CPJLMLEGGDI = 0xF06C720u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF06CB80u;
    static constexpr int kSlot_get_Priority = 7;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0xF06CB90u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0xF06CFB0u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0xF06CFF0u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
    static constexpr ::std::uintptr_t kRva_PMBOJCNNJME = 0xF06D030u;
    static constexpr ::std::uintptr_t kRva_LHDAPNFBHNI = 0xF06D1A0u;
    static constexpr ::std::uintptr_t kRva_GetEffectParams = 0xF06C1C0u;
    static constexpr ::std::uintptr_t kRva_IAINDOMHOFL = 0xF06D480u;
    static constexpr ::std::uintptr_t kRva_LOICKGGFBNA = 0xF06C440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvMoneyManager_TypeDefinitionIndex = 82830u;
#pragma pack(push, 1)
class AdvMoneyManager : public ::UnityEngine::MonoBehaviour {
public:
    using DELHCOPAHMI = ::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::Prop::AdvMoneyManager__u_u_c_u_DisplayClass15_0;
    ::System::String* MoneyPrefabPath; // 0x18
    ::System::String* SpawnMoneyEffectPath; // 0x20
    ::System::String* DisappearMoneyEffectPath; // 0x28
    ::System::Single RotateYDegreesPerSecond; // 0x30
    ::System::Single GetMoneyRadius; // 0x34
    ::System::UInt32 GetMoneyNum; // 0x38
    ::UnityEngine::Vector3 InitialOffset; // 0x3C
    ::System::Single RenderDelayTime; // 0x48
    ::System::Boolean AHPGBHKGELC; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::FiveDimRenderingPanelRuntime* JHBKPBHIJPM; // 0x50
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x58
    ::RPG::Client::Stage* PKLNPNKEJOO; // 0x60
    ::Il2CppList<::RPG::GameCore::AnchorInfo*>* KHCEFJMIEOF; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::HADIEBGEOMM*>*>* CKFIMNAIEOK; // 0x70
    ::System::Single NMPFPCFOGMB; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppObject* MKPCJDOMHDL; // 0x80
    ::Il2CppObject* MHJNPBBEIMJ; // 0x88
    ::Il2CppList<::FKMJCOHPKCG*>* BPDMDKJBGCN; // 0x90
    ::Il2CppList<::FKMJCOHPKCG*>* MIGLKKOKEBI; // 0x98
    ::System::Boolean HEEKCAOBMIK; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::Il2CppObject* BHJBPCBIPPN; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI** StaticGet_GLOAOBBCPEO() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI**>(::Il2CppClass::GetStaticFieldFromIndex(AdvMoneyManager_TypeDefinitionIndex, 0x46460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF06D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Services = ::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI* (*)(const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0xF069640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    static ::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::AdvMoneyManager__DELHCOPAHMI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_SERVICES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitManager = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitManager { static constexpr ::std::uintptr_t rva = 0xF069760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitManager"; using Fn = Fn_InitManager; };
    ::System::Void InitManager(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_INITMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_INITMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF069F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SpawnMoney = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SpawnMoney { static constexpr ::std::uintptr_t rva = 0xF06B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpawnMoney"; using Fn = Fn_SpawnMoney; };
    ::System::Void SpawnMoney(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_SPAWNMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_SPAWNMONEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogicTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LogicTick { static constexpr ::std::uintptr_t rva = 0xF06B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicTick"; using Fn = Fn_LogicTick; };
    ::System::Void LogicTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_LOGICTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_LOGICTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueryAppearedMoney = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_QueryAppearedMoney { static constexpr ::std::uintptr_t rva = 0xF06C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryAppearedMoney"; using Fn = Fn_QueryAppearedMoney; };
    ::System::Void QueryAppearedMoney(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_QUERYAPPEAREDMONEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_QUERYAPPEAREDMONEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPJLMLEGGDI = ::System::Void (*)(void*, ::HADIEBGEOMM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPJLMLEGGDI { static constexpr ::std::uintptr_t rva = 0xF06C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJLMLEGGDI"; using Fn = Fn_CPJLMLEGGDI; };
    ::System::Void CPJLMLEGGDI(::HADIEBGEOMM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_CPJLMLEGGDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HADIEBGEOMM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_CPJLMLEGGDI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Priority = ::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF06CB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::GameObjectSpawnPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GameObjectSpawnPriority CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GameObjectSpawnPriority>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0xF06CB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0xF06CFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0xF06CFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PMBOJCNNJME = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMBOJCNNJME { static constexpr ::std::uintptr_t rva = 0xF06D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBOJCNNJME"; using Fn = Fn_PMBOJCNNJME; };
    ::System::Void PMBOJCNNJME(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_PMBOJCNNJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_PMBOJCNNJME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHDAPNFBHNI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LHDAPNFBHNI { static constexpr ::std::uintptr_t rva = 0xF06D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDAPNFBHNI"; using Fn = Fn_LHDAPNFBHNI; };
    ::System::Void LHDAPNFBHNI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_LHDAPNFBHNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_LHDAPNFBHNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffectParams = ::RPG::Client::TriggerEffectParams* (*)(void*, ::HADIEBGEOMM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEffectParams { static constexpr ::std::uintptr_t rva = 0xF06C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectParams"; using Fn = Fn_GetEffectParams; };
    ::RPG::Client::TriggerEffectParams* GetEffectParams(::HADIEBGEOMM* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_GETEFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, ::HADIEBGEOMM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_GETEFFECTPARAMS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAINDOMHOFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAINDOMHOFL { static constexpr ::std::uintptr_t rva = 0xF06D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAINDOMHOFL"; using Fn = Fn_IAINDOMHOFL; };
    ::System::Void IAINDOMHOFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_IAINDOMHOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_IAINDOMHOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOICKGGFBNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOICKGGFBNA { static constexpr ::std::uintptr_t rva = 0xF06C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOICKGGFBNA"; using Fn = Fn_LOICKGGFBNA; };
    ::System::Boolean LOICKGGFBNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADVMONEYMANAGER_LOICKGGFBNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADVMONEYMANAGER_LOICKGGFBNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvMoneyManager) == 0xB0, "AdvMoneyManager size mismatch");
static_assert(offsetof(AdvMoneyManager, MoneyPrefabPath) == 0x18, "AdvMoneyManager.MoneyPrefabPath offset mismatch");
static_assert(offsetof(AdvMoneyManager, SpawnMoneyEffectPath) == 0x20, "AdvMoneyManager.SpawnMoneyEffectPath offset mismatch");
static_assert(offsetof(AdvMoneyManager, DisappearMoneyEffectPath) == 0x28, "AdvMoneyManager.DisappearMoneyEffectPath offset mismatch");
static_assert(offsetof(AdvMoneyManager, RotateYDegreesPerSecond) == 0x30, "AdvMoneyManager.RotateYDegreesPerSecond offset mismatch");
static_assert(offsetof(AdvMoneyManager, GetMoneyRadius) == 0x34, "AdvMoneyManager.GetMoneyRadius offset mismatch");
static_assert(offsetof(AdvMoneyManager, GetMoneyNum) == 0x38, "AdvMoneyManager.GetMoneyNum offset mismatch");
static_assert(offsetof(AdvMoneyManager, InitialOffset) == 0x3C, "AdvMoneyManager.InitialOffset offset mismatch");
static_assert(offsetof(AdvMoneyManager, RenderDelayTime) == 0x48, "AdvMoneyManager.RenderDelayTime offset mismatch");
static_assert(offsetof(AdvMoneyManager, AHPGBHKGELC) == 0x4C, "AdvMoneyManager.AHPGBHKGELC offset mismatch");
static_assert(offsetof(AdvMoneyManager, JHBKPBHIJPM) == 0x50, "AdvMoneyManager.JHBKPBHIJPM offset mismatch");
static_assert(offsetof(AdvMoneyManager, CFKHNPGEAJA) == 0x58, "AdvMoneyManager.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(AdvMoneyManager, PKLNPNKEJOO) == 0x60, "AdvMoneyManager.PKLNPNKEJOO offset mismatch");
static_assert(offsetof(AdvMoneyManager, KHCEFJMIEOF) == 0x68, "AdvMoneyManager.KHCEFJMIEOF offset mismatch");
static_assert(offsetof(AdvMoneyManager, CKFIMNAIEOK) == 0x70, "AdvMoneyManager.CKFIMNAIEOK offset mismatch");
static_assert(offsetof(AdvMoneyManager, NMPFPCFOGMB) == 0x78, "AdvMoneyManager.NMPFPCFOGMB offset mismatch");
static_assert(offsetof(AdvMoneyManager, MKPCJDOMHDL) == 0x80, "AdvMoneyManager.MKPCJDOMHDL offset mismatch");
static_assert(offsetof(AdvMoneyManager, MHJNPBBEIMJ) == 0x88, "AdvMoneyManager.MHJNPBBEIMJ offset mismatch");
static_assert(offsetof(AdvMoneyManager, BPDMDKJBGCN) == 0x90, "AdvMoneyManager.BPDMDKJBGCN offset mismatch");
static_assert(offsetof(AdvMoneyManager, MIGLKKOKEBI) == 0x98, "AdvMoneyManager.MIGLKKOKEBI offset mismatch");
static_assert(offsetof(AdvMoneyManager, HEEKCAOBMIK) == 0xA0, "AdvMoneyManager.HEEKCAOBMIK offset mismatch");
static_assert(offsetof(AdvMoneyManager, BHJBPCBIPPN) == 0xA8, "AdvMoneyManager.BHJBPCBIPPN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
