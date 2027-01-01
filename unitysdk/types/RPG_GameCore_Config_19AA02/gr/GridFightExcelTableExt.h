#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CREATECOMMONCONSTDATA_OFFSET UNITYSDK_OFFSET(0x1F7C9AC0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINT_OFFSET UNITYSDK_OFFSET(0x1F7CAEE0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTINT_OFFSET UNITYSDK_OFFSET(0x1F7CAF60)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTFIXPOINT_OFFSET UNITYSDK_OFFSET(0x1F7CAFE0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTARRAY_OFFSET UNITYSDK_OFFSET(0x1F7CAE70)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINTARRAY_OFFSET UNITYSDK_OFFSET(0x1F7CB040)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CONSTMAPTOABILITYDATA_OFFSET UNITYSDK_OFFSET(0x1F7CB1A0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETEQUIPMERGEID_OFFSET UNITYSDK_OFFSET(0x1F7CB590)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_BUILDEFFECTIVELEVELABILITYPARAM_OFFSET UNITYSDK_OFFSET(0x1F7CB8C0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_HASTRAITBINDING_OFFSET UNITYSDK_OFFSET(0x1F7CB930)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_ISVALID_OFFSET UNITYSDK_OFFSET(0x1F7CB970)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_TRYLEVELUP_OFFSET UNITYSDK_OFFSET(0x1F7CB990)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITLVBYACTIVELAYER_OFFSET UNITYSDK_OFFSET(0x1F7CB9B0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYER_OFFSET UNITYSDK_OFFSET(0x1F7CBA40)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETINTEGRATEDTRAITLAYERS_OFFSET UNITYSDK_OFFSET(0x1F7CBD20)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKLAYERACTVATION_OFFSET UNITYSDK_OFFSET(0x1F7CBC60)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0x1F7CBF80)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITEFFECTIDBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x1F7CBFC0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETLAYERTRAITMAZEBUFFENHANCELIST_OFFSET UNITYSDK_OFFSET(0x1F7CC0E0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSSUBPARAMLIST_OFFSET UNITYSDK_OFFSET(0x1F7CC140)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSLAYER_OFFSET UNITYSDK_OFFSET(0x1F7CC230)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITKEY_OFFSET UNITYSDK_OFFSET(0x1F7CC3C0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAUGMENTKEY_OFFSET UNITYSDK_OFFSET(0x1F7CC460)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_COMPARETRAITSEARCHKEY_OFFSET UNITYSDK_OFFSET(0x1F7CC4C0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FORCEGETTRAITSEARCHKEY_OFFSET UNITYSDK_OFFSET(0x1F7CC5B0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETVALIDBACKENDAVATARSTARROW_OFFSET UNITYSDK_OFFSET(0x1F7CC640)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETACTIVETRAITINFOSTR_OFFSET UNITYSDK_OFFSET(0x1F7CC670)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAVATARTRAITINFO_OFFSET UNITYSDK_OFFSET(0x1F7CC850)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKCUSTOMPROPERTYROLESCOPE_OFFSET UNITYSDK_OFFSET(0x1F7CCAB0)
#define RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FULLAFFIXMAZEBUFFS_OFFSET UNITYSDK_OFFSET(0x1F7CCAE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightExcelTableExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateCommonConstData = 0x1F7C9AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstUint = 0x1F7CAEE0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstInt = 0x1F7CAF60u;
    static constexpr ::std::uintptr_t kRva_m_GetConstFixPoint = 0x1F7CAFE0u;
    static constexpr ::std::uintptr_t kRva_m_GetConstArray = 0x1F7CAE70u;
    static constexpr ::std::uintptr_t kRva_m_GetConstUintArray = 0x1F7CB040u;
    static constexpr ::std::uintptr_t kRva_m_ConstMapToAbilityData = 0x1F7CB1A0u;
    static constexpr ::std::uintptr_t kRva_GetEquipMergeId = 0x1F7CB590u;
    static constexpr ::std::uintptr_t kRva_BuildEffectiveLevelAbilityParam = 0x1F7CB8C0u;
    static constexpr ::std::uintptr_t kRva_HasTraitBinding = 0x1F7CB930u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x1F7CB970u;
    static constexpr ::std::uintptr_t kRva_TryLevelUp = 0x1F7CB990u;
    static constexpr ::std::uintptr_t kRva_GetTraitLvByActiveLayer = 0x1F7CB9B0u;
    static constexpr ::std::uintptr_t kRva_GetHighestTraitLayer = 0x1F7CBA40u;
    static constexpr ::std::uintptr_t kRva_GetIntegratedTraitLayers = 0x1F7CBD20u;
    static constexpr ::std::uintptr_t kRva_m_CheckLayerActvation = 0x1F7CBC60u;
    static constexpr ::std::uintptr_t kRva_GetHighestTraitLayerConfig = 0x1F7CBF80u;
    static constexpr ::std::uintptr_t kRva_GetTraitEffectIDByEffectType = 0x1F7CBFC0u;
    static constexpr ::std::uintptr_t kRva_GetLayerTraitMazeBuffEnhanceList = 0x1F7CC0E0u;
    static constexpr ::std::uintptr_t kRva_GetTraitBonusSubParamList = 0x1F7CC140u;
    static constexpr ::std::uintptr_t kRva_GetTraitBonusLayer = 0x1F7CC230u;
    static constexpr ::std::uintptr_t kRva_GetTraitKey = 0x1F7CC3C0u;
    static constexpr ::std::uintptr_t kRva_GetAugmentKey = 0x1F7CC460u;
    static constexpr ::std::uintptr_t kRva_CompareTraitSearchKey = 0x1F7CC4C0u;
    static constexpr ::std::uintptr_t kRva_ForceGetTraitSearchKey = 0x1F7CC5B0u;
    static constexpr ::std::uintptr_t kRva_GetValidBackendAvatarStarRow = 0x1F7CC640u;
    static constexpr ::std::uintptr_t kRva_GetActiveTraitInfoStr = 0x1F7CC670u;
    static constexpr ::std::uintptr_t kRva_GetAvatarTraitInfo = 0x1F7CC850u;
    static constexpr ::std::uintptr_t kRva_CheckCustomPropertyRoleScope = 0x1F7CCAB0u;
    static constexpr ::std::uintptr_t kRva_FullAffixMazeBuffs = 0x1F7CCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightExcelTableExt_TypeDefinitionIndex = 15999u;
