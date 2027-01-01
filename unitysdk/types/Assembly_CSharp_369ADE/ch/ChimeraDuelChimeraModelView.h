#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0AF9C0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0AF9D0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_OUTLINEDRAWER_OFFSET UNITYSDK_OFFSET(0xF0AB8D0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_BODYCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xF0AB8E0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xF0AB9F0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SHOWHIGHLIGHTOUTLINE_OFFSET UNITYSDK_OFFSET(0xF0ABAC0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_HIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0xF0AC310)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ITERATEPARTS_OFFSET UNITYSDK_OFFSET(0xF0ABB90)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0AC5A0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDHOLLOW_OFFSET UNITYSDK_OFFSET(0xF0AE210)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET UNITYSDK_OFFSET(0xF0AD3C0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET_2 UNITYSDK_OFFSET(0xF0AF1A0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADANDBINDCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0ACE10)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SETSHADOWCASTINGENABLED_OFFSET UNITYSDK_OFFSET(0xF0AF2E0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF0AF340)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDFACE_OFFSET UNITYSDK_OFFSET(0xF0AEC40)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBLUSH_OFFSET UNITYSDK_OFFSET(0xF0AE8B0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBODY_OFFSET UNITYSDK_OFFSET(0xF0AE970)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET UNITYSDK_OFFSET(0xF0AF0E0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET_2 UNITYSDK_OFFSET(0xF0AEEB0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDEYE_OFFSET UNITYSDK_OFFSET(0xF0ADD70)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYSETWWISESWITCH_OFFSET UNITYSDK_OFFSET(0xF0ADF30)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xF0AF460)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETVERSION_OFFSET UNITYSDK_OFFSET(0xF0ACDC0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADMATERIALWITHFALLBACK_OFFSET UNITYSDK_OFFSET(0xF0AF390)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYLOADMATERIAL_OFFSET UNITYSDK_OFFSET(0xF0AF8D0)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CREATEMATERIALPARTCONFIG_OFFSET UNITYSDK_OFFSET(0xF0AE840)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETCHIMERACONFIG_OFFSET UNITYSDK_OFFSET(0xF0ACB20)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISGAMEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xF0AF960)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISVALID_OFFSET UNITYSDK_OFFSET(0xF0ACC70)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISASSETEXISTS_OFFSET UNITYSDK_OFFSET(0xF0AF770)
#define RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SYNCLOADMATERIAL_OFFSET UNITYSDK_OFFSET(0xF0AEDF0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelChimeraModelView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82964u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x18u;
    static constexpr ::std::size_t kField_m_Shadow = 0x20u;
    static constexpr ::std::size_t kField_m_OutlineDrawer = 0x28u;
    static constexpr ::std::size_t kField_Body = 0x30u;
    static constexpr ::std::size_t kField_Item_ = 0x38u;
    static constexpr ::std::size_t kField_Face = 0x40u;
    static constexpr ::std::size_t kField_Blush = 0x48u;
    static constexpr ::std::size_t kField_m_ArtRoot = 0x50u;
    static constexpr ::std::size_t kField_m_ModelNormal = 0x58u;
    static constexpr ::std::size_t kField_m_ModelMaster = 0x60u;
    static constexpr ::std::uint32_t kStatic_m_EyeState = 0x10B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0AF9C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0AF9D0u;
    static constexpr ::std::uintptr_t kRva_get_OutlineDrawer = 0xF0AB8D0u;
    static constexpr ::std::uintptr_t kRva_get_u_BodyConstValue = 0xF0AB8E0u;
    static constexpr ::std::uintptr_t kRva_get_Animator = 0xF0AB9F0u;
    static constexpr ::std::uintptr_t kRva_ShowHighlightOutline = 0xF0ABAC0u;
    static constexpr ::std::uintptr_t kRva_HideOutline = 0xF0AC310u;
    static constexpr ::std::uintptr_t kRva_m_IterateParts = 0xF0ABB90u;
    static constexpr ::std::uintptr_t kRva_BuildChimera = 0xF0AC5A0u;
    static constexpr ::std::uintptr_t kRva_BuildHollow = 0xF0AE210u;
    static constexpr ::std::uintptr_t kRva_m_BuildParts = 0xF0AD3C0u;
    static constexpr ::std::uintptr_t kRva_m_BuildParts_2 = 0xF0AF1A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadAndBindChimera = 0xF0ACE10u;
    static constexpr ::std::uintptr_t kRva_SetShadowCastingEnabled = 0xF0AF2E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF0AF340u;
    static constexpr ::std::uintptr_t kRva_m_BuildFace = 0xF0AEC40u;
    static constexpr ::std::uintptr_t kRva_m_BuildBlush = 0xF0AE8B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBody = 0xF0AE970u;
    static constexpr ::std::uintptr_t kRva_m_BuildItems = 0xF0AF0E0u;
    static constexpr ::std::uintptr_t kRva_m_BuildItems_2 = 0xF0AEEB0u;
    static constexpr ::std::uintptr_t kRva_m_BuildEye = 0xF0ADD70u;
    static constexpr ::std::uintptr_t kRva_m_TrySetWwiseSwitch = 0xF0ADF30u;
    static constexpr ::std::uintptr_t kRva_m_BuildMaterialPath = 0xF0AF460u;
    static constexpr ::std::uintptr_t kRva_m_GetVersion = 0xF0ACDC0u;
    static constexpr ::std::uintptr_t kRva_m_LoadMaterialWithFallback = 0xF0AF390u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadMaterial = 0xF0AF8D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateMaterialPartConfig = 0xF0AE840u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraConfig = 0xF0ACB20u;
    static constexpr ::std::uintptr_t kRva_m_IsGameInitialized = 0xF0AF960u;
    static constexpr ::std::uintptr_t kRva_m_IsValid = 0xF0ACC70u;
    static constexpr ::std::uintptr_t kRva_m_IsAssetExists = 0xF0AF770u;
    static constexpr ::std::uintptr_t kRva_m_SyncLoadMaterial = 0xF0AEDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraModelView_TypeDefinitionIndex = 82964u;
