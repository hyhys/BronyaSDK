#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolymerEffectControllBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E84A0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E84B0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET UNITYSDK_OFFSET(0xE9E61F0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET UNITYSDK_OFFSET(0xE9E6630)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9E67F0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9E6CE0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ADDONEMATERIALBLOCK_OFFSET UNITYSDK_OFFSET(0xE9E6D20)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_STARTLODTRANSITION_OFFSET UNITYSDK_OFFSET(0xE9E6300)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ENDLODTRANSITION_OFFSET UNITYSDK_OFFSET(0xE9E66A0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0xE9E7150)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9E7200)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SETMATERIALBLOCKEFFECTACTIVE_OFFSET UNITYSDK_OFFSET(0xE9E72B0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_RESET_OFFSET UNITYSDK_OFFSET(0xE9E73B0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_TICK_OFFSET UNITYSDK_OFFSET(0xE9E7510)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xE9E7900)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HFCJJIFMCMB_OFFSET UNITYSDK_OFFSET(0xE9E7A80)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET UNITYSDK_OFFSET(0xE9E7C70)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_2 UNITYSDK_OFFSET(0xE9E7DF0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_3 UNITYSDK_OFFSET(0xE9E7F60)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEKEYWORDDATA_OFFSET UNITYSDK_OFFSET(0xE9E8100)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_FBKONIEPKOO_OFFSET UNITYSDK_OFFSET(0xE9E6840)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_LLCMLEBPKCB_OFFSET UNITYSDK_OFFSET(0xE9E6FC0)
#define RPG_CLIENT_MATERIALBLOCKEFFECTBASE_EJEAEDNILND_OFFSET UNITYSDK_OFFSET(0xE9E8320)

