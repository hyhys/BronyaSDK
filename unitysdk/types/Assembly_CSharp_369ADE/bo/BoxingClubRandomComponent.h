#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB605A0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDB5ECC0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITRANDOMCOMPONENT_OFFSET UNITYSDK_OFFSET(0xDB5F0C0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_PLAY_OFFSET UNITYSDK_OFFSET(0xDB5FBD0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_LIGHTWEIGHTCLEAR_OFFSET UNITYSDK_OFFSET(0xDB5FCE0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_FORCERESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xDB5FD20)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEPREFABRELATEDINFO_OFFSET UNITYSDK_OFFSET(0xDB5F170)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEREALRANDOMLIST_OFFSET UNITYSDK_OFFSET(0xDB5F530)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ACTIVEFINISHNODE_OFFSET UNITYSDK_OFFSET(0xDB60230)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITICONS_OFFSET UNITYSDK_OFFSET(0xDB5F860)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETSHOWMONSTERICONINDEX_OFFSET UNITYSDK_OFFSET(0xDB602E0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETENEMYIMAGECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDB5FE20)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETHINTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDB5FFF0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETFINISHNODE_OFFSET UNITYSDK_OFFSET(0xDB60110)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATESPEED_OFFSET UNITYSDK_OFFSET(0xDB5EE40)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_TRYSELECTNEXT_OFFSET UNITYSDK_OFFSET(0xDB5EED0)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ISCURINDEXSELECTED_OFFSET UNITYSDK_OFFSET(0xDB60360)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONSELECTNEXT_OFFSET UNITYSDK_OFFSET(0xDB60460)
#define RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONWAITEND_OFFSET UNITYSDK_OFFSET(0xDB5F020)