#pragma pack(push, 1)
class GridFightExcelTableExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateCommonConstData = ::OLDDHFANEDA* (*)(const ::MethodInfo*);
    struct Hook_CreateCommonConstData { static constexpr ::std::uintptr_t rva = 0x1F7C9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCommonConstData"; using Fn = Fn_CreateCommonConstData; };
    static ::OLDDHFANEDA* CreateCommonConstData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CREATECOMMONCONSTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLDDHFANEDA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CREATECOMMONCONSTDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetConstUint = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstUint { static constexpr ::std::uintptr_t rva = 0x1F7CAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstUint"; using Fn = Fn_m_GetConstUint; };
    static ::System::UInt32 m_GetConstUint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetConstInt = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstInt { static constexpr ::std::uintptr_t rva = 0x1F7CAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstInt"; using Fn = Fn_m_GetConstInt; };
    static ::System::Int32 m_GetConstInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetConstFixPoint = ::RPG::GameCore::FixPoint (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstFixPoint { static constexpr ::std::uintptr_t rva = 0x1F7CAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstFixPoint"; using Fn = Fn_m_GetConstFixPoint; };
    static ::RPG::GameCore::FixPoint m_GetConstFixPoint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTFIXPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTFIXPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetConstArray = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstArray { static constexpr ::std::uintptr_t rva = 0x1F7CAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstArray"; using Fn = Fn_m_GetConstArray; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* m_GetConstArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetConstUintArray = ::Il2CppArray<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetConstUintArray { static constexpr ::std::uintptr_t rva = 0x1F7CB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConstUintArray"; using Fn = Fn_m_GetConstUintArray; };
    static ::Il2CppArray<::System::UInt32>* m_GetConstUintArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETCONSTUINTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ConstMapToAbilityData = ::System::Void (*)(::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_m_ConstMapToAbilityData { static constexpr ::std::uintptr_t rva = 0x1F7CB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConstMapToAbilityData"; using Fn = Fn_m_ConstMapToAbilityData; };
    static ::System::Void m_ConstMapToAbilityData(::System::String* a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CONSTMAPTOABILITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CONSTMAPTOABILITYDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEquipMergeId = ::System::UInt32 (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetEquipMergeId { static constexpr ::std::uintptr_t rva = 0x1F7CB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipMergeId"; using Fn = Fn_GetEquipMergeId; };
    static ::System::UInt32 GetEquipMergeId(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETEQUIPMERGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETEQUIPMERGEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildEffectiveLevelAbilityParam = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuildEffectiveLevelAbilityParam { static constexpr ::std::uintptr_t rva = 0x1F7CB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildEffectiveLevelAbilityParam"; using Fn = Fn_BuildEffectiveLevelAbilityParam; };
    static ::Il2CppObject* BuildEffectiveLevelAbilityParam(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_BUILDEFFECTIVELEVELABILITYPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_BUILDEFFECTIVELEVELABILITYPARAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasTraitBinding = ::System::Boolean (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_HasTraitBinding { static constexpr ::std::uintptr_t rva = 0x1F7CB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTraitBinding"; using Fn = Fn_HasTraitBinding; };
    static ::System::Boolean HasTraitBinding(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_HASTRAITBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_HASTRAITBINDING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x1F7CB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_ISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryLevelUp = ::System::Boolean (*)(::RPG::GameCore::GridFightLevelConfigRow*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryLevelUp { static constexpr ::std::uintptr_t rva = 0x1F7CB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLevelUp"; using Fn = Fn_TryLevelUp; };
    static ::System::Boolean TryLevelUp(::RPG::GameCore::GridFightLevelConfigRow* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_TRYLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightLevelConfigRow*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_TRYLEVELUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTraitLvByActiveLayer = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitLvByActiveLayer { static constexpr ::std::uintptr_t rva = 0x1F7CB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitLvByActiveLayer"; using Fn = Fn_GetTraitLvByActiveLayer; };
    static ::System::UInt32 GetTraitLvByActiveLayer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITLVBYACTIVELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITLVBYACTIVELAYER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHighestTraitLayer = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetHighestTraitLayer { static constexpr ::std::uintptr_t rva = 0x1F7CBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestTraitLayer"; using Fn = Fn_GetHighestTraitLayer; };
    static ::System::UInt32 GetHighestTraitLayer(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIntegratedTraitLayers = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIntegratedTraitLayers { static constexpr ::std::uintptr_t rva = 0x1F7CBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntegratedTraitLayers"; using Fn = Fn_GetIntegratedTraitLayers; };
    static ::Il2CppObject* GetIntegratedTraitLayers(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETINTEGRATEDTRAITLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETINTEGRATEDTRAITLAYERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckLayerActvation = ::System::Boolean (*)(::RPG::GameCore::GridFightActivationType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckLayerActvation { static constexpr ::std::uintptr_t rva = 0x1F7CBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckLayerActvation"; using Fn = Fn_m_CheckLayerActvation; };
    static ::System::Boolean m_CheckLayerActvation(::RPG::GameCore::GridFightActivationType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKLAYERACTVATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightActivationType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKLAYERACTVATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHighestTraitLayerConfig = ::RPG::GameCore::GridFightTraitLayerConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHighestTraitLayerConfig { static constexpr ::std::uintptr_t rva = 0x1F7CBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestTraitLayerConfig"; using Fn = Fn_GetHighestTraitLayerConfig; };
    static ::RPG::GameCore::GridFightTraitLayerConfigRow* GetHighestTraitLayerConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitLayerConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETHIGHESTTRAITLAYERCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTraitEffectIDByEffectType = ::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetTraitEffectIDByEffectType { static constexpr ::std::uintptr_t rva = 0x1F7CBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitEffectIDByEffectType"; using Fn = Fn_GetTraitEffectIDByEffectType; };
    static ::System::UInt32 GetTraitEffectIDByEffectType(::System::UInt32 a1, ::RPG::GameCore::GridFightTraitEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITEFFECTIDBYEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITEFFECTIDBYEFFECTTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLayerTraitMazeBuffEnhanceList = ::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLayerTraitMazeBuffEnhanceList { static constexpr ::std::uintptr_t rva = 0x1F7CC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerTraitMazeBuffEnhanceList"; using Fn = Fn_GetLayerTraitMazeBuffEnhanceList; };
    static ::Il2CppObject* GetLayerTraitMazeBuffEnhanceList(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETLAYERTRAITMAZEBUFFENHANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETLAYERTRAITMAZEBUFFENHANCELIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTraitBonusSubParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*);
    struct Hook_GetTraitBonusSubParamList { static constexpr ::std::uintptr_t rva = 0x1F7CC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitBonusSubParamList"; using Fn = Fn_GetTraitBonusSubParamList; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* GetTraitBonusSubParamList(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::GridFightTraitBonusType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSSUBPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSSUBPARAMLIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTraitBonusLayer = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*);
    struct Hook_GetTraitBonusLayer { static constexpr ::std::uintptr_t rva = 0x1F7CC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitBonusLayer"; using Fn = Fn_GetTraitBonusLayer; };
    static ::System::Int32 GetTraitBonusLayer(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::GridFightTraitBonusType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITBONUSLAYER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTraitKey = ::System::String* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTraitKey { static constexpr ::std::uintptr_t rva = 0x1F7CC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitKey"; using Fn = Fn_GetTraitKey; };
    static ::System::String* GetTraitKey(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETTRAITKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAugmentKey = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAugmentKey { static constexpr ::std::uintptr_t rva = 0x1F7CC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAugmentKey"; using Fn = Fn_GetAugmentKey; };
    static ::System::String* GetAugmentKey(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAUGMENTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAUGMENTKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTraitSearchKey = ::System::Boolean (*)(::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareTraitSearchKey { static constexpr ::std::uintptr_t rva = 0x1F7CC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareTraitSearchKey"; using Fn = Fn_CompareTraitSearchKey; };
    static ::System::Boolean CompareTraitSearchKey(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_COMPARETRAITSEARCHKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_COMPARETRAITSEARCHKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ForceGetTraitSearchKey = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ForceGetTraitSearchKey { static constexpr ::std::uintptr_t rva = 0x1F7CC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceGetTraitSearchKey"; using Fn = Fn_ForceGetTraitSearchKey; };
    static ::System::String* ForceGetTraitSearchKey(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FORCEGETTRAITSEARCHKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FORCEGETTRAITSEARCHKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValidBackendAvatarStarRow = ::RPG::GameCore::GridFightRoleStarConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetValidBackendAvatarStarRow { static constexpr ::std::uintptr_t rva = 0x1F7CC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidBackendAvatarStarRow"; using Fn = Fn_GetValidBackendAvatarStarRow; };
    static ::RPG::GameCore::GridFightRoleStarConfigRow* GetValidBackendAvatarStarRow(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETVALIDBACKENDAVATARSTARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleStarConfigRow* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETVALIDBACKENDAVATARSTARROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveTraitInfoStr = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetActiveTraitInfoStr { static constexpr ::std::uintptr_t rva = 0x1F7CC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveTraitInfoStr"; using Fn = Fn_GetActiveTraitInfoStr; };
    static ::System::Void GetActiveTraitInfoStr(::System::UInt32 a1, ::System::UInt32 a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETACTIVETRAITINFOSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETACTIVETRAITINFOSTR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAvatarTraitInfo = ::Il2CppList<::System::String*>* (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*);
    struct Hook_GetAvatarTraitInfo { static constexpr ::std::uintptr_t rva = 0x1F7CC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarTraitInfo"; using Fn = Fn_GetAvatarTraitInfo; };
    static ::Il2CppList<::System::String*>* GetAvatarTraitInfo(::RPG::GameCore::GridFightRoleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAVATARTRAITINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::RPG::GameCore::GridFightRoleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_GETAVATARTRAITINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCustomPropertyRoleScope = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckCustomPropertyRoleScope { static constexpr ::std::uintptr_t rva = 0x1F7CCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCustomPropertyRoleScope"; using Fn = Fn_CheckCustomPropertyRoleScope; };
    static ::System::Void CheckCustomPropertyRoleScope(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKCUSTOMPROPERTYROLESCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_CHECKCUSTOMPROPERTYROLESCOPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FullAffixMazeBuffs = ::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FullAffixMazeBuffs { static constexpr ::std::uintptr_t rva = 0x1F7CCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullAffixMazeBuffs"; using Fn = Fn_FullAffixMazeBuffs; };
    static ::System::Void FullAffixMazeBuffs(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FULLAFFIXMAZEBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEXCELTABLEEXT_FULLAFFIXMAZEBUFFS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightExcelTableExt) == 0x10, "GridFightExcelTableExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
