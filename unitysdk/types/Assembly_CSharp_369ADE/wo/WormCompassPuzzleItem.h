#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassItemType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WormCompassPuzzleStaticItemBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF209450)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2095D0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_CURRENTDIRECTIONOBJ_OFFSET UNITYSDK_OFFSET(0xF207080)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ISDIRECTIONITEM_OFFSET UNITYSDK_OFFSET(0xF1FC7E0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_REFRESHOBJECTSTATUS_OFFSET UNITYSDK_OFFSET(0xF1FE760)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENDPOINTFINISH_OFFSET UNITYSDK_OFFSET(0xF204B80)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_HIDEBOARD_OFFSET UNITYSDK_OFFSET(0xF208C10)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_SELECT_OFFSET UNITYSDK_OFFSET(0xF208E50)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_STARTPOINTSETCONNECTED_OFFSET UNITYSDK_OFFSET(0xF209030)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENABLEROUTEEFFECT_OFFSET UNITYSDK_OFFSET(0xF203850)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECTLENGTH_OFFSET UNITYSDK_OFFSET(0xF209210)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECT_OFFSET UNITYSDK_OFFSET(0xF204830)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_PLAYROUTEEFFECT_OFFSET UNITYSDK_OFFSET(0xF204D30)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETDIRECTIONLOCALEULER_OFFSET UNITYSDK_OFFSET(0xF208AB0)
#define RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_STARTPOINT_OFFSET UNITYSDK_OFFSET(0xF208BA0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83614u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DirectionList = 0x48u;
    static constexpr ::std::size_t kField_DownStartPoint = 0x50u;
    static constexpr ::std::size_t kField_UpStartPoint = 0x58u;
    static constexpr ::std::size_t kField_DownEndPoint = 0x60u;
    static constexpr ::std::size_t kField_UpEndPoint = 0x68u;
    static constexpr ::std::size_t kField_LineRouteEffect = 0x70u;
    static constexpr ::std::size_t kField_RoundRouteEffect = 0x78u;
    static constexpr ::std::size_t kField_LineRouteEffectLength = 0x80u;
    static constexpr ::std::size_t kField_RoundRouteEffectLength = 0x88u;
    static constexpr ::std::size_t kField_RouteSpeed = 0x90u;
    static constexpr ::std::size_t kField_ArrowEffect = 0x98u;
    static constexpr ::std::size_t kField_StartPointEffect = 0xA0u;
    static constexpr ::std::size_t kField_EndPointEffect = 0xA8u;
    static constexpr ::std::size_t kField_ItemType = 0xB0u;
    static constexpr ::std::size_t kField_Direction = 0xB4u;
    static constexpr ::std::uint32_t kStatic_FJEOAOMEHBB = 0x140E0u;
    static constexpr ::std::uint32_t kStatic_CNMBEGECAOP = 0x140E4u;
    static constexpr ::std::uint32_t kStatic_OJPANMGEDPM = 0x140E8u;
    static constexpr ::std::uint32_t kStatic_BABGGLPLPEO = 0x140ECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF209450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2095D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDirectionObj = 0xF207080u;
    static constexpr ::std::uintptr_t kRva_IsDirectionItem = 0xF1FC7E0u;
    static constexpr ::std::uintptr_t kRva_RefreshObjectStatus = 0xF1FE760u;
    static constexpr int kSlot_RefreshObjectStatus = 4;
    static constexpr ::std::uintptr_t kRva_EndPointFinish = 0xF204B80u;
    static constexpr ::std::uintptr_t kRva_HideBoard = 0xF208C10u;
    static constexpr int kSlot_HideBoard = 5;
    static constexpr ::std::uintptr_t kRva_Select = 0xF208E50u;
    static constexpr ::std::uintptr_t kRva_StartPointSetConnected = 0xF209030u;
    static constexpr ::std::uintptr_t kRva_EnableRouteEffect = 0xF203850u;
    static constexpr ::std::uintptr_t kRva_GetRouteEffectLength = 0xF209210u;
    static constexpr ::std::uintptr_t kRva_GetRouteEffect = 0xF204830u;
    static constexpr ::std::uintptr_t kRva_PlayRouteEffect = 0xF204D30u;
    static constexpr ::std::uintptr_t kRva_GetDirectionLocalEuler = 0xF208AB0u;
    static constexpr ::std::uintptr_t kRva_get_StartPoint = 0xF208BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassPuzzleItem_TypeDefinitionIndex = 83614u;