namespace RPG::Client {
namespace offsets {
struct BoxingClubRandomComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75803u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldTick = 0x18u;
    static constexpr ::std::size_t kField_m_IsInWaitStatus = 0x19u;
    static constexpr ::std::size_t kField_m_CurWaitTime = 0x1Cu;
    static constexpr ::std::size_t kField_m_EnemyList = 0x20u;
    static constexpr ::std::size_t kField_m_ImageList = 0x28u;
    static constexpr ::std::size_t kField_m_HintsList = 0x30u;
    static constexpr ::std::size_t kField_m_FinishNodeList = 0x38u;
    static constexpr ::std::size_t kField_m_OnEnemyChanged = 0x40u;
    static constexpr ::std::size_t kField_m_OnRandomFinished = 0x48u;
    static constexpr ::std::size_t kField_m_Panel = 0x50u;
    static constexpr ::std::size_t kField_m_AllRandomTargets = 0x58u;
    static constexpr ::std::size_t kField_m_FinalTarget = 0x60u;
    static constexpr ::std::size_t kField_m_CurIndex = 0x64u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x68u;
    static constexpr ::std::size_t kField_m_Row = 0x70u;
    static constexpr ::std::size_t kField_m_CurGap = 0x78u;
    static constexpr ::std::size_t kField_m_CurTime = 0x7Cu;
    static constexpr ::std::size_t kField_m_CurRoundIndex = 0x80u;
    static constexpr ::std::size_t kField_RandomRoot = 0x88u;
    static constexpr ::std::size_t kField_MinGap = 0x90u;
    static constexpr ::std::size_t kField_MaxGap = 0x94u;
    static constexpr ::std::size_t kField_DecelerateZoneSize = 0x98u;
    static constexpr ::std::size_t kField_FinalDisplayInverval = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB605A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDB5ECC0u;
    static constexpr ::std::uintptr_t kRva_InitRandomComponent = 0xDB5F0C0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xDB5FBD0u;
    static constexpr ::std::uintptr_t kRva_LightWeightClear = 0xDB5FCE0u;
    static constexpr ::std::uintptr_t kRva_ForceResetToDefault = 0xDB5FD20u;
    static constexpr ::std::uintptr_t kRva_GeneratePrefabRelatedInfo = 0xDB5F170u;
    static constexpr ::std::uintptr_t kRva_GenerateRealRandomList = 0xDB5F530u;
    static constexpr ::std::uintptr_t kRva_ActiveFinishNode = 0xDB60230u;
    static constexpr ::std::uintptr_t kRva_InitIcons = 0xDB5F860u;
    static constexpr ::std::uintptr_t kRva_GetShowMonsterIconIndex = 0xDB602E0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyImageComponent = 0xDB5FE20u;
    static constexpr ::std::uintptr_t kRva_GetHintTransform = 0xDB5FFF0u;
    static constexpr ::std::uintptr_t kRva_GetFinishNode = 0xDB60110u;
    static constexpr ::std::uintptr_t kRva_UpdateSpeed = 0xDB5EE40u;
    static constexpr ::std::uintptr_t kRva_TrySelectNext = 0xDB5EED0u;
    static constexpr ::std::uintptr_t kRva_IsCurIndexSelected = 0xDB60360u;
    static constexpr ::std::uintptr_t kRva_OnSelectNext = 0xDB60460u;
    static constexpr ::std::uintptr_t kRva_OnWaitEnd = 0xDB5F020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubRandomComponent_TypeDefinitionIndex = 75803u;
#pragma pack(push, 1)
class BoxingClubRandomComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_ShouldTick; // 0x18
    ::System::Boolean m_IsInWaitStatus; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single m_CurWaitTime; // 0x1C
    ::Il2CppList<::UnityEngine::Transform*>* m_EnemyList; // 0x20
    ::Il2CppList<::UnityEngine::UI::Image*>* m_ImageList; // 0x28
    ::Il2CppList<::UnityEngine::Transform*>* m_HintsList; // 0x30
    ::Il2CppList<::UnityEngine::Transform*>* m_FinishNodeList; // 0x38
    ::Il2CppObject* m_OnEnemyChanged; // 0x40
    ::Il2CppObject* m_OnRandomFinished; // 0x48
    ::XLua::LuaTable* m_Panel; // 0x50
    ::Il2CppList<::System::UInt32>* m_AllRandomTargets; // 0x58
    ::System::Int32 m_FinalTarget; // 0x60
    ::System::Int32 m_CurIndex; // 0x64
    ::RPG::Client::UIContextAssetLoader* m_AssetLoader; // 0x68
    ::RPG::GameCore::BoxingClubStageGroupConfigRow* m_Row; // 0x70
    ::System::Single m_CurGap; // 0x78
    ::System::Single m_CurTime; // 0x7C
    ::System::UInt32 m_CurRoundIndex; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::Transform* RandomRoot; // 0x88
    ::System::Single MinGap; // 0x90
    ::System::Single MaxGap; // 0x94
    ::System::Int32 DecelerateZoneSize; // 0x98
    ::System::Single FinalDisplayInverval; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB605A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDB5ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitRandomComponent = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitRandomComponent { static constexpr ::std::uintptr_t rva = 0xDB5F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitRandomComponent"; using Fn = Fn_InitRandomComponent; };
    ::System::Void InitRandomComponent(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::XLua::LuaTable* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITRANDOMCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITRANDOMCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xDB5FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LightWeightClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LightWeightClear { static constexpr ::std::uintptr_t rva = 0xDB5FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LightWeightClear"; using Fn = Fn_LightWeightClear; };
    ::System::Void LightWeightClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_LIGHTWEIGHTCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_LIGHTWEIGHTCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceResetToDefault { static constexpr ::std::uintptr_t rva = 0xDB5FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceResetToDefault"; using Fn = Fn_ForceResetToDefault; };
    ::System::Void ForceResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_FORCERESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_FORCERESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GeneratePrefabRelatedInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GeneratePrefabRelatedInfo { static constexpr ::std::uintptr_t rva = 0xDB5F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GeneratePrefabRelatedInfo"; using Fn = Fn_GeneratePrefabRelatedInfo; };
    ::System::Void GeneratePrefabRelatedInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEPREFABRELATEDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEPREFABRELATEDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateRealRandomList = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GenerateRealRandomList { static constexpr ::std::uintptr_t rva = 0xDB5F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRealRandomList"; using Fn = Fn_GenerateRealRandomList; };
    ::System::Void GenerateRealRandomList(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEREALRANDOMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GENERATEREALRANDOMLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ActiveFinishNode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ActiveFinishNode { static constexpr ::std::uintptr_t rva = 0xDB60230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveFinishNode"; using Fn = Fn_ActiveFinishNode; };
    ::System::Void ActiveFinishNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ACTIVEFINISHNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ACTIVEFINISHNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitIcons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitIcons { static constexpr ::std::uintptr_t rva = 0xDB5F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitIcons"; using Fn = Fn_InitIcons; };
    ::System::Void InitIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_INITICONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowMonsterIconIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShowMonsterIconIndex { static constexpr ::std::uintptr_t rva = 0xDB602E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowMonsterIconIndex"; using Fn = Fn_GetShowMonsterIconIndex; };
    ::System::UInt32 GetShowMonsterIconIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETSHOWMONSTERICONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETSHOWMONSTERICONINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnemyImageComponent = ::UnityEngine::UI::Image* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetEnemyImageComponent { static constexpr ::std::uintptr_t rva = 0xDB5FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyImageComponent"; using Fn = Fn_GetEnemyImageComponent; };
    ::UnityEngine::UI::Image* GetEnemyImageComponent(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETENEMYIMAGECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETENEMYIMAGECOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHintTransform = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetHintTransform { static constexpr ::std::uintptr_t rva = 0xDB5FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHintTransform"; using Fn = Fn_GetHintTransform; };
    ::UnityEngine::Transform* GetHintTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETHINTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETHINTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishNode = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetFinishNode { static constexpr ::std::uintptr_t rva = 0xDB60110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishNode"; using Fn = Fn_GetFinishNode; };
    ::UnityEngine::Transform* GetFinishNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETFINISHNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_GETFINISHNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSpeed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSpeed { static constexpr ::std::uintptr_t rva = 0xDB5EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpeed"; using Fn = Fn_UpdateSpeed; };
    ::System::Void UpdateSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_UPDATESPEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySelectNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySelectNext { static constexpr ::std::uintptr_t rva = 0xDB5EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySelectNext"; using Fn = Fn_TrySelectNext; };
    ::System::Void TrySelectNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_TRYSELECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_TRYSELECTNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurIndexSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurIndexSelected { static constexpr ::std::uintptr_t rva = 0xDB60360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurIndexSelected"; using Fn = Fn_IsCurIndexSelected; };
    ::System::Boolean IsCurIndexSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ISCURINDEXSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ISCURINDEXSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelectNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectNext { static constexpr ::std::uintptr_t rva = 0xDB60460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectNext"; using Fn = Fn_OnSelectNext; };
    ::System::Void OnSelectNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONSELECTNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONSELECTNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWaitEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWaitEnd { static constexpr ::std::uintptr_t rva = 0xDB5F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWaitEnd"; using Fn = Fn_OnWaitEnd; };
    ::System::Void OnWaitEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONWAITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBRANDOMCOMPONENT_ONWAITEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubRandomComponent) == 0xA0, "BoxingClubRandomComponent size mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_ShouldTick) == 0x18, "BoxingClubRandomComponent.m_ShouldTick offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_IsInWaitStatus) == 0x19, "BoxingClubRandomComponent.m_IsInWaitStatus offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_CurWaitTime) == 0x1C, "BoxingClubRandomComponent.m_CurWaitTime offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_EnemyList) == 0x20, "BoxingClubRandomComponent.m_EnemyList offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_ImageList) == 0x28, "BoxingClubRandomComponent.m_ImageList offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_HintsList) == 0x30, "BoxingClubRandomComponent.m_HintsList offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_FinishNodeList) == 0x38, "BoxingClubRandomComponent.m_FinishNodeList offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_OnEnemyChanged) == 0x40, "BoxingClubRandomComponent.m_OnEnemyChanged offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_OnRandomFinished) == 0x48, "BoxingClubRandomComponent.m_OnRandomFinished offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_Panel) == 0x50, "BoxingClubRandomComponent.m_Panel offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_AllRandomTargets) == 0x58, "BoxingClubRandomComponent.m_AllRandomTargets offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_FinalTarget) == 0x60, "BoxingClubRandomComponent.m_FinalTarget offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_CurIndex) == 0x64, "BoxingClubRandomComponent.m_CurIndex offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_AssetLoader) == 0x68, "BoxingClubRandomComponent.m_AssetLoader offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_Row) == 0x70, "BoxingClubRandomComponent.m_Row offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_CurGap) == 0x78, "BoxingClubRandomComponent.m_CurGap offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_CurTime) == 0x7C, "BoxingClubRandomComponent.m_CurTime offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, m_CurRoundIndex) == 0x80, "BoxingClubRandomComponent.m_CurRoundIndex offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, RandomRoot) == 0x88, "BoxingClubRandomComponent.RandomRoot offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, MinGap) == 0x90, "BoxingClubRandomComponent.MinGap offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, MaxGap) == 0x94, "BoxingClubRandomComponent.MaxGap offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, DecelerateZoneSize) == 0x98, "BoxingClubRandomComponent.DecelerateZoneSize offset mismatch");
static_assert(offsetof(BoxingClubRandomComponent, FinalDisplayInverval) == 0x9C, "BoxingClubRandomComponent.FinalDisplayInverval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
