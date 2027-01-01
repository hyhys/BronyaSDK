#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UILayer.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewCacheType.h"

#define RPG_CLIENT_UI3DCONTROLLERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BB0E0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF7BB560)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF7BB630)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ISLOADED_OFFSET UNITYSDK_OFFSET(0xF7BB670)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ISDESTROYED_OFFSET UNITYSDK_OFFSET(0xF7BB6D0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF7BB710)
#define RPG_CLIENT_UI3DCONTROLLERBASE_VIEWLOADPROMISE_OFFSET UNITYSDK_OFFSET(0xF7BB750)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xF7BB790)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xF7BB7D0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_PREFABLOADER_OFFSET UNITYSDK_OFFSET(0xF7BB810)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GET_ASSETLOADER_OFFSET UNITYSDK_OFFSET(0xF7BB850)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GETENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xF7BB890)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ADD_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xF7BB8E0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_REMOVE_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xF7BB940)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONRELOADENVIRONMENT_OFFSET UNITYSDK_OFFSET(0xF7BB9A0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONLINKEDUI2DCHANGED_OFFSET UNITYSDK_OFFSET(0xF7BB9E0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_GETLINKEDUI2DS_OFFSET UNITYSDK_OFFSET(0xF7BBB20)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWSET_OFFSET UNITYSDK_OFFSET(0xF7BBDD0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_DESTROY_OFFSET UNITYSDK_OFFSET(0xF7BBEE0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xF7BC420)
#define RPG_CLIENT_UI3DCONTROLLERBASE_APPLYCAMERA_OFFSET UNITYSDK_OFFSET(0xF7BC5B0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_OFFSET UNITYSDK_OFFSET(0xF7BC620)
#define RPG_CLIENT_UI3DCONTROLLERBASE_INSTANTIATEOBJECT_OFFSET UNITYSDK_OFFSET(0xF7BCA90)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF7BCB00)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SYNCLOADPREFAB_OFFSET UNITYSDK_OFFSET(0xF7BCC20)
#define RPG_CLIENT_UI3DCONTROLLERBASE_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0xF7BCD50)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7BCDC0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7BD260)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7BD5C0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_LOADSPRITETO_OFFSET UNITYSDK_OFFSET(0xF7BD920)
#define RPG_CLIENT_UI3DCONTROLLERBASE_LOADMATERIALTO_OFFSET UNITYSDK_OFFSET(0xF7BDA70)
#define RPG_CLIENT_UI3DCONTROLLERBASE_LOADTEXTURETO_OFFSET UNITYSDK_OFFSET(0xF7BDBC0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_OVERRIDEDOFCONFIG_OFFSET UNITYSDK_OFFSET(0xF7BDD70)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SETDOFENABLE_OFFSET UNITYSDK_OFFSET(0xF7BDF30)
#define RPG_CLIENT_UI3DCONTROLLERBASE_TICK_OFFSET UNITYSDK_OFFSET(0xF7BE030)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ADDTICK_OFFSET UNITYSDK_OFFSET(0xF7BE120)
#define RPG_CLIENT_UI3DCONTROLLERBASE_REMOVETICK_OFFSET UNITYSDK_OFFSET(0xF7BE1F0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ADDNOTIFYHANDLER_OFFSET UNITYSDK_OFFSET(0xF7BE310)
#define RPG_CLIENT_UI3DCONTROLLERBASE_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7BE430)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONLOAD_OFFSET UNITYSDK_OFFSET(0xF7BE530)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF7BE570)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7BE5B0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF7BE5F0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONACTIVECHANGE_OFFSET UNITYSDK_OFFSET(0xF7BE630)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONTICK_OFFSET UNITYSDK_OFFSET(0xF7BE680)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF7BE6E0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SETROOTACTIVE_OFFSET UNITYSDK_OFFSET(0xF7BC1C0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_SETTICKABLE_OFFSET UNITYSDK_OFFSET(0xF7BC560)
#define RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVOLUMEPROFILE_OFFSET UNITYSDK_OFFSET(0xF7BC260)
#define RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVIEW_OFFSET UNITYSDK_OFFSET(0xF7BC2B0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWLOADED_OFFSET UNITYSDK_OFFSET(0xF7BC750)
#define RPG_CLIENT_UI3DCONTROLLERBASE_RAISEDESTROYED_OFFSET UNITYSDK_OFFSET(0xF7BC3B0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_RESOLVEPROMISE_OFFSET UNITYSDK_OFFSET(0xF7BC350)
#define RPG_CLIENT_UI3DCONTROLLERBASE_BINDROOT_OFFSET UNITYSDK_OFFSET(0xF7BE8A0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_FINDSOURCECAMERA_OFFSET UNITYSDK_OFFSET(0xF7BE8F0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_BINDCAMERA_OFFSET UNITYSDK_OFFSET(0xF7BE990)
#define RPG_CLIENT_UI3DCONTROLLERBASE_INITCANVAS_OFFSET UNITYSDK_OFFSET(0xF7BEAD0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_INITINCONTROL_OFFSET UNITYSDK_OFFSET(0xF7BEB70)
#define RPG_CLIENT_UI3DCONTROLLERBASE_UPDATEINCONTROLTOPUI_OFFSET UNITYSDK_OFFSET(0xF7BBA30)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ADDLAYOUTNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7BEBE0)
#define RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF7BED50)
#define RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_B_46_0_OFFSET UNITYSDK_OFFSET(0xF7BEE10)

