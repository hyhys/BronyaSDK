#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPACEZOOUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF521930)
#define RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF51D690)
#define RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOCATTERYPAGE_OFFSET UNITYSDK_OFFSET(0xF51D9F0)
#define RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOODELETEPAGE_OFFSET UNITYSDK_OFFSET(0xF51DB60)
#define RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOBAGPAGE_OFFSET UNITYSDK_OFFSET(0xF51DCC0)
#define RPG_CLIENT_SPACEZOOUTILS_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF51C2B0)
#define RPG_CLIENT_SPACEZOOUTILS_ISSUBMISSIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xF51C160)
#define RPG_CLIENT_SPACEZOOUTILS_ISSPECIALCATUNLOCK_OFFSET UNITYSDK_OFFSET(0xF5173D0)
#define RPG_CLIENT_SPACEZOOUTILS_HAVETEMPLATECATS_OFFSET UNITYSDK_OFFSET(0xF51DE20)
#define RPG_CLIENT_SPACEZOOUTILS_HAVEALLPOTENTIALCAT_OFFSET UNITYSDK_OFFSET(0xF51E120)
#define RPG_CLIENT_SPACEZOOUTILS_ISMATCHTARGET_OFFSET UNITYSDK_OFFSET(0xF51EE80)
#define RPG_CLIENT_SPACEZOOUTILS_LOADCUSTOMMATERIAL_OFFSET UNITYSDK_OFFSET(0xF51D0E0)
#define RPG_CLIENT_SPACEZOOUTILS_LOADSPECIALMATERIAL_OFFSET UNITYSDK_OFFSET(0xF51D040)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET UNITYSDK_OFFSET(0xF51F2A0)
#define RPG_CLIENT_SPACEZOOUTILS_GET_DEFAULTDECALMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xF51F140)
#define RPG_CLIENT_SPACEZOOUTILS_ISMATCH_OFFSET UNITYSDK_OFFSET(0xF5208C0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0xF51F8A0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_3 UNITYSDK_OFFSET(0xF51FBA0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_4 UNITYSDK_OFFSET(0xF51F5A0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_5 UNITYSDK_OFFSET(0xF5201A0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_6 UNITYSDK_OFFSET(0xF51FEA0)
#define RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_7 UNITYSDK_OFFSET(0xF5204A0)
#define RPG_CLIENT_SPACEZOOUTILS_ISSAMEFEATUREOFCHANNEL_OFFSET UNITYSDK_OFFSET(0xF5217B0)

