#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_SHAREMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4DC510)
#define RPG_CLIENT_SHAREMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF4DB150)
#define RPG_CLIENT_SHAREMODULE_GETSHARENUM_OFFSET UNITYSDK_OFFSET(0xF4DB310)
#define RPG_CLIENT_SHAREMODULE_HASAVAILABLESHAREREWARD_OFFSET UNITYSDK_OFFSET(0xF4DB3D0)
#define RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROMISE_OFFSET UNITYSDK_OFFSET(0xF4DB460)
#define RPG_CLIENT_SHAREMODULE_RELEASESHARECAPTUREDFRAME_OFFSET UNITYSDK_OFFSET(0xF4DB600)
#define RPG_CLIENT_SHAREMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF4DB890)
#define RPG_CLIENT_SHAREMODULE_ONCMDGETSHAREDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF4DBA20)
#define RPG_CLIENT_SHAREMODULE_ONCMDSHARESCRSP_OFFSET UNITYSDK_OFFSET(0xF4DBEC0)
#define RPG_CLIENT_SHAREMODULE_SYNCSHAREDATA_OFFSET UNITYSDK_OFFSET(0xF4DBE20)
#define RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROCESS_OFFSET UNITYSDK_OFFSET(0xF4DB580)
#define RPG_CLIENT_SHAREMODULE_BEFORESHARESCREENSHOT_OFFSET UNITYSDK_OFFSET(0xF4DC0F0)
#define RPG_CLIENT_SHAREMODULE_ENDSHARESCREENSHOT_OFFSET UNITYSDK_OFFSET(0xF4DC140)
#define RPG_CLIENT_SHAREMODULE_RESOLVEGETSHAREFRAMECAPTUREPROMISE_OFFSET UNITYSDK_OFFSET(0xF4DC250)
#define RPG_CLIENT_SHAREMODULE_GET_FRAMECAPTUREMANAGER_OFFSET UNITYSDK_OFFSET(0xF4DB660)
#define RPG_CLIENT_SHAREMODULE_GET_ENABLESHARE_OFFSET UNITYSDK_OFFSET(0xF4DC2E0)