namespace RPG::Client {
namespace offsets {
struct UI3DControllerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76338u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnDestroyed = 0x10u;
    static constexpr ::std::size_t kField_m_Config = 0x18u;
    static constexpr ::std::size_t kField_m_Camera = 0x20u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x28u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0x30u;
    static constexpr ::std::size_t kField_m_SourceCamera = 0x38u;
    static constexpr ::std::size_t kField_m_NotifyHandlers = 0x40u;
    static constexpr ::std::size_t kField_m_UIControllerGetter = 0x48u;
    static constexpr ::std::size_t kField_m_ViewLoadPromise = 0x50u;
    static constexpr ::std::size_t kField_m_Root = 0x58u;
    static constexpr ::std::size_t kField_m_Layer = 0x60u;
    static constexpr ::std::size_t kField_m_CacheType = 0x64u;
    static constexpr ::std::size_t kField_m_IsDestroyed = 0x68u;
    static constexpr ::std::size_t kField_m_Tickable = 0x69u;
    static constexpr ::std::size_t kField_m_AsyncLoading = 0x6Au;
    static constexpr ::std::size_t kField_m_IsActive = 0x6Bu;
    static constexpr ::std::size_t kField_m_ViewSet = 0x6Cu;
    static constexpr ::std::size_t kField_m_VolumeOverride = 0x6Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BB0E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF7BB560u;
    static constexpr int kSlot_get_Name = 16;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xF7BB630u;
    static constexpr int kSlot_get_Config = 5;
    static constexpr ::std::uintptr_t kRva_IsLoaded = 0xF7BB670u;
    static constexpr ::std::uintptr_t kRva_IsDestroyed = 0xF7BB6D0u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xF7BB710u;
    static constexpr ::std::uintptr_t kRva_ViewLoadPromise = 0xF7BB750u;
    static constexpr int kSlot_ViewLoadPromise = 8;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0xF7BB790u;
    static constexpr int kSlot_get_Camera = 6;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xF7BB7D0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabLoader = 0xF7BB810u;
    static constexpr ::std::uintptr_t kRva_get_AssetLoader = 0xF7BB850u;
    static constexpr ::std::uintptr_t kRva_GetEnvironmentProfilePath = 0xF7BB890u;
    static constexpr int kSlot_GetEnvironmentProfilePath = 17;
    static constexpr ::std::uintptr_t kRva_add_OnDestroyed = 0xF7BB8E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnDestroyed = 0xF7BB940u;
    static constexpr ::std::uintptr_t kRva_OnReloadEnvironment = 0xF7BB9A0u;
    static constexpr int kSlot_OnReloadEnvironment = 18;
    static constexpr ::std::uintptr_t kRva_OnLinkedUI2DChanged = 0xF7BB9E0u;
    static constexpr int kSlot_OnLinkedUI2DChanged = 15;
    static constexpr ::std::uintptr_t kRva_GetLinkedUI2Ds = 0xF7BBB20u;
    static constexpr ::std::uintptr_t kRva_OnViewSet = 0xF7BBDD0u;
    static constexpr int kSlot_OnViewSet = 11;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF7BBEE0u;
    static constexpr int kSlot_Destroy = 12;
    static constexpr ::std::uintptr_t kRva_SetActive = 0xF7BC420u;
    static constexpr int kSlot_SetActive = 9;
    static constexpr ::std::uintptr_t kRva_ApplyCamera = 0xF7BC5B0u;
    static constexpr int kSlot_ApplyCamera = 10;
    static constexpr ::std::uintptr_t kRva_LoadView = 0xF7BC620u;
    static constexpr int kSlot_LoadView = 7;
    static constexpr ::std::uintptr_t kRva_InstantiateObject = 0xF7BCA90u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadPrefab = 0xF7BCB00u;
    static constexpr ::std::uintptr_t kRva_SyncLoadPrefab = 0xF7BCC20u;
    static constexpr ::std::uintptr_t kRva_DestroyObject = 0xF7BCD50u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadSpriteTo = 0xF7BCDC0u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadMaterialTo = 0xF7BD260u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadTextureTo = 0xF7BD5C0u;
    static constexpr ::std::uintptr_t kRva_LoadSpriteTo = 0xF7BD920u;
    static constexpr ::std::uintptr_t kRva_LoadMaterialTo = 0xF7BDA70u;
    static constexpr ::std::uintptr_t kRva_LoadTextureTo = 0xF7BDBC0u;
    static constexpr ::std::uintptr_t kRva_OverrideDOFConfig = 0xF7BDD70u;
    static constexpr ::std::uintptr_t kRva_SetDOFEnable = 0xF7BDF30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF7BE030u;
    static constexpr ::std::uintptr_t kRva_m_AddTick = 0xF7BE120u;
    static constexpr int kSlot_m_AddTick = 19;
    static constexpr ::std::uintptr_t kRva_m_RemoveTick = 0xF7BE1F0u;
    static constexpr int kSlot_m_RemoveTick = 20;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandler = 0xF7BE310u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xF7BE430u;
    static constexpr int kSlot_m_RemoveNotifyHandlers = 21;
    static constexpr ::std::uintptr_t kRva_m_OnLoad = 0xF7BE530u;
    static constexpr int kSlot_m_OnLoad = 22;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF7BE570u;
    static constexpr int kSlot_m_OnDispose = 23;
    static constexpr ::std::uintptr_t kRva_m_AddHandlers = 0xF7BE5B0u;
    static constexpr int kSlot_m_AddHandlers = 24;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF7BE5F0u;
    static constexpr int kSlot_m_SetupView = 25;
    static constexpr ::std::uintptr_t kRva_m_OnActiveChange = 0xF7BE630u;
    static constexpr int kSlot_m_OnActiveChange = 26;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF7BE680u;
    static constexpr int kSlot_m_OnTick = 27;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChanged = 0xF7BE6E0u;
    static constexpr int kSlot_m_OnUIScreenSizeChanged = 28;
    static constexpr ::std::uintptr_t kRva_m_SetRootActive = 0xF7BC1C0u;
    static constexpr ::std::uintptr_t kRva_m_SetTickable = 0xF7BC560u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseVolumeProfile = 0xF7BC260u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseView = 0xF7BC2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnViewLoaded = 0xF7BC750u;
    static constexpr ::std::uintptr_t kRva_m_RaiseDestroyed = 0xF7BC3B0u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePromise = 0xF7BC350u;
    static constexpr ::std::uintptr_t kRva_m_BindRoot = 0xF7BE8A0u;
    static constexpr ::std::uintptr_t kRva_m_FindSourceCamera = 0xF7BE8F0u;
    static constexpr ::std::uintptr_t kRva_m_BindCamera = 0xF7BE990u;
    static constexpr ::std::uintptr_t kRva_m_InitCanvas = 0xF7BEAD0u;
    static constexpr ::std::uintptr_t kRva_m_InitInControl = 0xF7BEB70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTopUI = 0xF7BBA30u;
    static constexpr ::std::uintptr_t kRva_m_AddLayoutNotifyHandlers = 0xF7BEBE0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIScreenSizeChangedNotify = 0xF7BED50u;
    static constexpr ::std::uintptr_t kRva_m_LoadView_b_u_46_0 = 0xF7BEE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DControllerBase_TypeDefinitionIndex = 76338u;
#pragma pack(push, 1)
class UI3DControllerBase : public ::Il2CppObject {
public:
    using NotifyHandlerBinding = ::RPG::Client::UI3DControllerBase__NotifyHandlerBinding;
    using u_u_c_u_DisplayClass48_0 = ::RPG::Client::UI3DControllerBase__u_u_c_u_DisplayClass48_0;
    ::System::Action* OnDestroyed; // 0x10
    ::RPG::Client::UI3DControllerConfig* m_Config; // 0x18
    ::UnityEngine::Camera* m_Camera; // 0x20
    ::RPG::Client::UIContextAssetLoader* m_AssetLoader; // 0x28
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0x30
    ::UnityEngine::Camera* m_SourceCamera; // 0x38
    ::Il2CppList<::RPG::Client::UI3DControllerBase__NotifyHandlerBinding>* m_NotifyHandlers; // 0x40
    ::RPG::Client::MonoUIControllerGetter* m_UIControllerGetter; // 0x48
    ::RPG::Client::Promises::Promise* m_ViewLoadPromise; // 0x50
    ::UnityEngine::Transform* m_Root; // 0x58
    ::RPG::Client::UILayer m_Layer; // 0x60
    ::RPG::Client::ViewCacheType m_CacheType; // 0x64
    ::System::Boolean m_IsDestroyed; // 0x68
    ::System::Boolean m_Tickable; // 0x69
    ::System::Boolean m_AsyncLoading; // 0x6A
    ::System::Boolean m_IsActive; // 0x6B
    ::System::Boolean m_ViewSet; // 0x6C
    ::System::Boolean m_VolumeOverride; // 0x6D
    ::std::uint8_t _tail_pad_0x6E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF7BB560u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Config = ::RPG::Client::UI3DControllerConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xF7BB630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::UI3DControllerConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DControllerConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UI3DControllerConfig* CallVirtual_get_Config() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UI3DControllerConfig*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLoaded { static constexpr ::std::uintptr_t rva = 0xF7BB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLoaded"; using Fn = Fn_IsLoaded; };
    ::System::Boolean IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDestroyed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyed { static constexpr ::std::uintptr_t rva = 0xF7BB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyed"; using Fn = Fn_IsDestroyed; };
    ::System::Boolean IsDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ISDESTROYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ISDESTROYED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xF7BB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewLoadPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewLoadPromise { static constexpr ::std::uintptr_t rva = 0xF7BB750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ViewLoadPromise"; using Fn = Fn_ViewLoadPromise; };
    ::RPG::Client::Promises::Promise* ViewLoadPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_VIEWLOADPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_VIEWLOADPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_ViewLoadPromise() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0xF7BB790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_Camera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Root = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xF7BB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::Transform* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabLoader = ::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabLoader { static constexpr ::std::uintptr_t rva = 0xF7BB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabLoader"; using Fn = Fn_get_PrefabLoader; };
    ::RPG::Client::UIPrefabLoader* get_PrefabLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_PREFABLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIPrefabLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_PREFABLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetLoader = ::RPG::Client::UIContextAssetLoader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetLoader { static constexpr ::std::uintptr_t rva = 0xF7BB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetLoader"; using Fn = Fn_get_AssetLoader; };
    ::RPG::Client::UIContextAssetLoader* get_AssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GET_ASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIContextAssetLoader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GET_ASSETLOADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xF7BB890u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetEnvironmentProfilePath"; using Fn = Fn_GetEnvironmentProfilePath; };
    ::System::String* GetEnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GETENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GETENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEnvironmentProfilePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_add_OnDestroyed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xF7BB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnDestroyed"; using Fn = Fn_add_OnDestroyed; };
    ::System::Void add_OnDestroyed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ADD_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ADD_ONDESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnDestroyed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xF7BB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnDestroyed"; using Fn = Fn_remove_OnDestroyed; };
    ::System::Void remove_OnDestroyed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_REMOVE_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_REMOVE_ONDESTROYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReloadEnvironment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReloadEnvironment { static constexpr ::std::uintptr_t rva = 0xF7BB9A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnReloadEnvironment"; using Fn = Fn_OnReloadEnvironment; };
    ::System::Void OnReloadEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONRELOADENVIRONMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONRELOADENVIRONMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReloadEnvironment() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnLinkedUI2DChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLinkedUI2DChanged { static constexpr ::std::uintptr_t rva = 0xF7BB9E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnLinkedUI2DChanged"; using Fn = Fn_OnLinkedUI2DChanged; };
    ::System::Void OnLinkedUI2DChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONLINKEDUI2DCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONLINKEDUI2DCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLinkedUI2DChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetLinkedUI2Ds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLinkedUI2Ds { static constexpr ::std::uintptr_t rva = 0xF7BBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinkedUI2Ds"; using Fn = Fn_GetLinkedUI2Ds; };
    ::Il2CppObject* GetLinkedUI2Ds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_GETLINKEDUI2DS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_GETLINKEDUI2DS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnViewSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnViewSet { static constexpr ::std::uintptr_t rva = 0xF7BBDD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnViewSet"; using Fn = Fn_OnViewSet; };
    ::System::Void OnViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnViewSet() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF7BBEE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0xF7BC420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SETACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActive(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ApplyCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyCamera { static constexpr ::std::uintptr_t rva = 0xF7BC5B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ApplyCamera"; using Fn = Fn_ApplyCamera; };
    ::System::Void ApplyCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_APPLYCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_APPLYCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplyCamera() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LoadView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadView { static constexpr ::std::uintptr_t rva = 0xF7BC620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LoadView"; using Fn = Fn_LoadView; };
    ::System::Void LoadView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadView(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_InstantiateObject = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_InstantiateObject { static constexpr ::std::uintptr_t rva = 0xF7BCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateObject"; using Fn = Fn_InstantiateObject; };
    ::UnityEngine::GameObject* InstantiateObject(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_INSTANTIATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_INSTANTIATEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadPrefab = ::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AsyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF7BCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadPrefab"; using Fn = Fn_AsyncLoadPrefab; };
    ::RPG::Client::UIAsyncPrefabLoaderProxy* AsyncLoadPrefab(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIAsyncPrefabLoaderProxy* (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncLoadPrefab = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SyncLoadPrefab { static constexpr ::std::uintptr_t rva = 0xF7BCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadPrefab"; using Fn = Fn_SyncLoadPrefab; };
    ::UnityEngine::GameObject* SyncLoadPrefab(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SYNCLOADPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SYNCLOADPREFAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DestroyObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyObject { static constexpr ::std::uintptr_t rva = 0xF7BCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObject"; using Fn = Fn_DestroyObject; };
    ::System::Void DestroyObject(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_DESTROYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_DESTROYOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7BCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadSpriteTo"; using Fn = Fn_AsyncLoadSpriteTo; };
    ::System::Void AsyncLoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7BD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadMaterialTo"; using Fn = Fn_AsyncLoadMaterialTo; };
    ::System::Void AsyncLoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncLoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_AsyncLoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7BD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadTextureTo"; using Fn = Fn_AsyncLoadTextureTo; };
    ::System::Void AsyncLoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ASYNCLOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadSpriteTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadSpriteTo { static constexpr ::std::uintptr_t rva = 0xF7BD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSpriteTo"; using Fn = Fn_LoadSpriteTo; };
    ::System::Void LoadSpriteTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_LOADSPRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_LOADSPRITETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadMaterialTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMaterialTo { static constexpr ::std::uintptr_t rva = 0xF7BDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMaterialTo"; using Fn = Fn_LoadMaterialTo; };
    ::System::Void LoadMaterialTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_LOADMATERIALTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_LOADMATERIALTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadTextureTo = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadTextureTo { static constexpr ::std::uintptr_t rva = 0xF7BDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextureTo"; using Fn = Fn_LoadTextureTo; };
    ::System::Void LoadTextureTo(::UnityEngine::UI::Image* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_LOADTEXTURETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_LOADTEXTURETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideDOFConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverrideDOFConfig { static constexpr ::std::uintptr_t rva = 0xF7BDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideDOFConfig"; using Fn = Fn_OverrideDOFConfig; };
    ::System::Void OverrideDOFConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_OVERRIDEDOFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_OVERRIDEDOFCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDOFEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDOFEnable { static constexpr ::std::uintptr_t rva = 0xF7BDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDOFEnable"; using Fn = Fn_SetDOFEnable; };
    ::System::Void SetDOFEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SETDOFENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SETDOFENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF7BE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddTick { static constexpr ::std::uintptr_t rva = 0xF7BE120u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_AddTick"; using Fn = Fn_m_AddTick; };
    ::System::Void m_AddTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ADDTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ADDTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddTick() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_RemoveTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveTick { static constexpr ::std::uintptr_t rva = 0xF7BE1F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_RemoveTick"; using Fn = Fn_m_RemoveTick; };
    ::System::Void m_RemoveTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_REMOVETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_REMOVETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveTick() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_AddNotifyHandler = ::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandler { static constexpr ::std::uintptr_t rva = 0xF7BE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandler"; using Fn = Fn_m_AddNotifyHandler; };
    ::System::Void m_AddNotifyHandler(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::RPG::Client::NotifyHandler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ADDNOTIFYHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ADDNOTIFYHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF7BE430u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_m_OnLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoad { static constexpr ::std::uintptr_t rva = 0xF7BE530u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_OnLoad"; using Fn = Fn_m_OnLoad; };
    ::System::Void m_OnLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnLoad() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF7BE570u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHandlers { static constexpr ::std::uintptr_t rva = 0xF7BE5B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_AddHandlers"; using Fn = Fn_m_AddHandlers; };
    ::System::Void m_AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF7BE5F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_OnActiveChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnActiveChange { static constexpr ::std::uintptr_t rva = 0xF7BE630u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_OnActiveChange"; using Fn = Fn_m_OnActiveChange; };
    ::System::Void m_OnActiveChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONACTIVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONACTIVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnActiveChange(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF7BE680u; static constexpr int slot = 27; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_m_OnUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF7BE6E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_OnUIScreenSizeChanged"; using Fn = Fn_m_OnUIScreenSizeChanged; };
    ::System::Void m_OnUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_SetRootActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetRootActive { static constexpr ::std::uintptr_t rva = 0xF7BC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRootActive"; using Fn = Fn_m_SetRootActive; };
    ::System::Void m_SetRootActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SETROOTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SETROOTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTickable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTickable { static constexpr ::std::uintptr_t rva = 0xF7BC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTickable"; using Fn = Fn_m_SetTickable; };
    ::System::Void m_SetTickable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_SETTICKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_SETTICKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseVolumeProfile = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseVolumeProfile { static constexpr ::std::uintptr_t rva = 0xF7BC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseVolumeProfile"; using Fn = Fn_m_ReleaseVolumeProfile; };
    ::System::Void m_ReleaseVolumeProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVOLUMEPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVOLUMEPROFILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseView { static constexpr ::std::uintptr_t rva = 0xF7BC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseView"; using Fn = Fn_m_ReleaseView; };
    ::System::Void m_ReleaseView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_RELEASEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnViewLoaded = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_OnViewLoaded { static constexpr ::std::uintptr_t rva = 0xF7BC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnViewLoaded"; using Fn = Fn_m_OnViewLoaded; };
    ::System::Void m_OnViewLoaded(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONVIEWLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RaiseDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RaiseDestroyed { static constexpr ::std::uintptr_t rva = 0xF7BC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RaiseDestroyed"; using Fn = Fn_m_RaiseDestroyed; };
    ::System::Void m_RaiseDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_RAISEDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_RAISEDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolvePromise = ::System::Void (*)(::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_m_ResolvePromise { static constexpr ::std::uintptr_t rva = 0xF7BC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePromise"; using Fn = Fn_m_ResolvePromise; };
    static ::System::Void m_ResolvePromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_RESOLVEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_RESOLVEPROMISE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BindRoot = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_BindRoot { static constexpr ::std::uintptr_t rva = 0xF7BE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindRoot"; using Fn = Fn_m_BindRoot; };
    ::System::Void m_BindRoot(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_BINDROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_BINDROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindSourceCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindSourceCamera { static constexpr ::std::uintptr_t rva = 0xF7BE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindSourceCamera"; using Fn = Fn_m_FindSourceCamera; };
    ::UnityEngine::Camera* m_FindSourceCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_FINDSOURCECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_FINDSOURCECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_m_BindCamera { static constexpr ::std::uintptr_t rva = 0xF7BE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCamera"; using Fn = Fn_m_BindCamera; };
    ::System::Void m_BindCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_BINDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_BINDCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCanvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_m_InitCanvas { static constexpr ::std::uintptr_t rva = 0xF7BEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCanvas"; using Fn = Fn_m_InitCanvas; };
    ::System::Void m_InitCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_INITCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_INITCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitInControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitInControl { static constexpr ::std::uintptr_t rva = 0xF7BEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitInControl"; using Fn = Fn_m_InitInControl; };
    ::System::Void m_InitInControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_INITINCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_INITINCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInControlTopUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTopUI { static constexpr ::std::uintptr_t rva = 0xF7BBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTopUI"; using Fn = Fn_m_UpdateInControlTopUI; };
    ::System::Void m_UpdateInControlTopUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_UPDATEINCONTROLTOPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_UPDATEINCONTROLTOPUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddLayoutNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddLayoutNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF7BEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddLayoutNotifyHandlers"; using Fn = Fn_m_AddLayoutNotifyHandlers; };
    ::System::Void m_AddLayoutNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ADDLAYOUTNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ADDLAYOUTNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIScreenSizeChangedNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIScreenSizeChangedNotify { static constexpr ::std::uintptr_t rva = 0xF7BED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIScreenSizeChangedNotify"; using Fn = Fn_m_OnUIScreenSizeChangedNotify; };
    ::System::Void m_OnUIScreenSizeChangedNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_ONUISCREENSIZECHANGEDNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadView_b_u_46_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_LoadView_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0xF7BEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadView>b__46_0"; using Fn = Fn_m_LoadView_b_u_46_0; };
    ::System::Void m_LoadView_b_u_46_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERBASE_LOADVIEW_B_46_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DControllerBase) == 0x70, "UI3DControllerBase size mismatch");
static_assert(offsetof(UI3DControllerBase, OnDestroyed) == 0x10, "UI3DControllerBase.OnDestroyed offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_Config) == 0x18, "UI3DControllerBase.m_Config offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_Camera) == 0x20, "UI3DControllerBase.m_Camera offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_AssetLoader) == 0x28, "UI3DControllerBase.m_AssetLoader offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_PrefabLoader) == 0x30, "UI3DControllerBase.m_PrefabLoader offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_SourceCamera) == 0x38, "UI3DControllerBase.m_SourceCamera offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_NotifyHandlers) == 0x40, "UI3DControllerBase.m_NotifyHandlers offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_UIControllerGetter) == 0x48, "UI3DControllerBase.m_UIControllerGetter offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_ViewLoadPromise) == 0x50, "UI3DControllerBase.m_ViewLoadPromise offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_Root) == 0x58, "UI3DControllerBase.m_Root offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_Layer) == 0x60, "UI3DControllerBase.m_Layer offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_CacheType) == 0x64, "UI3DControllerBase.m_CacheType offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_IsDestroyed) == 0x68, "UI3DControllerBase.m_IsDestroyed offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_Tickable) == 0x69, "UI3DControllerBase.m_Tickable offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_AsyncLoading) == 0x6A, "UI3DControllerBase.m_AsyncLoading offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_IsActive) == 0x6B, "UI3DControllerBase.m_IsActive offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_ViewSet) == 0x6C, "UI3DControllerBase.m_ViewSet offset mismatch");
static_assert(offsetof(UI3DControllerBase, m_VolumeOverride) == 0x6D, "UI3DControllerBase.m_VolumeOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