#pragma pack(push, 1)
class WormCompassPuzzleItem : public ::RPG::Client::Prop::WormCompassPuzzleStaticItemBase {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* DirectionList; // 0x48
    ::UnityEngine::GameObject* DownStartPoint; // 0x50
    ::UnityEngine::GameObject* UpStartPoint; // 0x58
    ::UnityEngine::GameObject* DownEndPoint; // 0x60
    ::UnityEngine::GameObject* UpEndPoint; // 0x68
    ::Il2CppList<::UnityEngine::GameObject*>* LineRouteEffect; // 0x70
    ::Il2CppList<::UnityEngine::GameObject*>* RoundRouteEffect; // 0x78
    ::Il2CppList<::System::Single>* LineRouteEffectLength; // 0x80
    ::Il2CppList<::System::Single>* RoundRouteEffectLength; // 0x88
    ::System::Single RouteSpeed; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::UnityEngine::GameObject* ArrowEffect; // 0x98
    ::UnityEngine::GameObject* StartPointEffect; // 0xA0
    ::UnityEngine::GameObject* EndPointEffect; // 0xA8
    ::RPG::Client::Prop::WormCompassItemType ItemType; // 0xB0
    ::RPG::Client::Prop::WormCompassDirection Direction; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FJEOAOMEHBB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleItem_TypeDefinitionIndex, 0x140E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CNMBEGECAOP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleItem_TypeDefinitionIndex, 0x140E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OJPANMGEDPM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleItem_TypeDefinitionIndex, 0x140E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BABGGLPLPEO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WormCompassPuzzleItem_TypeDefinitionIndex, 0x140ECu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF209450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2095D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentDirectionObj = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDirectionObj { static constexpr ::std::uintptr_t rva = 0xF207080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDirectionObj"; using Fn = Fn_get_CurrentDirectionObj; };
    ::UnityEngine::GameObject* get_CurrentDirectionObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_CURRENTDIRECTIONOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_CURRENTDIRECTIONOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDirectionItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDirectionItem { static constexpr ::std::uintptr_t rva = 0xF1FC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirectionItem"; using Fn = Fn_IsDirectionItem; };
    ::System::Boolean IsDirectionItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ISDIRECTIONITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ISDIRECTIONITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshObjectStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshObjectStatus { static constexpr ::std::uintptr_t rva = 0xF1FE760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshObjectStatus"; using Fn = Fn_RefreshObjectStatus; };
    ::System::Void RefreshObjectStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_REFRESHOBJECTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_REFRESHOBJECTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshObjectStatus() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EndPointFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPointFinish { static constexpr ::std::uintptr_t rva = 0xF204B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPointFinish"; using Fn = Fn_EndPointFinish; };
    ::System::Void EndPointFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENDPOINTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENDPOINTFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideBoard = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HideBoard { static constexpr ::std::uintptr_t rva = 0xF208C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HideBoard"; using Fn = Fn_HideBoard; };
    ::System::Void HideBoard(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_HIDEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_HIDEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HideBoard(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF208E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartPointSetConnected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartPointSetConnected { static constexpr ::std::uintptr_t rva = 0xF209030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPointSetConnected"; using Fn = Fn_StartPointSetConnected; };
    ::System::Void StartPointSetConnected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_STARTPOINTSETCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_STARTPOINTSETCONNECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableRouteEffect = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*);
    struct Hook_EnableRouteEffect { static constexpr ::std::uintptr_t rva = 0xF203850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableRouteEffect"; using Fn = Fn_EnableRouteEffect; };
    ::System::Void EnableRouteEffect(::System::Boolean a1, ::RPG::Client::Prop::WormCompassPuzzleItem* a2, ::RPG::Client::Prop::WormCompassPuzzleItem* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENABLEROUTEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_ENABLEROUTEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRouteEffectLength = ::System::Single (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*);
    struct Hook_GetRouteEffectLength { static constexpr ::std::uintptr_t rva = 0xF209210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRouteEffectLength"; using Fn = Fn_GetRouteEffectLength; };
    ::System::Single GetRouteEffectLength(::RPG::Client::Prop::WormCompassPuzzleItem* a1, ::RPG::Client::Prop::WormCompassPuzzleItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECTLENGTH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRouteEffect = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*);
    struct Hook_GetRouteEffect { static constexpr ::std::uintptr_t rva = 0xF204830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRouteEffect"; using Fn = Fn_GetRouteEffect; };
    ::UnityEngine::GameObject* GetRouteEffect(::RPG::Client::Prop::WormCompassPuzzleItem* a1, ::RPG::Client::Prop::WormCompassPuzzleItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETROUTEEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRouteEffect = ::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*);
    struct Hook_PlayRouteEffect { static constexpr ::std::uintptr_t rva = 0xF204D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRouteEffect"; using Fn = Fn_PlayRouteEffect; };
    ::UnityEngine::GameObject* PlayRouteEffect(::RPG::Client::Prop::WormCompassPuzzleItem* a1, ::RPG::Client::Prop::WormCompassPuzzleItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_PLAYROUTEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::Client::Prop::WormCompassPuzzleItem*, ::RPG::Client::Prop::WormCompassPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_PLAYROUTEEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDirectionLocalEuler = ::UnityEngine::Vector3 (*)(::RPG::Client::Prop::WormCompassDirection, const ::MethodInfo*);
    struct Hook_GetDirectionLocalEuler { static constexpr ::std::uintptr_t rva = 0xF208AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectionLocalEuler"; using Fn = Fn_GetDirectionLocalEuler; };
    static ::UnityEngine::Vector3 GetDirectionLocalEuler(::RPG::Client::Prop::WormCompassDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETDIRECTIONLOCALEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::Client::Prop::WormCompassDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GETDIRECTIONLOCALEULER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StartPoint = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPoint { static constexpr ::std::uintptr_t rva = 0xF208BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPoint"; using Fn = Fn_get_StartPoint; };
    ::UnityEngine::GameObject* get_StartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_STARTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSPUZZLEITEM_GET_STARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassPuzzleItem) == 0xB8, "WormCompassPuzzleItem size mismatch");
static_assert(offsetof(WormCompassPuzzleItem, DirectionList) == 0x48, "WormCompassPuzzleItem.DirectionList offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, DownStartPoint) == 0x50, "WormCompassPuzzleItem.DownStartPoint offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, UpStartPoint) == 0x58, "WormCompassPuzzleItem.UpStartPoint offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, DownEndPoint) == 0x60, "WormCompassPuzzleItem.DownEndPoint offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, UpEndPoint) == 0x68, "WormCompassPuzzleItem.UpEndPoint offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, LineRouteEffect) == 0x70, "WormCompassPuzzleItem.LineRouteEffect offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, RoundRouteEffect) == 0x78, "WormCompassPuzzleItem.RoundRouteEffect offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, LineRouteEffectLength) == 0x80, "WormCompassPuzzleItem.LineRouteEffectLength offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, RoundRouteEffectLength) == 0x88, "WormCompassPuzzleItem.RoundRouteEffectLength offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, RouteSpeed) == 0x90, "WormCompassPuzzleItem.RouteSpeed offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, ArrowEffect) == 0x98, "WormCompassPuzzleItem.ArrowEffect offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, StartPointEffect) == 0xA0, "WormCompassPuzzleItem.StartPointEffect offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, EndPointEffect) == 0xA8, "WormCompassPuzzleItem.EndPointEffect offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, ItemType) == 0xB0, "WormCompassPuzzleItem.ItemType offset mismatch");
static_assert(offsetof(WormCompassPuzzleItem, Direction) == 0xB4, "WormCompassPuzzleItem.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
