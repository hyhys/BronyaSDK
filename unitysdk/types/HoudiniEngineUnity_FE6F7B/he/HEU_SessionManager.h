#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D927800)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1D9223C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONFROMTYPE_OFFSET UNITYSDK_OFFSET(0x1D922400)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D922440)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_REGISTERSESSION_OFFSET UNITYSDK_OFFSET(0x1D922630)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_UNREGISTERSESSION_OFFSET UNITYSDK_OFFSET(0x1D922850)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONWITHID_OFFSET UNITYSDK_OFFSET(0x1D9228E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVEALLSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D922700)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADALLSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D91F2E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INTERNALVALIDATESCENEASSETS_OFFSET UNITYSDK_OFFSET(0x1D922A00)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETORCREATEDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D922C50)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATEINPROCESSSESSION_OFFSET UNITYSDK_OFFSET(0x1D923360)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSOCKETSESSION_OFFSET UNITYSDK_OFFSET(0x1D923610)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTPIPESESSION_OFFSET UNITYSDK_OFFSET(0x1D923190)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET UNITYSDK_OFFSET(0x1D923790)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATECUSTOMSESSION_OFFSET UNITYSDK_OFFSET(0x1D923920)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSOCKETSESSION_OFFSET UNITYSDK_OFFSET(0x1D923A40)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTPIPESESSION_OFFSET UNITYSDK_OFFSET(0x1D923BB0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET UNITYSDK_OFFSET(0x1D923D10)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RECREATEDEFAULTSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D923E90)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSOCKET_OFFSET UNITYSDK_OFFSET(0x1D923F30)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTPIPE_OFFSET UNITYSDK_OFFSET(0x1D9241A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSHAREDMEMORY_OFFSET UNITYSDK_OFFSET(0x1D924400)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INITIALIZEDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D924680)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D9247B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEALLSESSIONS_OFFSET UNITYSDK_OFFSET(0x1D924940)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKANDCLOSEEXISTINGSESSION_OFFSET UNITYSDK_OFFSET(0x1D923480)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D924D80)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONINFO_OFFSET UNITYSDK_OFFSET(0x1D924DF0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSTOREDDEFAULTSESSION_OFFSET UNITYSDK_OFFSET(0x1D922500)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RESTARTSESSION_OFFSET UNITYSDK_OFFSET(0x1D924EE0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_VALIDATEPLUGINSESSION_OFFSET UNITYSDK_OFFSET(0x1D925170)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETLASTSESSIONERROR_OFFSET UNITYSDK_OFFSET(0x1D9232F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKVERSIONMATCH_OFFSET UNITYSDK_OFFSET(0x1D925250)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLEARCONNECTIONERROR_OFFSET UNITYSDK_OFFSET(0x1D925330)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCONNECTIONERROR_OFFSET UNITYSDK_OFFSET(0x1D920EE0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_ISHARSPROCESSRUNNING_OFFSET UNITYSDK_OFFSET(0x1D925340)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSESSIONFROMHIP_OFFSET UNITYSDK_OFFSET(0x1D9253E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVESESSIONTOHIP_OFFSET UNITYSDK_OFFSET(0x1D9255F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETHOUDINIPATHONMACOS_OFFSET UNITYSDK_OFFSET(0x1D925800)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D925810)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENSESSIONINHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D925960)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCURRENTLICENSE_OFFSET UNITYSDK_OFFSET(0x1D925EF0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1D926050)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRINGVALUESFROMSTRINGINDICES_OFFSET UNITYSDK_OFFSET(0x1D926200)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPNAMES_OFFSET UNITYSDK_OFFSET(0x1D9264F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPMEMBERSHIP_OFFSET UNITYSDK_OFFSET(0x1D926930)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODENAME_OFFSET UNITYSDK_OFFSET(0x1D926B60)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODEINPUTNAME_OFFSET UNITYSDK_OFFSET(0x1D926CB0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDCHILDNODELIST_OFFSET UNITYSDK_OFFSET(0x1D926DF0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTLISTMEMORYSAFE_OFFSET UNITYSDK_OFFSET(0x1D926FA0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTTRANSFORMSMEMORYSAFE_OFFSET UNITYSDK_OFFSET(0x1D9271B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETUNIQUEMATERIALSHOPNAME_OFFSET UNITYSDK_OFFSET(0x1D9273E0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__sessionMap = 0x37150u;
    static constexpr ::std::uint32_t kStatic__createSessionFromTypeDelegate = 0x37158u;
    static constexpr ::std::uint32_t kStatic__defaultSession = 0x37160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D927800u;
    static constexpr ::std::uintptr_t kRva_CreateSessionObject = 0x1D9223C0u;
    static constexpr ::std::uintptr_t kRva_CreateSessionFromType = 0x1D922400u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSession = 0x1D922440u;
    static constexpr ::std::uintptr_t kRva_RegisterSession = 0x1D922630u;
    static constexpr ::std::uintptr_t kRva_UnregisterSession = 0x1D922850u;
    static constexpr ::std::uintptr_t kRva_GetSessionWithID = 0x1D9228E0u;
    static constexpr ::std::uintptr_t kRva_SaveAllSessionData = 0x1D922700u;
    static constexpr ::std::uintptr_t kRva_LoadAllSessionData = 0x1D91F2E0u;
    static constexpr ::std::uintptr_t kRva_InternalValidateSceneAssets = 0x1D922A00u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateDefaultSession = 0x1D922C50u;
    static constexpr ::std::uintptr_t kRva_CreateInProcessSession = 0x1D923360u;
    static constexpr ::std::uintptr_t kRva_CreateThriftSocketSession = 0x1D923610u;
    static constexpr ::std::uintptr_t kRva_CreateThriftPipeSession = 0x1D923190u;
    static constexpr ::std::uintptr_t kRva_CreateThriftSharedMemorySession = 0x1D923790u;
    static constexpr ::std::uintptr_t kRva_CreateCustomSession = 0x1D923920u;
    static constexpr ::std::uintptr_t kRva_ConnectThriftSocketSession = 0x1D923A40u;
    static constexpr ::std::uintptr_t kRva_ConnectThriftPipeSession = 0x1D923BB0u;
    static constexpr ::std::uintptr_t kRva_ConnectThriftSharedMemorySession = 0x1D923D10u;
    static constexpr ::std::uintptr_t kRva_RecreateDefaultSessionData = 0x1D923E90u;
    static constexpr ::std::uintptr_t kRva_ConnectSessionSyncUsingThriftSocket = 0x1D923F30u;
    static constexpr ::std::uintptr_t kRva_ConnectSessionSyncUsingThriftPipe = 0x1D9241A0u;
    static constexpr ::std::uintptr_t kRva_ConnectSessionSyncUsingThriftSharedMemory = 0x1D924400u;
    static constexpr ::std::uintptr_t kRva_InitializeDefaultSession = 0x1D924680u;
    static constexpr ::std::uintptr_t kRva_CloseDefaultSession = 0x1D9247B0u;
    static constexpr ::std::uintptr_t kRva_CloseAllSessions = 0x1D924940u;
    static constexpr ::std::uintptr_t kRva_CheckAndCloseExistingSession = 0x1D923480u;
    static constexpr ::std::uintptr_t kRva_GetSessionData = 0x1D924D80u;
    static constexpr ::std::uintptr_t kRva_GetSessionInfo = 0x1D924DF0u;
    static constexpr ::std::uintptr_t kRva_LoadStoredDefaultSession = 0x1D922500u;
    static constexpr ::std::uintptr_t kRva_RestartSession = 0x1D924EE0u;
    static constexpr ::std::uintptr_t kRva_ValidatePluginSession = 0x1D925170u;
    static constexpr ::std::uintptr_t kRva_GetLastSessionError = 0x1D9232F0u;
    static constexpr ::std::uintptr_t kRva_CheckVersionMatch = 0x1D925250u;
    static constexpr ::std::uintptr_t kRva_ClearConnectionError = 0x1D925330u;
    static constexpr ::std::uintptr_t kRva_GetConnectionError = 0x1D920EE0u;
    static constexpr ::std::uintptr_t kRva_IsHARSProcessRunning = 0x1D925340u;
    static constexpr ::std::uintptr_t kRva_LoadSessionFromHIP = 0x1D9253E0u;
    static constexpr ::std::uintptr_t kRva_SaveSessionToHIP = 0x1D9255F0u;
    static constexpr ::std::uintptr_t kRva_GetHoudiniPathOnMacOS = 0x1D925800u;
    static constexpr ::std::uintptr_t kRva_OpenHoudini = 0x1D925810u;
    static constexpr ::std::uintptr_t kRva_OpenSessionInHoudini = 0x1D925960u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLicense = 0x1D925EF0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1D926050u;
    static constexpr ::std::uintptr_t kRva_GetStringValuesFromStringIndices = 0x1D926200u;
    static constexpr ::std::uintptr_t kRva_GetGroupNames = 0x1D9264F0u;
    static constexpr ::std::uintptr_t kRva_GetGroupMembership = 0x1D926930u;
    static constexpr ::std::uintptr_t kRva_GetNodeName = 0x1D926B60u;
    static constexpr ::std::uintptr_t kRva_GetNodeInputName = 0x1D926CB0u;
    static constexpr ::std::uintptr_t kRva_GetComposedChildNodeList = 0x1D926DF0u;
    static constexpr ::std::uintptr_t kRva_GetComposedObjectListMemorySafe = 0x1D926FA0u;
    static constexpr ::std::uintptr_t kRva_GetComposedObjectTransformsMemorySafe = 0x1D9271B0u;
    static constexpr ::std::uintptr_t kRva_GetUniqueMaterialShopName = 0x1D9273E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SessionManager_TypeDefinitionIndex = 42220u;
