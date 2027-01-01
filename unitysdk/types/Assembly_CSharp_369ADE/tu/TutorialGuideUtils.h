#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TUTORIALGUIDEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7A4170)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY2DNODE_OFFSET UNITYSDK_OFFSET(0xF79FA40)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYUI3DNODE_OFFSET UNITYSDK_OFFSET(0xF79FD30)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY3DNODE_OFFSET UNITYSDK_OFFSET(0xF79FDC0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRUNTIMETUTORIALNODE_OFFSET UNITYSDK_OFFSET(0xF7A02D0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODE_OFFSET UNITYSDK_OFFSET(0xF7A0650)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYTUTORIALNODETYPE_OFFSET UNITYSDK_OFFSET(0xF7A03C0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEID_OFFSET UNITYSDK_OFFSET(0xF7A0830)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODELIST_OFFSET UNITYSDK_OFFSET(0xF7A0A10)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEIDLIST_OFFSET UNITYSDK_OFFSET(0xF79C0F0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODESIZE_OFFSET UNITYSDK_OFFSET(0xF7A0DC0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODERECTBYSCREENSIZE_OFFSET UNITYSDK_OFFSET(0xF7A0E50)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_SYNC2DNODEWITHSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF79C690)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET UNITYSDK_OFFSET(0xF7A0FE0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET_2 UNITYSDK_OFFSET(0xF7A1350)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_UNBLOCKCLICK_OFFSET UNITYSDK_OFFSET(0xF7A1670)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_DISABLETUTORIALNODECMPT_OFFSET UNITYSDK_OFFSET(0xF7A1790)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETPLAYERACTION_OFFSET UNITYSDK_OFFSET(0xF7A1860)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_ISAPPROXIMATELYSQUARE_OFFSET UNITYSDK_OFFSET(0xF79A410)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_ISGUIDETALKTYPE_OFFSET UNITYSDK_OFFSET(0xF79E750)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETNODETYPE_OFFSET UNITYSDK_OFFSET(0xF7A06C0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0xF79FAC0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_TRIGGERTUTORIALCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xF7A1B00)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATAREQUIPLIGHTCONE_OFFSET UNITYSDK_OFFSET(0xF7A1C80)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARPROMOTION_OFFSET UNITYSDK_OFFSET(0xF7A21A0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xF7A2720)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKONMAZEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xF7A2CA0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CANSHOWGUIDE_OFFSET UNITYSDK_OFFSET(0xF7A2D40)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A2E50)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALKEY_OFFSET UNITYSDK_OFFSET(0xF7A2F00)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKASSOCIATEDUI_OFFSET UNITYSDK_OFFSET(0xF7A2FA0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKFOCUS_OFFSET UNITYSDK_OFFSET(0xF7A3160)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYQUADRANT_OFFSET UNITYSDK_OFFSET(0xF79F830)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETCURRENTFOCUSUI_OFFSET UNITYSDK_OFFSET(0xF7A3320)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYNINEPARTS_OFFSET UNITYSDK_OFFSET(0xF79DE90)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_AUTOINITGUIDESHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xF79DB80)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_CANTRIGGERTUTORIALBYDIALOGNAME_OFFSET UNITYSDK_OFFSET(0xF7A34B0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF7A3570)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET_2 UNITYSDK_OFFSET(0xF7A35D0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_TRYPROCESSDYNAMICVALUE_OFFSET UNITYSDK_OFFSET(0xF7A3620)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_TRYOPENTUTORIALDIALOG_OFFSET UNITYSDK_OFFSET(0xF7A3A70)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A3C40)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET_2 UNITYSDK_OFFSET(0xF7A3ED0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_REFRESHSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF7A01E0)
#define RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF79FB90)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_DirectionMap = 0x37D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7A4170u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectBy2DNode = 0xF79FA40u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByUI3DNode = 0xF79FD30u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectBy3DNode = 0xF79FDC0u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByRuntimeTutorialNode = 0xF7A02D0u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByNode = 0xF7A0650u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByTutorialNodeType = 0xF7A03C0u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByNodeID = 0xF7A0830u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByNodeList = 0xF7A0A10u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectByNodeIDList = 0xF79C0F0u;
    static constexpr ::std::uintptr_t kRva_SetNodeSize = 0xF7A0DC0u;
    static constexpr ::std::uintptr_t kRva_SetNodeRectByScreenSize = 0xF7A0E50u;
    static constexpr ::std::uintptr_t kRva_Sync2DNodeWithScreenRect = 0xF79C690u;
    static constexpr ::std::uintptr_t kRva_BlockClick = 0xF7A0FE0u;
    static constexpr ::std::uintptr_t kRva_BlockClick_2 = 0xF7A1350u;
    static constexpr ::std::uintptr_t kRva_UnblockClick = 0xF7A1670u;
    static constexpr ::std::uintptr_t kRva_DisableTutorialNodeCmpt = 0xF7A1790u;
    static constexpr ::std::uintptr_t kRva_GetPlayerAction = 0xF7A1860u;
    static constexpr ::std::uintptr_t kRva_IsApproximatelySquare = 0xF79A410u;
    static constexpr ::std::uintptr_t kRva_IsGuideTalkType = 0xF79E750u;
    static constexpr ::std::uintptr_t kRva_GetNodeType = 0xF7A06C0u;
    static constexpr ::std::uintptr_t kRva_GetTargetCamera = 0xF79FAC0u;
    static constexpr ::std::uintptr_t kRva_TriggerTutorialCustomString = 0xF7A1B00u;
    static constexpr ::std::uintptr_t kRva_CheckAnyAvatarEquipLightCone = 0xF7A1C80u;
    static constexpr ::std::uintptr_t kRva_CheckAnyAvatarPromotion = 0xF7A21A0u;
    static constexpr ::std::uintptr_t kRva_CheckAnyAvatarLevel = 0xF7A2720u;
    static constexpr ::std::uintptr_t kRva_CheckOnMazeMainPage = 0xF7A2CA0u;
    static constexpr ::std::uintptr_t kRva_CanShowGuide = 0xF7A2D40u;
    static constexpr ::std::uintptr_t kRva_ForceSetTutorialDynamicKey = 0xF7A2E50u;
    static constexpr ::std::uintptr_t kRva_ForceSetTutorialKey = 0xF7A2F00u;
    static constexpr ::std::uintptr_t kRva_CheckAssociatedUI = 0xF7A2FA0u;
    static constexpr ::std::uintptr_t kRva_CheckFocus = 0xF7A3160u;
    static constexpr ::std::uintptr_t kRva_GetDirectionTypeByQuadrant = 0xF79F830u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFocusUI = 0xF7A3320u;
    static constexpr ::std::uintptr_t kRva_GetDirectionTypeByNineParts = 0xF79DE90u;
    static constexpr ::std::uintptr_t kRva_AutoInitGuideShowConfig = 0xF79DB80u;
    static constexpr ::std::uintptr_t kRva_CanTriggerTutorialByDialogName = 0xF7A34B0u;
    static constexpr ::std::uintptr_t kRva_IsAllowOverridePrefabPath = 0xF7A3570u;
    static constexpr ::std::uintptr_t kRva_IsAllowOverridePrefabPath_2 = 0xF7A35D0u;
    static constexpr ::std::uintptr_t kRva_TryProcessDynamicValue = 0xF7A3620u;
    static constexpr ::std::uintptr_t kRva_TryOpenTutorialDialog = 0xF7A3A70u;
    static constexpr ::std::uintptr_t kRva_SetNodeDynamicKey = 0xF7A3C40u;
    static constexpr ::std::uintptr_t kRva_SetNodeDynamicKey_2 = 0xF7A3ED0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshScreenRect = 0xF7A01E0u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenRectByRectTransform = 0xF79FB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideUtils_TypeDefinitionIndex = 71358u;
