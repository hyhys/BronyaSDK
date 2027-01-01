#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FOURROTATEVOXELUTILS_EVALUATEID_OFFSET UNITYSDK_OFFSET(0xE35EB30)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_GETINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xE35EC00)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEENTITYBYENTITYID_OFFSET UNITYSDK_OFFSET(0xE35EF40)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETCONTAINERENTITY_OFFSET UNITYSDK_OFFSET(0xE35F090)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE35F1B0)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETENTITYWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE35F2D0)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_ISFOURROTATEVOXELCONTAINER_OFFSET UNITYSDK_OFFSET(0xE35F4A0)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELUNITLENGTH_OFFSET UNITYSDK_OFFSET(0xE35F540)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_GETPLAYERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xE35F5D0)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_TRYRESOLVEPORTALTARGETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xE35F6B0)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_TRYCOMPOSEENTITYTOLEVELROOT_OFFSET UNITYSDK_OFFSET(0xE35FC10)
#define RPG_CLIENT_FOURROTATEVOXELUTILS_FORMATENTITYIDPATH_OFFSET UNITYSDK_OFFSET(0xE360220)

namespace RPG::Client {
namespace offsets {
struct FourRotateVoxelUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EvaluateID = 0xE35EB30u;
    static constexpr ::std::uintptr_t kRva_GetInstance_2 = 0xE35EC00u;
    static constexpr ::std::uintptr_t kRva_GetFourRotateEntityByEntityID = 0xE35EF40u;
    static constexpr ::std::uintptr_t kRva_TryGetContainerEntity = 0xE35F090u;
    static constexpr ::std::uintptr_t kRva_GetFourRotateVoxelLevelConfig = 0xE35F1B0u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityWorldPosition = 0xE35F2D0u;
    static constexpr ::std::uintptr_t kRva_IsFourRotateVoxelContainer = 0xE35F4A0u;
    static constexpr ::std::uintptr_t kRva_GetFourRotateVoxelLevelUnitLength = 0xE35F540u;
    static constexpr ::std::uintptr_t kRva_GetPlayerGameObject = 0xE35F5D0u;
    static constexpr ::std::uintptr_t kRva_TryResolvePortalTargetLocalPosition = 0xE35F6B0u;
    static constexpr ::std::uintptr_t kRva_m_TryComposeEntityToLevelRoot = 0xE35FC10u;
    static constexpr ::std::uintptr_t kRva_m_FormatEntityIDPath = 0xE360220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelUtils_TypeDefinitionIndex = 62849u;
#pragma pack(push, 1)
class FourRotateVoxelUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EvaluateID = ::System::UInt32 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_EvaluateID { static constexpr ::std::uintptr_t rva = 0xE35EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateID"; using Fn = Fn_EvaluateID; };
    static ::System::UInt32 EvaluateID(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DynamicString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_EVALUATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_EVALUATEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInstance_2 = ::System::Boolean (*)(::OEAKPLCANOI**, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInstance_2 { static constexpr ::std::uintptr_t rva = 0xE35EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance_2; };
    static ::System::Boolean GetInstance_2(::OEAKPLCANOI** a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_GETINSTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OEAKPLCANOI**, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_GETINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFourRotateEntityByEntityID = ::INMMPMDELKE* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFourRotateEntityByEntityID { static constexpr ::std::uintptr_t rva = 0xE35EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFourRotateEntityByEntityID"; using Fn = Fn_GetFourRotateEntityByEntityID; };
    static ::INMMPMDELKE* GetFourRotateEntityByEntityID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEENTITYBYENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEENTITYBYENTITYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetContainerEntity = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetContainerEntity { static constexpr ::std::uintptr_t rva = 0xE35F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetContainerEntity"; using Fn = Fn_TryGetContainerEntity; };
    static ::RPG::GameCore::GameEntity* TryGetContainerEntity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETCONTAINERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETCONTAINERENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFourRotateVoxelLevelConfig = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo**, const ::MethodInfo*);
    struct Hook_GetFourRotateVoxelLevelConfig { static constexpr ::std::uintptr_t rva = 0xE35F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFourRotateVoxelLevelConfig"; using Fn = Fn_GetFourRotateVoxelLevelConfig; };
    static ::System::Boolean GetFourRotateVoxelLevelConfig(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LevelLittleGameInfo** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetEntityWorldPosition = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_TryGetEntityWorldPosition { static constexpr ::std::uintptr_t rva = 0xE35F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityWorldPosition"; using Fn = Fn_TryGetEntityWorldPosition; };
    static ::System::Boolean TryGetEntityWorldPosition(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETENTITYWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_TRYGETENTITYWORLDPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsFourRotateVoxelContainer = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFourRotateVoxelContainer { static constexpr ::std::uintptr_t rva = 0xE35F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFourRotateVoxelContainer"; using Fn = Fn_IsFourRotateVoxelContainer; };
    static ::System::Boolean IsFourRotateVoxelContainer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_ISFOURROTATEVOXELCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_ISFOURROTATEVOXELCONTAINER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFourRotateVoxelLevelUnitLength = ::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFourRotateVoxelLevelUnitLength { static constexpr ::std::uintptr_t rva = 0xE35F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFourRotateVoxelLevelUnitLength"; using Fn = Fn_GetFourRotateVoxelLevelUnitLength; };
    static ::System::Single GetFourRotateVoxelLevelUnitLength(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELUNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_GETFOURROTATEVOXELLEVELUNITLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPlayerGameObject = ::UnityEngine::GameObject* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerGameObject { static constexpr ::std::uintptr_t rva = 0xE35F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerGameObject"; using Fn = Fn_GetPlayerGameObject; };
    static ::UnityEngine::GameObject* GetPlayerGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_GETPLAYERGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_GETPLAYERGAMEOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryResolvePortalTargetLocalPosition = ::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryResolvePortalTargetLocalPosition { static constexpr ::std::uintptr_t rva = 0xE35F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResolvePortalTargetLocalPosition"; using Fn = Fn_TryResolvePortalTargetLocalPosition; };
    static ::System::Boolean TryResolvePortalTargetLocalPosition(::RPG::GameCore::LittleGameLevelConfig* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_TRYRESOLVEPORTALTARGETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_TRYRESOLVEPORTALTARGETLOCALPOSITION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TryComposeEntityToLevelRoot = ::System::Boolean (*)(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>*, ::System::UInt32, ::UnityEngine::Matrix4x4*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_TryComposeEntityToLevelRoot { static constexpr ::std::uintptr_t rva = 0xE35FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryComposeEntityToLevelRoot"; using Fn = Fn_m_TryComposeEntityToLevelRoot; };
    static ::System::Boolean m_TryComposeEntityToLevelRoot(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>* a1, ::System::UInt32 a2, ::UnityEngine::Matrix4x4* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_TRYCOMPOSEENTITYTOLEVELROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>*, ::System::UInt32, ::UnityEngine::Matrix4x4*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_TRYCOMPOSEENTITYTOLEVELROOT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FormatEntityIDPath = ::System::String* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_FormatEntityIDPath { static constexpr ::std::uintptr_t rva = 0xE360220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FormatEntityIDPath"; using Fn = Fn_m_FormatEntityIDPath; };
    static ::System::String* m_FormatEntityIDPath(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOURROTATEVOXELUTILS_FORMATENTITYIDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOURROTATEVOXELUTILS_FORMATENTITYIDPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelUtils) == 0x10, "FourRotateVoxelUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