namespace RPG::Client {
namespace offsets {
struct ShareModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71094u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShareNumDict = 0x10u;
    static constexpr ::std::size_t kField_m_GetShareFrameCapturePromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4DC510u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4DB150u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_GetShareNum = 0xF4DB310u;
    static constexpr ::std::uintptr_t kRva_HasAvailableShareReward = 0xF4DB3D0u;
    static constexpr ::std::uintptr_t kRva_GetShareFrameCapturePromise = 0xF4DB460u;
    static constexpr ::std::uintptr_t kRva_ReleaseShareCapturedFrame = 0xF4DB600u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF4DB890u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetShareDataScRsp = 0xF4DBA20u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdShareScRsp = 0xF4DBEC0u;
    static constexpr ::std::uintptr_t kRva_m_SyncShareData = 0xF4DBE20u;
    static constexpr ::std::uintptr_t kRva_m_GetShareFrameCaptureProcess = 0xF4DB580u;
    static constexpr ::std::uintptr_t kRva_m_BeforeShareScreenShot = 0xF4DC0F0u;
    static constexpr ::std::uintptr_t kRva_m_EndShareScreenShot = 0xF4DC140u;
    static constexpr ::std::uintptr_t kRva_m_ResolveGetShareFrameCapturePromise = 0xF4DC250u;
    static constexpr ::std::uintptr_t kRva_get_u_FrameCaptureManager = 0xF4DB660u;
    static constexpr ::std::uintptr_t kRva_get_EnableShare = 0xF4DC2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShareModule_TypeDefinitionIndex = 71094u;
#pragma pack(push, 1)
class ShareModule : public ::RPG::Client::BaseModule {
public:
    using u_u_GetShareFrameCaptureProcess_d_u_9 = ::RPG::Client::ShareModule__u_u_GetShareFrameCaptureProcess_d_u_9;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ShareNumDict; // 0x10
    ::Il2CppObject* m_GetShareFrameCapturePromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4DC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4DB150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetShareNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShareNum { static constexpr ::std::uintptr_t rva = 0xF4DB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareNum"; using Fn = Fn_GetShareNum; };
    ::System::UInt32 GetShareNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_GETSHARENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_GETSHARENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvailableShareReward = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAvailableShareReward { static constexpr ::std::uintptr_t rva = 0xF4DB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableShareReward"; using Fn = Fn_HasAvailableShareReward; };
    ::System::Boolean HasAvailableShareReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_HASAVAILABLESHAREREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_HASAVAILABLESHAREREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShareFrameCapturePromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShareFrameCapturePromise { static constexpr ::std::uintptr_t rva = 0xF4DB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareFrameCapturePromise"; using Fn = Fn_GetShareFrameCapturePromise; };
    ::Il2CppObject* GetShareFrameCapturePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseShareCapturedFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseShareCapturedFrame { static constexpr ::std::uintptr_t rva = 0xF4DB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseShareCapturedFrame"; using Fn = Fn_ReleaseShareCapturedFrame; };
    ::System::Void ReleaseShareCapturedFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_RELEASESHARECAPTUREDFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_RELEASESHARECAPTUREDFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF4DB890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetShareDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetShareDataScRsp { static constexpr ::std::uintptr_t rva = 0xF4DBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetShareDataScRsp"; using Fn = Fn_m_OnCmdGetShareDataScRsp; };
    ::System::Void m_OnCmdGetShareDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_ONCMDGETSHAREDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_ONCMDGETSHAREDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdShareScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdShareScRsp { static constexpr ::std::uintptr_t rva = 0xF4DBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdShareScRsp"; using Fn = Fn_m_OnCmdShareScRsp; };
    ::System::Void m_OnCmdShareScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_ONCMDSHARESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_ONCMDSHARESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncShareData = ::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*);
    struct Hook_m_SyncShareData { static constexpr ::std::uintptr_t rva = 0xF4DBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncShareData"; using Fn = Fn_m_SyncShareData; };
    ::System::Void m_SyncShareData(::BCBHFBPADEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_SYNCSHAREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCBHFBPADEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_SYNCSHAREDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShareFrameCaptureProcess = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetShareFrameCaptureProcess { static constexpr ::std::uintptr_t rva = 0xF4DB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShareFrameCaptureProcess"; using Fn = Fn_m_GetShareFrameCaptureProcess; };
    ::System::Collections::IEnumerator* m_GetShareFrameCaptureProcess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_GETSHAREFRAMECAPTUREPROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BeforeShareScreenShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BeforeShareScreenShot { static constexpr ::std::uintptr_t rva = 0xF4DC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeforeShareScreenShot"; using Fn = Fn_m_BeforeShareScreenShot; };
    ::System::Void m_BeforeShareScreenShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_BEFORESHARESCREENSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_BEFORESHARESCREENSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EndShareScreenShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndShareScreenShot { static constexpr ::std::uintptr_t rva = 0xF4DC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndShareScreenShot"; using Fn = Fn_m_EndShareScreenShot; };
    ::System::Void m_EndShareScreenShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_ENDSHARESCREENSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_ENDSHARESCREENSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolveGetShareFrameCapturePromise = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_m_ResolveGetShareFrameCapturePromise { static constexpr ::std::uintptr_t rva = 0xF4DC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveGetShareFrameCapturePromise"; using Fn = Fn_m_ResolveGetShareFrameCapturePromise; };
    ::System::Void m_ResolveGetShareFrameCapturePromise(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_RESOLVEGETSHAREFRAMECAPTUREPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_RESOLVEGETSHAREFRAMECAPTUREPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_FrameCaptureManager = ::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_FrameCaptureManager { static constexpr ::std::uintptr_t rva = 0xF4DB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__FrameCaptureManager"; using Fn = Fn_get_u_FrameCaptureManager; };
    ::RPG::Client::FrameCaptureManager* get_u_FrameCaptureManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_GET_FRAMECAPTUREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FrameCaptureManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_GET_FRAMECAPTUREMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableShare = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableShare { static constexpr ::std::uintptr_t rva = 0xF4DC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableShare"; using Fn = Fn_get_EnableShare; };
    ::System::Boolean get_EnableShare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHAREMODULE_GET_ENABLESHARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHAREMODULE_GET_ENABLESHARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShareModule) == 0x20, "ShareModule size mismatch");
static_assert(offsetof(ShareModule, m_ShareNumDict) == 0x10, "ShareModule.m_ShareNumDict offset mismatch");
static_assert(offsetof(ShareModule, m_GetShareFrameCapturePromise) == 0x18, "ShareModule.m_GetShareFrameCapturePromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