#pragma pack(push, 1)
class HEU_SessionManager : public ::Il2CppObject {
public:
    using CreateSessionFromTypeDelegate = ::HoudiniEngineUnity::HEU_SessionManager__CreateSessionFromTypeDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int64, ::HoudiniEngineUnity::HEU_SessionBase*>** StaticGet__sessionMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int64, ::HoudiniEngineUnity::HEU_SessionBase*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_SessionManager_TypeDefinitionIndex, 0x37150u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_SessionManager__CreateSessionFromTypeDelegate** StaticGet__createSessionFromTypeDelegate() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_SessionManager__CreateSessionFromTypeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_SessionManager_TypeDefinitionIndex, 0x37158u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_SessionBase** StaticGet__defaultSession() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_SessionManager_TypeDefinitionIndex, 0x37160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D927800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateSessionObject = ::HoudiniEngineUnity::HEU_SessionBase* (*)(const ::MethodInfo*);
    struct Hook_CreateSessionObject { static constexpr ::std::uintptr_t rva = 0x1D9223C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSessionObject"; using Fn = Fn_CreateSessionObject; };
    static ::HoudiniEngineUnity::HEU_SessionBase* CreateSessionObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateSessionFromType = ::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateSessionFromType { static constexpr ::std::uintptr_t rva = 0x1D922400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSessionFromType"; using Fn = Fn_CreateSessionFromType; };
    static ::HoudiniEngineUnity::HEU_SessionBase* CreateSessionFromType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONFROMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATESESSIONFROMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D922440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSession"; using Fn = Fn_GetDefaultSession; };
    static ::HoudiniEngineUnity::HEU_SessionBase* GetDefaultSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETDEFAULTSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETDEFAULTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterSession = ::System::Void (*)(::System::Int64, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_RegisterSession { static constexpr ::std::uintptr_t rva = 0x1D922630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSession"; using Fn = Fn_RegisterSession; };
    static ::System::Void RegisterSession(::System::Int64 a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_REGISTERSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_REGISTERSESSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterSession = ::System::Void (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_UnregisterSession { static constexpr ::std::uintptr_t rva = 0x1D922850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterSession"; using Fn = Fn_UnregisterSession; };
    static ::System::Void UnregisterSession(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_UNREGISTERSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_UNREGISTERSESSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSessionWithID = ::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_GetSessionWithID { static constexpr ::std::uintptr_t rva = 0x1D9228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionWithID"; using Fn = Fn_GetSessionWithID; };
    static ::HoudiniEngineUnity::HEU_SessionBase* GetSessionWithID(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONWITHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONWITHID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveAllSessionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SaveAllSessionData { static constexpr ::std::uintptr_t rva = 0x1D922700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAllSessionData"; using Fn = Fn_SaveAllSessionData; };
    static ::System::Void SaveAllSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVEALLSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVEALLSESSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAllSessionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllSessionData { static constexpr ::std::uintptr_t rva = 0x1D91F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllSessionData"; using Fn = Fn_LoadAllSessionData; };
    static ::System::Void LoadAllSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADALLSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADALLSESSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalValidateSceneAssets = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InternalValidateSceneAssets { static constexpr ::std::uintptr_t rva = 0x1D922A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalValidateSceneAssets"; using Fn = Fn_InternalValidateSceneAssets; };
    static ::System::Void InternalValidateSceneAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INTERNALVALIDATESCENEASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INTERNALVALIDATESCENEASSETS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOrCreateDefaultSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOrCreateDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D922C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateDefaultSession"; using Fn = Fn_GetOrCreateDefaultSession; };
    static ::HoudiniEngineUnity::HEU_SessionBase* GetOrCreateDefaultSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETORCREATEDEFAULTSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETORCREATEDEFAULTSESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInProcessSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CreateInProcessSession { static constexpr ::std::uintptr_t rva = 0x1D923360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInProcessSession"; using Fn = Fn_CreateInProcessSession; };
    static ::System::Boolean CreateInProcessSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATEINPROCESSSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATEINPROCESSSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateThriftSocketSession = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftSocketSession { static constexpr ::std::uintptr_t rva = 0x1D923610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThriftSocketSession"; using Fn = Fn_CreateThriftSocketSession; };
    static ::System::Boolean CreateThriftSocketSession(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSOCKETSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSOCKETSESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateThriftPipeSession = ::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftPipeSession { static constexpr ::std::uintptr_t rva = 0x1D923190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThriftPipeSession"; using Fn = Fn_CreateThriftPipeSession; };
    static ::System::Boolean CreateThriftPipeSession(::System::String* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTPIPESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTPIPESESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateThriftSharedMemorySession = ::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftSharedMemorySession { static constexpr ::std::uintptr_t rva = 0x1D923790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateThriftSharedMemorySession"; using Fn = Fn_CreateThriftSharedMemorySession; };
    static ::System::Boolean CreateThriftSharedMemorySession(::System::String* a1, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateCustomSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CreateCustomSession { static constexpr ::std::uintptr_t rva = 0x1D923920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomSession"; using Fn = Fn_CreateCustomSession; };
    static ::System::Boolean CreateCustomSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATECUSTOMSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CREATECUSTOMSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ConnectThriftSocketSession = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ConnectThriftSocketSession { static constexpr ::std::uintptr_t rva = 0x1D923A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectThriftSocketSession"; using Fn = Fn_ConnectThriftSocketSession; };
    static ::System::Boolean ConnectThriftSocketSession(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSOCKETSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSOCKETSESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConnectThriftPipeSession = ::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ConnectThriftPipeSession { static constexpr ::std::uintptr_t rva = 0x1D923BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectThriftPipeSession"; using Fn = Fn_ConnectThriftPipeSession; };
    static ::System::Boolean ConnectThriftPipeSession(::System::String* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTPIPESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTPIPESESSION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConnectThriftSharedMemorySession = ::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ConnectThriftSharedMemorySession { static constexpr ::std::uintptr_t rva = 0x1D923D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectThriftSharedMemorySession"; using Fn = Fn_ConnectThriftSharedMemorySession; };
    static ::System::Boolean ConnectThriftSharedMemorySession(::System::String* a1, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_RecreateDefaultSessionData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RecreateDefaultSessionData { static constexpr ::std::uintptr_t rva = 0x1D923E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecreateDefaultSessionData"; using Fn = Fn_RecreateDefaultSessionData; };
    static ::System::Void RecreateDefaultSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RECREATEDEFAULTSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RECREATEDEFAULTSESSIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConnectSessionSyncUsingThriftSocket = ::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectSessionSyncUsingThriftSocket { static constexpr ::std::uintptr_t rva = 0x1D923F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectSessionSyncUsingThriftSocket"; using Fn = Fn_ConnectSessionSyncUsingThriftSocket; };
    static ::System::Boolean ConnectSessionSyncUsingThriftSocket(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSOCKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSOCKET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ConnectSessionSyncUsingThriftPipe = ::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectSessionSyncUsingThriftPipe { static constexpr ::std::uintptr_t rva = 0x1D9241A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectSessionSyncUsingThriftPipe"; using Fn = Fn_ConnectSessionSyncUsingThriftPipe; };
    static ::System::Boolean ConnectSessionSyncUsingThriftPipe(::System::String* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTPIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTPIPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConnectSessionSyncUsingThriftSharedMemory = ::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectSessionSyncUsingThriftSharedMemory { static constexpr ::std::uintptr_t rva = 0x1D924400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectSessionSyncUsingThriftSharedMemory"; using Fn = Fn_ConnectSessionSyncUsingThriftSharedMemory; };
    static ::System::Boolean ConnectSessionSyncUsingThriftSharedMemory(::System::String* a1, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSHAREDMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CONNECTSESSIONSYNCUSINGTHRIFTSHAREDMEMORY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InitializeDefaultSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_InitializeDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D924680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeDefaultSession"; using Fn = Fn_InitializeDefaultSession; };
    static ::System::Boolean InitializeDefaultSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INITIALIZEDEFAULTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_INITIALIZEDEFAULTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CloseDefaultSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CloseDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D9247B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseDefaultSession"; using Fn = Fn_CloseDefaultSession; };
    static ::System::Boolean CloseDefaultSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEDEFAULTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEDEFAULTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CloseAllSessions = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseAllSessions { static constexpr ::std::uintptr_t rva = 0x1D924940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAllSessions"; using Fn = Fn_CloseAllSessions; };
    static ::System::Void CloseAllSessions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEALLSESSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLOSEALLSESSIONS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckAndCloseExistingSession = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckAndCloseExistingSession { static constexpr ::std::uintptr_t rva = 0x1D923480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndCloseExistingSession"; using Fn = Fn_CheckAndCloseExistingSession; };
    static ::System::Void CheckAndCloseExistingSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKANDCLOSEEXISTINGSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKANDCLOSEEXISTINGSESSION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetSessionData = ::HoudiniEngineUnity::HEU_SessionData* (*)(const ::MethodInfo*);
    struct Hook_GetSessionData { static constexpr ::std::uintptr_t rva = 0x1D924D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionData"; using Fn = Fn_GetSessionData; };
    static ::HoudiniEngineUnity::HEU_SessionData* GetSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSessionInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetSessionInfo { static constexpr ::std::uintptr_t rva = 0x1D924DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionInfo"; using Fn = Fn_GetSessionInfo; };
    static ::System::String* GetSessionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSESSIONINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadStoredDefaultSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LoadStoredDefaultSession { static constexpr ::std::uintptr_t rva = 0x1D922500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStoredDefaultSession"; using Fn = Fn_LoadStoredDefaultSession; };
    static ::System::Boolean LoadStoredDefaultSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSTOREDDEFAULTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSTOREDDEFAULTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RestartSession = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_RestartSession { static constexpr ::std::uintptr_t rva = 0x1D924EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartSession"; using Fn = Fn_RestartSession; };
    static ::System::Boolean RestartSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RESTARTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_RESTARTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ValidatePluginSession = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ValidatePluginSession { static constexpr ::std::uintptr_t rva = 0x1D925170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidatePluginSession"; using Fn = Fn_ValidatePluginSession; };
    static ::System::Boolean ValidatePluginSession(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_VALIDATEPLUGINSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_VALIDATEPLUGINSESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLastSessionError = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetLastSessionError { static constexpr ::std::uintptr_t rva = 0x1D9232F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastSessionError"; using Fn = Fn_GetLastSessionError; };
    static ::System::String* GetLastSessionError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETLASTSESSIONERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETLASTSESSIONERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckVersionMatch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckVersionMatch { static constexpr ::std::uintptr_t rva = 0x1D925250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckVersionMatch"; using Fn = Fn_CheckVersionMatch; };
    static ::System::Boolean CheckVersionMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKVERSIONMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CHECKVERSIONMATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClearConnectionError = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ClearConnectionError { static constexpr ::std::uintptr_t rva = 0x1D925330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearConnectionError"; using Fn = Fn_ClearConnectionError; };
    static ::System::Boolean ClearConnectionError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLEARCONNECTIONERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_CLEARCONNECTIONERROR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConnectionError = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetConnectionError { static constexpr ::std::uintptr_t rva = 0x1D920EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectionError"; using Fn = Fn_GetConnectionError; };
    static ::System::String* GetConnectionError(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCONNECTIONERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCONNECTIONERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHARSProcessRunning = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsHARSProcessRunning { static constexpr ::std::uintptr_t rva = 0x1D925340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHARSProcessRunning"; using Fn = Fn_IsHARSProcessRunning; };
    static ::System::Boolean IsHARSProcessRunning(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_ISHARSPROCESSRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_ISHARSPROCESSRUNNING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadSessionFromHIP = ::System::Boolean (*)(::System::Boolean, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_LoadSessionFromHIP { static constexpr ::std::uintptr_t rva = 0x1D9253E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSessionFromHIP"; using Fn = Fn_LoadSessionFromHIP; };
    static ::System::Boolean LoadSessionFromHIP(::System::Boolean a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSESSIONFROMHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_LOADSESSIONFROMHIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SaveSessionToHIP = ::System::Boolean (*)(::System::Boolean, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SaveSessionToHIP { static constexpr ::std::uintptr_t rva = 0x1D9255F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveSessionToHIP"; using Fn = Fn_SaveSessionToHIP; };
    static ::System::Boolean SaveSessionToHIP(::System::Boolean a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVESESSIONTOHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_SAVESESSIONTOHIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHoudiniPathOnMacOS = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHoudiniPathOnMacOS { static constexpr ::std::uintptr_t rva = 0x1D925800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoudiniPathOnMacOS"; using Fn = Fn_GetHoudiniPathOnMacOS; };
    static ::System::String* GetHoudiniPathOnMacOS(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETHOUDINIPATHONMACOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETHOUDINIPATHONMACOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenHoudini = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OpenHoudini { static constexpr ::std::uintptr_t rva = 0x1D925810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenHoudini"; using Fn = Fn_OpenHoudini; };
    static ::System::Boolean OpenHoudini(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENHOUDINI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenSessionInHoudini = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_OpenSessionInHoudini { static constexpr ::std::uintptr_t rva = 0x1D925960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSessionInHoudini"; using Fn = Fn_OpenSessionInHoudini; };
    static ::System::Boolean OpenSessionInHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENSESSIONINHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_OPENSESSIONINHOUDINI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentLicense = ::HoudiniEngineUnity::HAPI_License (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentLicense { static constexpr ::std::uintptr_t rva = 0x1D925EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLicense"; using Fn = Fn_GetCurrentLicense; };
    static ::HoudiniEngineUnity::HAPI_License GetCurrentLicense(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCURRENTLICENSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_License (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCURRENTLICENSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::System::Int32, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1D926050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::Int32 a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStringValuesFromStringIndices = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetStringValuesFromStringIndices { static constexpr ::std::uintptr_t rva = 0x1D926200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValuesFromStringIndices"; using Fn = Fn_GetStringValuesFromStringIndices; };
    static ::Il2CppArray<::System::String*>* GetStringValuesFromStringIndices(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRINGVALUESFROMSTRINGINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETSTRINGVALUESFROMSTRINGINDICES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGroupNames = ::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGroupNames { static constexpr ::std::uintptr_t rva = 0x1D9264F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupNames"; using Fn = Fn_GetGroupNames; };
    static ::Il2CppArray<::System::String*>* GetGroupNames(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HAPI_GroupType a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPNAMES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetGroupMembership = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::Il2CppArray<::System::Int32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGroupMembership { static constexpr ::std::uintptr_t rva = 0x1D926930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupMembership"; using Fn = Fn_GetGroupMembership; };
    static ::System::Boolean GetGroupMembership(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::HAPI_GroupType a4, ::System::String* a5, ::Il2CppArray<::System::Int32>** a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPMEMBERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::Il2CppArray<::System::Int32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETGROUPMEMBERSHIP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetNodeName = ::System::String* (*)(::System::Int32, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_GetNodeName { static constexpr ::std::uintptr_t rva = 0x1D926B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeName"; using Fn = Fn_GetNodeName; };
    static ::System::String* GetNodeName(::System::Int32 a1, ::HoudiniEngineUnity::HEU_SessionBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNodeInputName = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_GetNodeInputName { static constexpr ::std::uintptr_t rva = 0x1D926CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeInputName"; using Fn = Fn_GetNodeInputName; };
    static ::System::Boolean GetNodeInputName(::System::Int32 a1, ::System::Int32 a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODEINPUTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETNODEINPUTNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetComposedChildNodeList = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppArray<::System::Int32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComposedChildNodeList { static constexpr ::std::uintptr_t rva = 0x1D926DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposedChildNodeList"; using Fn = Fn_GetComposedChildNodeList; };
    static ::System::Boolean GetComposedChildNodeList(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::Il2CppArray<::System::Int32>** a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDCHILDNODELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppArray<::System::Int32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDCHILDNODELIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetComposedObjectListMemorySafe = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComposedObjectListMemorySafe { static constexpr ::std::uintptr_t rva = 0x1D926FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposedObjectListMemorySafe"; using Fn = Fn_GetComposedObjectListMemorySafe; };
    static ::System::Boolean GetComposedObjectListMemorySafe(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTLISTMEMORYSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTLISTMEMORYSAFE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetComposedObjectTransformsMemorySafe = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComposedObjectTransformsMemorySafe { static constexpr ::std::uintptr_t rva = 0x1D9271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposedObjectTransformsMemorySafe"; using Fn = Fn_GetComposedObjectTransformsMemorySafe; };
    static ::System::Boolean GetComposedObjectTransformsMemorySafe(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTTRANSFORMSMEMORYSAFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETCOMPOSEDOBJECTTRANSFORMSMEMORYSAFE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetUniqueMaterialShopName = ::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUniqueMaterialShopName { static constexpr ::std::uintptr_t rva = 0x1D9273E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueMaterialShopName"; using Fn = Fn_GetUniqueMaterialShopName; };
    static ::System::String* GetUniqueMaterialShopName(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETUNIQUEMATERIALSHOPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONMANAGER_GETUNIQUEMATERIALSHOPNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SessionManager) == 0x10, "HEU_SessionManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