#pragma pack(push, 1)
class TutorialGuideUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::TutorialGuideDirectionType>** StaticGet_m_DirectionMap() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::TutorialGuideDirectionType>**>(::Il2CppClass::GetStaticFieldFromIndex(TutorialGuideUtils_TypeDefinitionIndex, 0x37D60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7A4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetScreenRectBy2DNode = ::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetScreenRectBy2DNode { static constexpr ::std::uintptr_t rva = 0xF79FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectBy2DNode"; using Fn = Fn_GetScreenRectBy2DNode; };
    static ::UnityEngine::Rect GetScreenRectBy2DNode(::UnityEngine::RectTransform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY2DNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY2DNODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScreenRectByUI3DNode = ::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetScreenRectByUI3DNode { static constexpr ::std::uintptr_t rva = 0xF79FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByUI3DNode"; using Fn = Fn_GetScreenRectByUI3DNode; };
    static ::UnityEngine::Rect GetScreenRectByUI3DNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYUI3DNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYUI3DNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenRectBy3DNode = ::UnityEngine::Rect (*)(::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetScreenRectBy3DNode { static constexpr ::std::uintptr_t rva = 0xF79FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectBy3DNode"; using Fn = Fn_GetScreenRectBy3DNode; };
    static ::UnityEngine::Rect GetScreenRectBy3DNode(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY3DNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBY3DNODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScreenRectByRuntimeTutorialNode = ::UnityEngine::Rect (*)(::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*);
    struct Hook_GetScreenRectByRuntimeTutorialNode { static constexpr ::std::uintptr_t rva = 0xF7A02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByRuntimeTutorialNode"; using Fn = Fn_GetScreenRectByRuntimeTutorialNode; };
    static ::UnityEngine::Rect GetScreenRectByRuntimeTutorialNode(::RPG::Client::RuntimeTutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRUNTIMETUTORIALNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::RPG::Client::RuntimeTutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRUNTIMETUTORIALNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenRectByNode = ::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetScreenRectByNode { static constexpr ::std::uintptr_t rva = 0xF7A0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByNode"; using Fn = Fn_GetScreenRectByNode; };
    static ::UnityEngine::Rect GetScreenRectByNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenRectByTutorialNodeType = ::UnityEngine::Rect (*)(::UnityEngine::Transform*, ::RPG::Client::TutorialNodeType, const ::MethodInfo*);
    struct Hook_GetScreenRectByTutorialNodeType { static constexpr ::std::uintptr_t rva = 0xF7A03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByTutorialNodeType"; using Fn = Fn_GetScreenRectByTutorialNodeType; };
    static ::UnityEngine::Rect GetScreenRectByTutorialNodeType(::UnityEngine::Transform* a1, ::RPG::Client::TutorialNodeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYTUTORIALNODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Transform*, ::RPG::Client::TutorialNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYTUTORIALNODETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScreenRectByNodeID = ::UnityEngine::Rect (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetScreenRectByNodeID { static constexpr ::std::uintptr_t rva = 0xF7A0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByNodeID"; using Fn = Fn_GetScreenRectByNodeID; };
    static ::UnityEngine::Rect GetScreenRectByNodeID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenRectByNodeList = ::UnityEngine::Rect (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetScreenRectByNodeList { static constexpr ::std::uintptr_t rva = 0xF7A0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByNodeList"; using Fn = Fn_GetScreenRectByNodeList; };
    static ::UnityEngine::Rect GetScreenRectByNodeList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenRectByNodeIDList = ::UnityEngine::Rect (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetScreenRectByNodeIDList { static constexpr ::std::uintptr_t rva = 0xF79C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectByNodeIDList"; using Fn = Fn_GetScreenRectByNodeIDList; };
    static ::UnityEngine::Rect GetScreenRectByNodeIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEIDLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYNODEIDLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetNodeSize = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetNodeSize { static constexpr ::std::uintptr_t rva = 0xF7A0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeSize"; using Fn = Fn_SetNodeSize; };
    static ::System::Void SetNodeSize(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODESIZE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNodeRectByScreenSize = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_SetNodeRectByScreenSize { static constexpr ::std::uintptr_t rva = 0xF7A0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeRectByScreenSize"; using Fn = Fn_SetNodeRectByScreenSize; };
    static ::System::Void SetNodeRectByScreenSize(::UnityEngine::RectTransform* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODERECTBYSCREENSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODERECTBYSCREENSIZE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync2DNodeWithScreenRect = ::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Sync2DNodeWithScreenRect { static constexpr ::std::uintptr_t rva = 0xF79C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync2DNodeWithScreenRect"; using Fn = Fn_Sync2DNodeWithScreenRect; };
    static ::System::Void Sync2DNodeWithScreenRect(::UnityEngine::RectTransform* a1, ::UnityEngine::Rect a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_SYNC2DNODEWITHSCREENRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_SYNC2DNODEWITHSCREENRECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BlockClick = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BlockClick { static constexpr ::std::uintptr_t rva = 0xF7A0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockClick"; using Fn = Fn_BlockClick; };
    static ::System::Void BlockClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BlockClick_2 = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_BlockClick_2 { static constexpr ::std::uintptr_t rva = 0xF7A1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockClick"; using Fn = Fn_BlockClick_2; };
    static ::System::Void BlockClick_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_BLOCKCLICK_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnblockClick = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnblockClick { static constexpr ::std::uintptr_t rva = 0xF7A1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnblockClick"; using Fn = Fn_UnblockClick; };
    static ::System::Void UnblockClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_UNBLOCKCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_UNBLOCKCLICK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisableTutorialNodeCmpt = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DisableTutorialNodeCmpt { static constexpr ::std::uintptr_t rva = 0xF7A1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTutorialNodeCmpt"; using Fn = Fn_DisableTutorialNodeCmpt; };
    static ::System::Void DisableTutorialNodeCmpt(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_DISABLETUTORIALNODECMPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_DISABLETUTORIALNODECMPT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayerAction = ::InControl::PlayerAction* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPlayerAction { static constexpr ::std::uintptr_t rva = 0xF7A1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerAction"; using Fn = Fn_GetPlayerAction; };
    static ::InControl::PlayerAction* GetPlayerAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETPLAYERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETPLAYERACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsApproximatelySquare = ::System::Boolean (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_IsApproximatelySquare { static constexpr ::std::uintptr_t rva = 0xF79A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsApproximatelySquare"; using Fn = Fn_IsApproximatelySquare; };
    static ::System::Boolean IsApproximatelySquare(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_ISAPPROXIMATELYSQUARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_ISAPPROXIMATELYSQUARE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGuideTalkType = ::System::Boolean (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*);
    struct Hook_IsGuideTalkType { static constexpr ::std::uintptr_t rva = 0xF79E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideTalkType"; using Fn = Fn_IsGuideTalkType; };
    static ::System::Boolean IsGuideTalkType(::RPG::GameCore::TutorialGuideTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_ISGUIDETALKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_ISGUIDETALKTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNodeType = ::RPG::Client::TutorialNodeType (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetNodeType { static constexpr ::std::uintptr_t rva = 0xF7A06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeType"; using Fn = Fn_GetNodeType; };
    static ::RPG::Client::TutorialNodeType GetNodeType(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETNODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialNodeType (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETNODETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetCamera = ::UnityEngine::Camera* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetTargetCamera { static constexpr ::std::uintptr_t rva = 0xF79FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetCamera"; using Fn = Fn_GetTargetCamera; };
    static ::UnityEngine::Camera* GetTargetCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETTARGETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETTARGETCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerTutorialCustomString = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_TriggerTutorialCustomString { static constexpr ::std::uintptr_t rva = 0xF7A1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTutorialCustomString"; using Fn = Fn_TriggerTutorialCustomString; };
    static ::System::Void TriggerTutorialCustomString(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_TRIGGERTUTORIALCUSTOMSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_TRIGGERTUTORIALCUSTOMSTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckAnyAvatarEquipLightCone = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAnyAvatarEquipLightCone { static constexpr ::std::uintptr_t rva = 0xF7A1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyAvatarEquipLightCone"; using Fn = Fn_CheckAnyAvatarEquipLightCone; };
    static ::System::Boolean CheckAnyAvatarEquipLightCone(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATAREQUIPLIGHTCONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATAREQUIPLIGHTCONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAnyAvatarPromotion = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAnyAvatarPromotion { static constexpr ::std::uintptr_t rva = 0xF7A21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyAvatarPromotion"; using Fn = Fn_CheckAnyAvatarPromotion; };
    static ::System::Boolean CheckAnyAvatarPromotion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARPROMOTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAnyAvatarLevel = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAnyAvatarLevel { static constexpr ::std::uintptr_t rva = 0xF7A2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAnyAvatarLevel"; using Fn = Fn_CheckAnyAvatarLevel; };
    static ::System::Boolean CheckAnyAvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKANYAVATARLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckOnMazeMainPage = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckOnMazeMainPage { static constexpr ::std::uintptr_t rva = 0xF7A2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOnMazeMainPage"; using Fn = Fn_CheckOnMazeMainPage; };
    static ::System::Boolean CheckOnMazeMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKONMAZEMAINPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKONMAZEMAINPAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanShowGuide = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanShowGuide { static constexpr ::std::uintptr_t rva = 0xF7A2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowGuide"; using Fn = Fn_CanShowGuide; };
    static ::System::Boolean CanShowGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CANSHOWGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CANSHOWGUIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ForceSetTutorialDynamicKey = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ForceSetTutorialDynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetTutorialDynamicKey"; using Fn = Fn_ForceSetTutorialDynamicKey; };
    static ::System::Void ForceSetTutorialDynamicKey(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALDYNAMICKEY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ForceSetTutorialKey = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ForceSetTutorialKey { static constexpr ::std::uintptr_t rva = 0xF7A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceSetTutorialKey"; using Fn = Fn_ForceSetTutorialKey; };
    static ::System::Void ForceSetTutorialKey(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_FORCESETTUTORIALKEY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckAssociatedUI = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckAssociatedUI { static constexpr ::std::uintptr_t rva = 0xF7A2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAssociatedUI"; using Fn = Fn_CheckAssociatedUI; };
    static ::System::Boolean CheckAssociatedUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKASSOCIATEDUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKASSOCIATEDUI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckFocus = ::System::Boolean (*)(::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*);
    struct Hook_CheckFocus { static constexpr ::std::uintptr_t rva = 0xF7A3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFocus"; using Fn = Fn_CheckFocus; };
    static ::System::Boolean CheckFocus(::RPG::GameCore::TutorialGuideUIContextConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TutorialGuideUIContextConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CHECKFOCUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDirectionTypeByQuadrant = ::RPG::GameCore::TutorialGuideDirectionType (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_GetDirectionTypeByQuadrant { static constexpr ::std::uintptr_t rva = 0xF79F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectionTypeByQuadrant"; using Fn = Fn_GetDirectionTypeByQuadrant; };
    static ::RPG::GameCore::TutorialGuideDirectionType GetDirectionTypeByQuadrant(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYQUADRANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideDirectionType (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYQUADRANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentFocusUI = ::RPG::Client::TutorialUIWrapper* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentFocusUI { static constexpr ::std::uintptr_t rva = 0xF7A3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFocusUI"; using Fn = Fn_GetCurrentFocusUI; };
    static ::RPG::Client::TutorialUIWrapper* GetCurrentFocusUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETCURRENTFOCUSUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialUIWrapper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETCURRENTFOCUSUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDirectionTypeByNineParts = ::RPG::GameCore::TutorialGuideDirectionType (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_GetDirectionTypeByNineParts { static constexpr ::std::uintptr_t rva = 0xF79DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectionTypeByNineParts"; using Fn = Fn_GetDirectionTypeByNineParts; };
    static ::RPG::GameCore::TutorialGuideDirectionType GetDirectionTypeByNineParts(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYNINEPARTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TutorialGuideDirectionType (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETDIRECTIONTYPEBYNINEPARTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AutoInitGuideShowConfig = ::System::Void (*)(::RPG::GameCore::TutorialGuideShowConfig*, ::RPG::GameCore::TutorialGuideDirectionType, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_AutoInitGuideShowConfig { static constexpr ::std::uintptr_t rva = 0xF79DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoInitGuideShowConfig"; using Fn = Fn_AutoInitGuideShowConfig; };
    static ::System::Void AutoInitGuideShowConfig(::RPG::GameCore::TutorialGuideShowConfig* a1, ::RPG::GameCore::TutorialGuideDirectionType a2, ::UnityEngine::Rect a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_AUTOINITGUIDESHOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TutorialGuideShowConfig*, ::RPG::GameCore::TutorialGuideDirectionType, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_AUTOINITGUIDESHOWCONFIG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CanTriggerTutorialByDialogName = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanTriggerTutorialByDialogName { static constexpr ::std::uintptr_t rva = 0xF7A34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTriggerTutorialByDialogName"; using Fn = Fn_CanTriggerTutorialByDialogName; };
    static ::System::Boolean CanTriggerTutorialByDialogName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_CANTRIGGERTUTORIALBYDIALOGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_CANTRIGGERTUTORIALBYDIALOGNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllowOverridePrefabPath = ::System::Boolean (*)(::RPG::GameCore::TutorialGuideHintType, const ::MethodInfo*);
    struct Hook_IsAllowOverridePrefabPath { static constexpr ::std::uintptr_t rva = 0xF7A3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowOverridePrefabPath"; using Fn = Fn_IsAllowOverridePrefabPath; };
    static ::System::Boolean IsAllowOverridePrefabPath(::RPG::GameCore::TutorialGuideHintType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TutorialGuideHintType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllowOverridePrefabPath_2 = ::System::Boolean (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*);
    struct Hook_IsAllowOverridePrefabPath_2 { static constexpr ::std::uintptr_t rva = 0xF7A35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowOverridePrefabPath"; using Fn = Fn_IsAllowOverridePrefabPath_2; };
    static ::System::Boolean IsAllowOverridePrefabPath_2(::RPG::GameCore::TutorialGuideTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TutorialGuideTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_ISALLOWOVERRIDEPREFABPATH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryProcessDynamicValue = ::System::String* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryProcessDynamicValue { static constexpr ::std::uintptr_t rva = 0xF7A3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryProcessDynamicValue"; using Fn = Fn_TryProcessDynamicValue; };
    static ::System::String* TryProcessDynamicValue(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_TRYPROCESSDYNAMICVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_TRYPROCESSDYNAMICVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryOpenTutorialDialog = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryOpenTutorialDialog { static constexpr ::std::uintptr_t rva = 0xF7A3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOpenTutorialDialog"; using Fn = Fn_TryOpenTutorialDialog; };
    static ::System::Void TryOpenTutorialDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_TRYOPENTUTORIALDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_TRYOPENTUTORIALDIALOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetNodeDynamicKey = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNodeDynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeDynamicKey"; using Fn = Fn_SetNodeDynamicKey; };
    static ::System::Void SetNodeDynamicKey(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNodeDynamicKey_2 = ::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNodeDynamicKey_2 { static constexpr ::std::uintptr_t rva = 0xF7A3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeDynamicKey"; using Fn = Fn_SetNodeDynamicKey_2; };
    static ::System::Void SetNodeDynamicKey_2(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_SETNODEDYNAMICKEY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshScreenRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_RefreshScreenRect { static constexpr ::std::uintptr_t rva = 0xF7A01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshScreenRect"; using Fn = Fn_m_RefreshScreenRect; };
    static ::UnityEngine::Rect m_RefreshScreenRect(::UnityEngine::Rect a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_REFRESHSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_REFRESHSCREENRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetScreenRectByRectTransform = ::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_GetScreenRectByRectTransform { static constexpr ::std::uintptr_t rva = 0xF79FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenRectByRectTransform"; using Fn = Fn_m_GetScreenRectByRectTransform; };
    static ::UnityEngine::Rect m_GetScreenRectByRectTransform(::UnityEngine::RectTransform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEUTILS_GETSCREENRECTBYRECTTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideUtils) == 0x10, "TutorialGuideUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