namespace RPG::Client {
namespace offsets {
struct MaterialBlockEffectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73840u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropTargets = 0x30u;
    static constexpr ::std::size_t kField_IsDebugMode = 0x38u;
    static constexpr ::std::size_t kField_IJENHDPDCFI = 0x40u;
    static constexpr ::std::size_t kField_KNBONFMHEON = 0x48u;
    static constexpr ::std::size_t kField_KACJANEJBGP = 0x50u;
    static constexpr ::std::size_t kField_ONDPCJAPJFG = 0x58u;
    static constexpr ::std::uint32_t kStatic_CGCHEOALOEI = 0x24640u;
    static constexpr ::std::uint32_t kStatic_EffectPropertyIDs = 0x24648u;
    static constexpr ::std::uint32_t kStatic_EffectPropertyNames = 0x24650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E84A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E84B0u;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildBeforeFading = 0xE9E61F0u;
    static constexpr int kSlot_OnPolymerRebuildBeforeFading = 4;
    static constexpr ::std::uintptr_t kRva_OnPolymerRebuildAfterFading = 0xE9E6630u;
    static constexpr int kSlot_OnPolymerRebuildAfterFading = 5;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9E67F0u;
    static constexpr int kSlot_Spawned = 6;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9E6CE0u;
    static constexpr int kSlot_Despawned = 7;
    static constexpr ::std::uintptr_t kRva_AddOneMaterialBlock = 0xE9E6D20u;
    static constexpr ::std::uintptr_t kRva_StartLODTransition = 0xE9E6300u;
    static constexpr ::std::uintptr_t kRva_EndLODTransition = 0xE9E66A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE9E7150u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9E7200u;
    static constexpr ::std::uintptr_t kRva_SetMaterialBlockEffectActive = 0xE9E72B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE9E73B0u;
    static constexpr int kSlot_Reset = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE9E7510u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xE9E7900u;
    static constexpr int kSlot_HADOHLNHHGB = 10;
    static constexpr ::std::uintptr_t kRva_HFCJJIFMCMB = 0xE9E7A80u;
    static constexpr int kSlot_HFCJJIFMCMB = 13;
    static constexpr ::std::uintptr_t kRva_UpdatePropertyData = 0xE9E7C70u;
    static constexpr ::std::uintptr_t kRva_UpdatePropertyData_2 = 0xE9E7DF0u;
    static constexpr ::std::uintptr_t kRva_UpdatePropertyData_3 = 0xE9E7F60u;
    static constexpr ::std::uintptr_t kRva_UpdateKeywordData = 0xE9E8100u;
    static constexpr ::std::uintptr_t kRva_FBKONIEPKOO = 0xE9E6840u;
    static constexpr ::std::uintptr_t kRva_LLCMLEBPKCB = 0xE9E6FC0u;
    static constexpr ::std::uintptr_t kRva_EJEAEDNILND = 0xE9E8320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialBlockEffectBase_TypeDefinitionIndex = 73840u;
#pragma pack(push, 1)
class MaterialBlockEffectBase : public ::RPG::Client::PolymerEffectControllBase {
public:
    using PropEffectItem = ::RPG::Client::MaterialBlockEffectBase__PropEffectItem;
    using PGBJOBLLAOP = ::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP;
    using u_u_c = ::RPG::Client::MaterialBlockEffectBase__u_u_c;
    ::Il2CppArray<::RPG::Client::MaterialBlockEffectBase__PropEffectItem*>* PropTargets; // 0x30
    ::System::Boolean IsDebugMode; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::RPG::Client::CommonEffectMaterialBlockOne*>* IJENHDPDCFI; // 0x40
    ::Il2CppList<::RPG::Client::CommonEffectMaterialBlockOne*>* KNBONFMHEON; // 0x48
    ::Il2CppList<::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*>* KACJANEJBGP; // 0x50
    ::Il2CppList<::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*>* ONDPCJAPJFG; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CGCHEOALOEI() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialBlockEffectBase_TypeDefinitionIndex, 0x24640u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_EffectPropertyIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialBlockEffectBase_TypeDefinitionIndex, 0x24648u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EffectPropertyNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialBlockEffectBase_TypeDefinitionIndex, 0x24650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPolymerRebuildBeforeFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildBeforeFading { static constexpr ::std::uintptr_t rva = 0xE9E61F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPolymerRebuildBeforeFading"; using Fn = Fn_OnPolymerRebuildBeforeFading; };
    ::System::Void OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDBEFOREFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildBeforeFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, ::UnityEngine::GameObject* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_OnPolymerRebuildAfterFading = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnPolymerRebuildAfterFading { static constexpr ::std::uintptr_t rva = 0xE9E6630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPolymerRebuildAfterFading"; using Fn = Fn_OnPolymerRebuildAfterFading; };
    ::System::Void OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONPOLYMERREBUILDAFTERFADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPolymerRebuildAfterFading(::KLEFGGIHGMI* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::UnityEngine::GameObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9E67F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9E6CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddOneMaterialBlock = ::System::Void (*)(void*, ::RPG::Client::CommonEffectMaterialBlockOne*, const ::MethodInfo*);
    struct Hook_AddOneMaterialBlock { static constexpr ::std::uintptr_t rva = 0xE9E6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOneMaterialBlock"; using Fn = Fn_AddOneMaterialBlock; };
    ::System::Void AddOneMaterialBlock(::RPG::Client::CommonEffectMaterialBlockOne* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ADDONEMATERIALBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CommonEffectMaterialBlockOne*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ADDONEMATERIALBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLODTransition = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_StartLODTransition { static constexpr ::std::uintptr_t rva = 0xE9E6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLODTransition"; using Fn = Fn_StartLODTransition; };
    ::System::Void StartLODTransition(::Il2CppArray<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_STARTLODTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_STARTLODTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndLODTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndLODTransition { static constexpr ::std::uintptr_t rva = 0xE9E66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndLODTransition"; using Fn = Fn_EndLODTransition; };
    ::System::Void EndLODTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ENDLODTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ENDLODTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE9E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9E7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialBlockEffectActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMaterialBlockEffectActive { static constexpr ::std::uintptr_t rva = 0xE9E72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterialBlockEffectActive"; using Fn = Fn_SetMaterialBlockEffectActive; };
    ::System::Void SetMaterialBlockEffectActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SETMATERIALBLOCKEFFECTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_SETMATERIALBLOCKEFFECTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE9E73B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE9E7510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xE9E7900u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HFCJJIFMCMB = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*, const ::MethodInfo*);
    struct Hook_HFCJJIFMCMB { static constexpr ::std::uintptr_t rva = 0xE9E7A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HFCJJIFMCMB"; using Fn = Fn_HFCJJIFMCMB; };
    ::System::Void HFCJJIFMCMB(::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HFCJJIFMCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_HFCJJIFMCMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFCJJIFMCMB(::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UpdatePropertyData = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdatePropertyData { static constexpr ::std::uintptr_t rva = 0xE9E7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePropertyData"; using Fn = Fn_UpdatePropertyData; };
    ::System::Void UpdatePropertyData(::RPG::Client::MaterialBlockEffectPropertyType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdatePropertyData_2 = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_UpdatePropertyData_2 { static constexpr ::std::uintptr_t rva = 0xE9E7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePropertyData"; using Fn = Fn_UpdatePropertyData_2; };
    ::System::Void UpdatePropertyData_2(::RPG::Client::MaterialBlockEffectPropertyType a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdatePropertyData_3 = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_UpdatePropertyData_3 { static constexpr ::std::uintptr_t rva = 0xE9E7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePropertyData"; using Fn = Fn_UpdatePropertyData_3; };
    ::System::Void UpdatePropertyData_3(::RPG::Client::MaterialBlockEffectPropertyType a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEPROPERTYDATA_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateKeywordData = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateKeywordData { static constexpr ::std::uintptr_t rva = 0xE9E8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateKeywordData"; using Fn = Fn_UpdateKeywordData; };
    ::System::Void UpdateKeywordData(::RPG::Client::MaterialBlockEffectPropertyType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEKEYWORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_UPDATEKEYWORDDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBKONIEPKOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBKONIEPKOO { static constexpr ::std::uintptr_t rva = 0xE9E6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKONIEPKOO"; using Fn = Fn_FBKONIEPKOO; };
    ::System::Void FBKONIEPKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_FBKONIEPKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_FBKONIEPKOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCMLEBPKCB = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*>*, const ::MethodInfo*);
    struct Hook_LLCMLEBPKCB { static constexpr ::std::uintptr_t rva = 0xE9E6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCMLEBPKCB"; using Fn = Fn_LLCMLEBPKCB; };
    ::System::Void LLCMLEBPKCB(::Il2CppList<::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_LLCMLEBPKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MaterialBlockEffectBase__PGBJOBLLAOP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_LLCMLEBPKCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJEAEDNILND = ::System::Void (*)(void*, ::RPG::Client::CommonEffectMaterialBlockOne*, const ::MethodInfo*);
    struct Hook_EJEAEDNILND { static constexpr ::std::uintptr_t rva = 0xE9E8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJEAEDNILND"; using Fn = Fn_EJEAEDNILND; };
    ::System::Void EJEAEDNILND(::RPG::Client::CommonEffectMaterialBlockOne* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALBLOCKEFFECTBASE_EJEAEDNILND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CommonEffectMaterialBlockOne*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALBLOCKEFFECTBASE_EJEAEDNILND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialBlockEffectBase) == 0x60, "MaterialBlockEffectBase size mismatch");
static_assert(offsetof(MaterialBlockEffectBase, PropTargets) == 0x30, "MaterialBlockEffectBase.PropTargets offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase, IsDebugMode) == 0x38, "MaterialBlockEffectBase.IsDebugMode offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase, IJENHDPDCFI) == 0x40, "MaterialBlockEffectBase.IJENHDPDCFI offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase, KNBONFMHEON) == 0x48, "MaterialBlockEffectBase.KNBONFMHEON offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase, KACJANEJBGP) == 0x50, "MaterialBlockEffectBase.KACJANEJBGP offset mismatch");
static_assert(offsetof(MaterialBlockEffectBase, ONDPCJAPJFG) == 0x58, "MaterialBlockEffectBase.ONDPCJAPJFG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