namespace RPG::Client {
namespace offsets {
struct SpaceZooUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71123u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Body1CustomColorIndex = 0xF940u;
    static constexpr ::std::uint32_t kStatic_DecalCustomColorIndex = 0xF948u;
    static constexpr ::std::uint32_t kStatic_m_CombinationCache = 0xF950u;
    static constexpr ::std::uint32_t kStatic_Body2CustomColorIndex = 0xF958u;
    static constexpr ::std::uint32_t kStatic_m_DefaultDecalMaterialPath = 0xF960u;
    static constexpr ::std::uint32_t kStatic_m_PropertyIDHideNPCParts = 0x5780u;
    static constexpr ::std::uint32_t kStatic_m_PropertyIDShowPartID = 0x5784u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF521930u;
    static constexpr ::std::uintptr_t kRva_ShowSpaceZooMainPage = 0xF51D690u;
    static constexpr ::std::uintptr_t kRva_ShowSpaceZooCatteryPage = 0xF51D9F0u;
    static constexpr ::std::uintptr_t kRva_ShowSpaceZooDeletePage = 0xF51DB60u;
    static constexpr ::std::uintptr_t kRva_ShowSpaceZooBagPage = 0xF51DCC0u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xF51C2B0u;
    static constexpr ::std::uintptr_t kRva_IsSubMissionUnlock = 0xF51C160u;
    static constexpr ::std::uintptr_t kRva_IsSpecialCatUnlock = 0xF5173D0u;
    static constexpr ::std::uintptr_t kRva_m_HaveTemplateCats = 0xF51DE20u;
    static constexpr ::std::uintptr_t kRva_HaveAllPotentialCat = 0xF51E120u;
    static constexpr ::std::uintptr_t kRva_IsMatchTarget = 0xF51EE80u;
    static constexpr ::std::uintptr_t kRva_LoadCustomMaterial = 0xF51D0E0u;
    static constexpr ::std::uintptr_t kRva_LoadSpecialMaterial = 0xF51D040u;
    static constexpr ::std::uintptr_t kRva_ApplyToMaterial = 0xF51F2A0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultDecalMaterialPath = 0xF51F140u;
    static constexpr ::std::uintptr_t kRva_IsMatch = 0xF5208C0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial = 0xF51F8A0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial_2 = 0xF51FBA0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial_3 = 0xF51F5A0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial_4 = 0xF5201A0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial_5 = 0xF51FEA0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyToMaterial_6 = 0xF5204A0u;
    static constexpr ::std::uintptr_t kRva_m_IsSameFeatureOfChannel = 0xF5217B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooUtils_TypeDefinitionIndex = 71123u;
#pragma pack(push, 1)
class SpaceZooUtils : public ::Il2CppObject {
public:
    using SpaceZooFeatureCombination = ::RPG::Client::SpaceZooUtils__SpaceZooFeatureCombination;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::SpaceZooUtils__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::SpaceZooUtils__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::SpaceZooUtils__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::SpaceZooUtils__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_Body1CustomColorIndex() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0xF940u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DecalCustomColorIndex() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0xF948u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CombinationCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0xF950u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_Body2CustomColorIndex() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0xF958u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_DefaultDecalMaterialPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0xF960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PropertyIDHideNPCParts() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0x5780u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PropertyIDShowPartID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SpaceZooUtils_TypeDefinitionIndex, 0x5784u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF521930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowSpaceZooMainPage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSpaceZooMainPage { static constexpr ::std::uintptr_t rva = 0xF51D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSpaceZooMainPage"; using Fn = Fn_ShowSpaceZooMainPage; };
    static ::System::Void ShowSpaceZooMainPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOMAINPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowSpaceZooCatteryPage = ::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSpaceZooCatteryPage { static constexpr ::std::uintptr_t rva = 0xF51D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSpaceZooCatteryPage"; using Fn = Fn_ShowSpaceZooCatteryPage; };
    static ::System::Void ShowSpaceZooCatteryPage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOCATTERYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOCATTERYPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowSpaceZooDeletePage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSpaceZooDeletePage { static constexpr ::std::uintptr_t rva = 0xF51DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSpaceZooDeletePage"; using Fn = Fn_ShowSpaceZooDeletePage; };
    static ::System::Void ShowSpaceZooDeletePage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOODELETEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOODELETEPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowSpaceZooBagPage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowSpaceZooBagPage { static constexpr ::std::uintptr_t rva = 0xF51DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowSpaceZooBagPage"; using Fn = Fn_ShowSpaceZooBagPage; };
    static ::System::Void ShowSpaceZooBagPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOBAGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_SHOWSPACEZOOBAGPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF51C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    static ::System::Boolean IsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSubMissionUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSubMissionUnlock { static constexpr ::std::uintptr_t rva = 0xF51C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubMissionUnlock"; using Fn = Fn_IsSubMissionUnlock; };
    static ::System::Boolean IsSubMissionUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISSUBMISSIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISSUBMISSIONUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSpecialCatUnlock = ::System::Boolean (*)(::RPG::GameCore::SpaceZooSpecialCatRow*, const ::MethodInfo*);
    struct Hook_IsSpecialCatUnlock { static constexpr ::std::uintptr_t rva = 0xF5173D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialCatUnlock"; using Fn = Fn_IsSpecialCatUnlock; };
    static ::System::Boolean IsSpecialCatUnlock(::RPG::GameCore::SpaceZooSpecialCatRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISSPECIALCATUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SpaceZooSpecialCatRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISSPECIALCATUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_HaveTemplateCats = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HaveTemplateCats { static constexpr ::std::uintptr_t rva = 0xF51DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HaveTemplateCats"; using Fn = Fn_m_HaveTemplateCats; };
    static ::System::Boolean m_HaveTemplateCats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_HAVETEMPLATECATS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_HAVETEMPLATECATS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HaveAllPotentialCat = ::System::Boolean (*)(::RPG::Client::SpaceZooCatData*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*);
    struct Hook_HaveAllPotentialCat { static constexpr ::std::uintptr_t rva = 0xF51E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveAllPotentialCat"; using Fn = Fn_HaveAllPotentialCat; };
    static ::System::Boolean HaveAllPotentialCat(::RPG::Client::SpaceZooCatData* a1, ::RPG::Client::SpaceZooCatData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_HAVEALLPOTENTIALCAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::SpaceZooCatData*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_HAVEALLPOTENTIALCAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchTarget = ::System::Boolean (*)(::RPG::Client::SpaceZooCatData*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*);
    struct Hook_IsMatchTarget { static constexpr ::std::uintptr_t rva = 0xF51EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchTarget"; using Fn = Fn_IsMatchTarget; };
    static ::System::Boolean IsMatchTarget(::RPG::Client::SpaceZooCatData* a1, ::RPG::Client::SpaceZooCatData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISMATCHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::SpaceZooCatData*, ::RPG::Client::SpaceZooCatData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISMATCHTARGET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadCustomMaterial = ::UnityEngine::Material* (*)(::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*, ::HEAIEBHLCMJ*, const ::MethodInfo*);
    struct Hook_LoadCustomMaterial { static constexpr ::std::uintptr_t rva = 0xF51D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCustomMaterial"; using Fn = Fn_LoadCustomMaterial; };
    static ::UnityEngine::Material* LoadCustomMaterial(::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>* a1, ::HEAIEBHLCMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_LOADCUSTOMMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::Il2CppDictionary<::RPG::GameCore::SpaceZooChannelType, ::System::UInt32>*, ::HEAIEBHLCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_LOADCUSTOMMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSpecialMaterial = ::UnityEngine::Material* (*)(::RPG::GameCore::SpaceZooSpecialCatRow*, ::HEAIEBHLCMJ*, const ::MethodInfo*);
    struct Hook_LoadSpecialMaterial { static constexpr ::std::uintptr_t rva = 0xF51D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSpecialMaterial"; using Fn = Fn_LoadSpecialMaterial; };
    static ::UnityEngine::Material* LoadSpecialMaterial(::RPG::GameCore::SpaceZooSpecialCatRow* a1, ::HEAIEBHLCMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_LOADSPECIALMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::RPG::GameCore::SpaceZooSpecialCatRow*, ::HEAIEBHLCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_LOADSPECIALMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyToMaterial = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeatureConfig*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_ApplyToMaterial { static constexpr ::std::uintptr_t rva = 0xF51F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyToMaterial"; using Fn = Fn_ApplyToMaterial; };
    static ::System::Void ApplyToMaterial(::RPG::GameCore::RuanMadeCakeFeatureConfig* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeatureConfig*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DefaultDecalMaterialPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultDecalMaterialPath { static constexpr ::std::uintptr_t rva = 0xF51F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultDecalMaterialPath"; using Fn = Fn_get_DefaultDecalMaterialPath; };
    static ::System::String* get_DefaultDecalMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_GET_DEFAULTDECALMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_GET_DEFAULTDECALMATERIALPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMatch = ::System::Boolean (*)(::RPG::GameCore::SpaceZooInteractionRow*, ::System::UInt32, ::Il2CppList<::RPG::Client::SpaceZooCatData*>*, const ::MethodInfo*);
    struct Hook_IsMatch { static constexpr ::std::uintptr_t rva = 0xF5208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatch"; using Fn = Fn_IsMatch; };
    static ::System::Boolean IsMatch(::RPG::GameCore::SpaceZooInteractionRow* a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::SpaceZooCatData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::SpaceZooInteractionRow*, ::System::UInt32, ::Il2CppList<::RPG::Client::SpaceZooCatData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISMATCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_BodyColor*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial { static constexpr ::std::uintptr_t rva = 0xF51F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial; };
    static ::System::Void m_ApplyToMaterial(::RPG::GameCore::RuanMadeCakeFeature_BodyColor* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_BodyColor*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial_2 = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_HatColor*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial_2 { static constexpr ::std::uintptr_t rva = 0xF51FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial_2; };
    static ::System::Void m_ApplyToMaterial_2(::RPG::GameCore::RuanMadeCakeFeature_HatColor* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_HatColor*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial_3 = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_BodyDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial_3 { static constexpr ::std::uintptr_t rva = 0xF51F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial_3; };
    static ::System::Void m_ApplyToMaterial_3(::RPG::GameCore::RuanMadeCakeFeature_BodyDecal* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_BodyDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial_4 = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_HatDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial_4 { static constexpr ::std::uintptr_t rva = 0xF5201A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial_4; };
    static ::System::Void m_ApplyToMaterial_4(::RPG::GameCore::RuanMadeCakeFeature_HatDecal* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_HatDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial_5 = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_TailDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial_5 { static constexpr ::std::uintptr_t rva = 0xF51FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial_5; };
    static ::System::Void m_ApplyToMaterial_5(::RPG::GameCore::RuanMadeCakeFeature_TailDecal* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_TailDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ApplyToMaterial_6 = ::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_EyeDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_ApplyToMaterial_6 { static constexpr ::std::uintptr_t rva = 0xF5204A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyToMaterial"; using Fn = Fn_m_ApplyToMaterial_6; };
    static ::System::Void m_ApplyToMaterial_6(::RPG::GameCore::RuanMadeCakeFeature_EyeDecal* a1, ::HEAIEBHLCMJ* a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::RuanMadeCakeFeature_EyeDecal*, ::HEAIEBHLCMJ*, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_APPLYTOMATERIAL_OFFSET_7);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsSameFeatureOfChannel = ::System::Boolean (*)(::Il2CppList<::RPG::Client::SpaceZooCatData*>**, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*);
    struct Hook_m_IsSameFeatureOfChannel { static constexpr ::std::uintptr_t rva = 0xF5217B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSameFeatureOfChannel"; using Fn = Fn_m_IsSameFeatureOfChannel; };
    static ::System::Boolean m_IsSameFeatureOfChannel(::Il2CppList<::RPG::Client::SpaceZooCatData*>** a1, ::RPG::GameCore::SpaceZooChannelType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOUTILS_ISSAMEFEATUREOFCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::SpaceZooCatData*>**, ::RPG::GameCore::SpaceZooChannelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOUTILS_ISSAMEFEATUREOFCHANNEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooUtils) == 0x10, "SpaceZooUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