#pragma pack(push, 1)
class ChimeraDuelChimeraModelView : public ::UnityEngine::MonoBehaviour {
public:
    using MaterialVersion = ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion;
    using MaterialCategory = ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory;
    using PartsConfig = ::RPG::Client::Prop::ChimeraDuelChimeraModelView__PartsConfig;
    using u_u_IterateParts_d_u_21 = ::RPG::Client::Prop::ChimeraDuelChimeraModelView__u_u_IterateParts_d_u_21;
    ::System::UInt32 ChimeraID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::Prop::ChimeraDuelModelShadowView* m_Shadow; // 0x20
    ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer* m_OutlineDrawer; // 0x28
    ::UnityEngine::Renderer* Body; // 0x30
    ::UnityEngine::Renderer* Item_; // 0x38
    ::UnityEngine::Renderer* Face; // 0x40
    ::UnityEngine::Renderer* Blush; // 0x48
    ::UnityEngine::Transform* m_ArtRoot; // 0x50
    ::UnityEngine::Transform* m_ModelNormal; // 0x58
    ::UnityEngine::Transform* m_ModelMaster; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_EyeState() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelChimeraModelView_TypeDefinitionIndex, 0x10B80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0AF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0AF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OutlineDrawer = ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutlineDrawer { static constexpr ::std::uintptr_t rva = 0xF0AB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutlineDrawer"; using Fn = Fn_get_OutlineDrawer; };
    ::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer* get_OutlineDrawer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_OUTLINEDRAWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelChimeraOutlineDrawer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_OUTLINEDRAWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BodyConstValue = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_BodyConstValue { static constexpr ::std::uintptr_t rva = 0xF0AB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BodyConstValue"; using Fn = Fn_get_u_BodyConstValue; };
    static ::System::UInt32 get_u_BodyConstValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_BODYCONSTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_BODYCONSTVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animator { static constexpr ::std::uintptr_t rva = 0xF0AB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animator"; using Fn = Fn_get_Animator; };
    ::UnityEngine::Animator* get_Animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowHighlightOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowHighlightOutline { static constexpr ::std::uintptr_t rva = 0xF0ABAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHighlightOutline"; using Fn = Fn_ShowHighlightOutline; };
    ::System::Void ShowHighlightOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SHOWHIGHLIGHTOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SHOWHIGHLIGHTOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOutline { static constexpr ::std::uintptr_t rva = 0xF0AC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOutline"; using Fn = Fn_HideOutline; };
    ::System::Void HideOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_HIDEOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_HIDEOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateParts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_IterateParts { static constexpr ::std::uintptr_t rva = 0xF0ABB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IterateParts"; using Fn = Fn_m_IterateParts; };
    ::Il2CppObject* m_IterateParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ITERATEPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ITERATEPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildChimera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuildChimera { static constexpr ::std::uintptr_t rva = 0xF0AC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildChimera"; using Fn = Fn_BuildChimera; };
    ::System::Void BuildChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildHollow = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_BuildHollow { static constexpr ::std::uintptr_t rva = 0xF0AE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildHollow"; using Fn = Fn_BuildHollow; };
    ::System::Void BuildHollow(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDHOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDHOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildParts = ::System::Void (*)(void*, ::RPG::Client::IChimeraModelPartsConfig*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, const ::MethodInfo*);
    struct Hook_m_BuildParts { static constexpr ::std::uintptr_t rva = 0xF0AD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildParts"; using Fn = Fn_m_BuildParts; };
    ::System::Void m_BuildParts(::RPG::Client::IChimeraModelPartsConfig* a1, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IChimeraModelPartsConfig*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildParts_2 = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, ::RPG::GameCore::ChimeraTailPartType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_BuildParts_2 { static constexpr ::std::uintptr_t rva = 0xF0AF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildParts"; using Fn = Fn_m_BuildParts_2; };
    ::System::Void m_BuildParts_2(::RPG::GameCore::ChimeraMaterialType a1, ::RPG::GameCore::ChimeraHornsPartType a2, ::RPG::GameCore::ChimeraWingsPartType a3, ::RPG::GameCore::ChimeraTailPartType a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, ::RPG::GameCore::ChimeraTailPartType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDPARTS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_LoadAndBindChimera = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, const ::MethodInfo*);
    struct Hook_m_LoadAndBindChimera { static constexpr ::std::uintptr_t rva = 0xF0ACE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAndBindChimera"; using Fn = Fn_m_LoadAndBindChimera; };
    ::System::Void m_LoadAndBindChimera(::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADANDBINDCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADANDBINDCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShadowCastingEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowCastingEnabled { static constexpr ::std::uintptr_t rva = 0xF0AF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowCastingEnabled"; using Fn = Fn_SetShadowCastingEnabled; };
    ::System::Void SetShadowCastingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SETSHADOWCASTINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SETSHADOWCASTINGENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF0AF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildFace = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_m_BuildFace { static constexpr ::std::uintptr_t rva = 0xF0AEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFace"; using Fn = Fn_m_BuildFace; };
    ::System::Void m_BuildFace(::RPG::GameCore::ChimeraMaterialType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDFACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildBlush = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_m_BuildBlush { static constexpr ::std::uintptr_t rva = 0xF0AE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBlush"; using Fn = Fn_m_BuildBlush; };
    ::System::Void m_BuildBlush(::RPG::GameCore::ChimeraMaterialType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildBody = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraTailPartType, const ::MethodInfo*);
    struct Hook_m_BuildBody { static constexpr ::std::uintptr_t rva = 0xF0AE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBody"; using Fn = Fn_m_BuildBody; };
    ::System::Void m_BuildBody(::RPG::GameCore::ChimeraMaterialType a1, ::RPG::GameCore::ChimeraTailPartType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraTailPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDBODY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildItems = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*);
    struct Hook_m_BuildItems { static constexpr ::std::uintptr_t rva = 0xF0AF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildItems"; using Fn = Fn_m_BuildItems; };
    ::System::Void m_BuildItems(::RPG::GameCore::ChimeraMaterialType a1, ::RPG::GameCore::ChimeraHornsPartType a2, ::RPG::GameCore::ChimeraWingsPartType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraMaterialType, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_BuildItems_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*);
    struct Hook_m_BuildItems_2 { static constexpr ::std::uintptr_t rva = 0xF0AEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildItems"; using Fn = Fn_m_BuildItems_2; };
    ::System::Void m_BuildItems_2(::UnityEngine::Material* a1, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion a2, ::RPG::GameCore::ChimeraHornsPartType a3, ::RPG::GameCore::ChimeraWingsPartType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion, ::RPG::GameCore::ChimeraHornsPartType, ::RPG::GameCore::ChimeraWingsPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDITEMS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_BuildEye = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BuildEye { static constexpr ::std::uintptr_t rva = 0xF0ADD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildEye"; using Fn = Fn_m_BuildEye; };
    ::System::Void m_BuildEye(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDEYE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDEYE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySetWwiseSwitch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySetWwiseSwitch { static constexpr ::std::uintptr_t rva = 0xF0ADF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetWwiseSwitch"; using Fn = Fn_m_TrySetWwiseSwitch; };
    ::System::Void m_TrySetWwiseSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYSETWWISESWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYSETWWISESWITCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildMaterialPath = ::System::String* (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_m_BuildMaterialPath { static constexpr ::std::uintptr_t rva = 0xF0AF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMaterialPath"; using Fn = Fn_m_BuildMaterialPath; };
    ::System::String* m_BuildMaterialPath(::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory a1, ::RPG::GameCore::ChimeraMaterialType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_BUILDMATERIALPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetVersion = ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_m_GetVersion { static constexpr ::std::uintptr_t rva = 0xF0ACDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetVersion"; using Fn = Fn_m_GetVersion; };
    ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion m_GetVersion(::RPG::GameCore::ChimeraMaterialType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialVersion (*)(void*, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadMaterialWithFallback = ::UnityEngine::Material* (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*);
    struct Hook_m_LoadMaterialWithFallback { static constexpr ::std::uintptr_t rva = 0xF0AF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadMaterialWithFallback"; using Fn = Fn_m_LoadMaterialWithFallback; };
    ::UnityEngine::Material* m_LoadMaterialWithFallback(::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory a1, ::RPG::GameCore::ChimeraMaterialType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADMATERIALWITHFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_LOADMATERIALWITHFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryLoadMaterial = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_m_TryLoadMaterial { static constexpr ::std::uintptr_t rva = 0xF0AF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLoadMaterial"; using Fn = Fn_m_TryLoadMaterial; };
    ::System::Boolean m_TryLoadMaterial(::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory a1, ::RPG::GameCore::ChimeraMaterialType a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYLOADMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView__MaterialCategory, ::RPG::GameCore::ChimeraMaterialType, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_TRYLOADMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateMaterialPartConfig = ::RPG::GameCore::CharacterReplaceMaterialPartShow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateMaterialPartConfig { static constexpr ::std::uintptr_t rva = 0xF0AE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMaterialPartConfig"; using Fn = Fn_m_CreateMaterialPartConfig; };
    ::RPG::GameCore::CharacterReplaceMaterialPartShow* m_CreateMaterialPartConfig(::Il2CppArray<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CREATEMATERIALPARTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialPartShow* (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_CREATEMATERIALPARTCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChimeraConfig = ::RPG::Client::IChimeraModelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChimeraConfig { static constexpr ::std::uintptr_t rva = 0xF0ACB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChimeraConfig"; using Fn = Fn_m_GetChimeraConfig; };
    ::RPG::Client::IChimeraModelConfig* m_GetChimeraConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETCHIMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraModelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_GETCHIMERACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGameInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGameInitialized { static constexpr ::std::uintptr_t rva = 0xF0AF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGameInitialized"; using Fn = Fn_m_IsGameInitialized; };
    ::System::Boolean m_IsGameInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISGAMEINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISGAMEINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValid = ::System::Boolean (*)(void*, ::RPG::Client::IChimeraModelConfig*, const ::MethodInfo*);
    struct Hook_m_IsValid { static constexpr ::std::uintptr_t rva = 0xF0ACC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValid"; using Fn = Fn_m_IsValid; };
    ::System::Boolean m_IsValid(::RPG::Client::IChimeraModelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChimeraModelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAssetExists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsAssetExists { static constexpr ::std::uintptr_t rva = 0xF0AF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAssetExists"; using Fn = Fn_m_IsAssetExists; };
    ::System::Boolean m_IsAssetExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISASSETEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_ISASSETEXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLoadMaterial = ::UnityEngine::Material* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SyncLoadMaterial { static constexpr ::std::uintptr_t rva = 0xF0AEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLoadMaterial"; using Fn = Fn_m_SyncLoadMaterial; };
    ::UnityEngine::Material* m_SyncLoadMaterial(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SYNCLOADMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELCHIMERAMODELVIEW_SYNCLOADMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraModelView) == 0x68, "ChimeraDuelChimeraModelView size mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, ChimeraID) == 0x18, "ChimeraDuelChimeraModelView.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, m_Shadow) == 0x20, "ChimeraDuelChimeraModelView.m_Shadow offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, m_OutlineDrawer) == 0x28, "ChimeraDuelChimeraModelView.m_OutlineDrawer offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, Body) == 0x30, "ChimeraDuelChimeraModelView.Body offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, Item_) == 0x38, "ChimeraDuelChimeraModelView.Item_ offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, Face) == 0x40, "ChimeraDuelChimeraModelView.Face offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, Blush) == 0x48, "ChimeraDuelChimeraModelView.Blush offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, m_ArtRoot) == 0x50, "ChimeraDuelChimeraModelView.m_ArtRoot offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, m_ModelNormal) == 0x58, "ChimeraDuelChimeraModelView.m_ModelNormal offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraModelView, m_ModelMaster) == 0x60, "ChimeraDuelChimeraModelView.m_ModelMaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
