#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GLOBALCONFIGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3CAC80)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE3CAD10)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3CAE10)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADSTARTUPCONFIG_OFFSET UNITYSDK_OFFSET(0xE3CAEF0)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE3CB0D0)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE3CB120)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE3CB170)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xE3CB300)
#define RPG_CLIENT_GLOBALCONFIGMANAGER_ENSURESTARTUPTEXTMAP_OFFSET UNITYSDK_OFFSET(0xE3CB480)

namespace RPG::Client {
namespace offsets {
struct GlobalConfigManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DesignDataMgr = 0x10u;
    static constexpr ::std::size_t kField_LuaBundleMgr = 0x18u;
    static constexpr ::std::size_t kField_IsLoadingDesignData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3CAC80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3CAD10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3CAE10u;
    static constexpr ::std::uintptr_t kRva_SyncLoadStartupConfig = 0xE3CAEF0u;
    static constexpr ::std::uintptr_t kRva_m_LoadAllConfig = 0xE3CB0D0u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xE3CB120u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAllConfig = 0xE3CB170u;
    static constexpr ::std::uintptr_t kRva_AsyncLoadAllConfig = 0xE3CB300u;
    static constexpr ::std::uintptr_t kRva_EnsureStartupTextmap = 0xE3CB480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalConfigManager_TypeDefinitionIndex = 62462u;
#pragma pack(push, 1)
class GlobalConfigManager : public ::Il2CppObject {
public:
    ::RPG::Client::DesignDataMgr* DesignDataMgr; // 0x10
    ::APPPABDOEJN* LuaBundleMgr; // 0x18
    ::System::Boolean IsLoadingDesignData; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3CAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3CAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3CAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncLoadStartupConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoadStartupConfig { static constexpr ::std::uintptr_t rva = 0xE3CAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadStartupConfig"; using Fn = Fn_SyncLoadStartupConfig; };
    ::System::Void SyncLoadStartupConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADSTARTUPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADSTARTUPCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAllConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xE3CB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAllConfig"; using Fn = Fn_m_LoadAllConfig; };
    ::System::Void m_LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_LOADALLCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xE3CB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    ::System::Void UnloadAllConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_UNLOADALLCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLoadAllConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xE3CB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAllConfig"; using Fn = Fn_SyncLoadAllConfig; };
    ::System::Void SyncLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_SYNCLOADALLCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncLoadAllConfig = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xE3CB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoadAllConfig"; using Fn = Fn_AsyncLoadAllConfig; };
    ::RPG::Client::Promises::IPromise* AsyncLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_ASYNCLOADALLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureStartupTextmap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureStartupTextmap { static constexpr ::std::uintptr_t rva = 0xE3CB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureStartupTextmap"; using Fn = Fn_EnsureStartupTextmap; };
    ::System::Void EnsureStartupTextmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GLOBALCONFIGMANAGER_ENSURESTARTUPTEXTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GLOBALCONFIGMANAGER_ENSURESTARTUPTEXTMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalConfigManager) == 0x28, "GlobalConfigManager size mismatch");
static_assert(offsetof(GlobalConfigManager, DesignDataMgr) == 0x10, "GlobalConfigManager.DesignDataMgr offset mismatch");
static_assert(offsetof(GlobalConfigManager, LuaBundleMgr) == 0x18, "GlobalConfigManager.LuaBundleMgr offset mismatch");
static_assert(offsetof(GlobalConfigManager, IsLoadingDesignData) == 0x20, "GlobalConfigManager.IsLoadingDesignData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
