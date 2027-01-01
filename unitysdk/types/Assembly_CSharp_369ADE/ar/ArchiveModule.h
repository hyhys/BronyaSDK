#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ARCHIVEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E3D30)
#define RPG_CLIENT_ARCHIVEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD8E2970)
#define RPG_CLIENT_ARCHIVEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8E2F00)
#define RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATAS_OFFSET UNITYSDK_OFFSET(0xD8E2F50)
#define RPG_CLIENT_ARCHIVEMODULE_REFRESHARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xD8E3030)
#define RPG_CLIENT_ARCHIVEMODULE_REFRESHAVATARARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xD8E3120)
#define RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD8E32A0)
#define RPG_CLIENT_ARCHIVEMODULE_GETAVATARARCHIVEENTRYBYID_OFFSET UNITYSDK_OFFSET(0xD8E3350)
#define RPG_CLIENT_ARCHIVEMODULE_INITCOBRANDAVATARAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xD8E3460)
#define RPG_CLIENT_ARCHIVEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8E36A0)
#define RPG_CLIENT_ARCHIVEMODULE_ONMAINMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xD8E3770)
#define RPG_CLIENT_ARCHIVEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8E37D0)
#define RPG_CLIENT_ARCHIVEMODULE_ONGETARCHIVEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD8E3960)
#define RPG_CLIENT_ARCHIVEMODULE_GETUPDATEDARCHIVEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD8E3B50)
#define RPG_CLIENT_ARCHIVEMODULE_INITARCHIVEDATAS_OFFSET UNITYSDK_OFFSET(0xD8E29C0)

namespace RPG::Client {
namespace offsets {
struct ArchiveModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArchiveLockName = 0x10u;
    static constexpr ::std::size_t kField_m_AllArchiveDataDict = 0x18u;
    static constexpr ::std::size_t kField_m_CobrandAvatarAudioStateInited = 0x20u;
    static constexpr ::std::size_t kField_m_DataInited = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E3D30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8E2970u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8E2F00u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetArchiveDatas = 0xD8E2F50u;
    static constexpr ::std::uintptr_t kRva_RefreshArchiveData = 0xD8E3030u;
    static constexpr ::std::uintptr_t kRva_RefreshAvatarArchiveData = 0xD8E3120u;
    static constexpr ::std::uintptr_t kRva_GetArchiveDataByType = 0xD8E32A0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarArchiveEntryByID = 0xD8E3350u;
    static constexpr ::std::uintptr_t kRva_m_InitCobrandAvatarAudioState = 0xD8E3460u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD8E36A0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnMainMissionDataReady = 0xD8E3770u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD8E37D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetArchiveDataScRsp = 0xD8E3960u;
    static constexpr ::std::uintptr_t kRva_m_GetUpdatedArchiveDataScRsp = 0xD8E3B50u;
    static constexpr ::std::uintptr_t kRva_m_InitArchiveDatas = 0xD8E29C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveModule_TypeDefinitionIndex = 65005u;
#pragma pack(push, 1)
class ArchiveModule : public ::RPG::Client::BaseModule {
public:
    ::System::String* ArchiveLockName; // 0x10
    ::Il2CppDictionary<::RPG::Client::ArchiveType, ::RPG::Client::ArchiveData*>* m_AllArchiveDataDict; // 0x18
    ::System::Boolean m_CobrandAvatarAudioStateInited; // 0x20
    ::System::Boolean m_DataInited; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8E2970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8E2F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetArchiveDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetArchiveDatas { static constexpr ::std::uintptr_t rva = 0xD8E2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArchiveDatas"; using Fn = Fn_GetArchiveDatas; };
    ::System::Void GetArchiveDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshArchiveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshArchiveData { static constexpr ::std::uintptr_t rva = 0xD8E3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshArchiveData"; using Fn = Fn_RefreshArchiveData; };
    ::System::Void RefreshArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_REFRESHARCHIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_REFRESHARCHIVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAvatarArchiveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAvatarArchiveData { static constexpr ::std::uintptr_t rva = 0xD8E3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAvatarArchiveData"; using Fn = Fn_RefreshAvatarArchiveData; };
    ::System::Void RefreshAvatarArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_REFRESHAVATARARCHIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_REFRESHAVATARARCHIVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArchiveDataByType = ::RPG::Client::ArchiveData* (*)(void*, ::RPG::Client::ArchiveType, const ::MethodInfo*);
    struct Hook_GetArchiveDataByType { static constexpr ::std::uintptr_t rva = 0xD8E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArchiveDataByType"; using Fn = Fn_GetArchiveDataByType; };
    ::RPG::Client::ArchiveData* GetArchiveDataByType(::RPG::Client::ArchiveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArchiveData* (*)(void*, ::RPG::Client::ArchiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_GETARCHIVEDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarArchiveEntryByID = ::RPG::Client::AvatarArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarArchiveEntryByID { static constexpr ::std::uintptr_t rva = 0xD8E3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarArchiveEntryByID"; using Fn = Fn_GetAvatarArchiveEntryByID; };
    ::RPG::Client::AvatarArchiveEntry* GetAvatarArchiveEntryByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_GETAVATARARCHIVEENTRYBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_GETAVATARARCHIVEENTRYBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCobrandAvatarAudioState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCobrandAvatarAudioState { static constexpr ::std::uintptr_t rva = 0xD8E3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCobrandAvatarAudioState"; using Fn = Fn_m_InitCobrandAvatarAudioState; };
    ::System::Void m_InitCobrandAvatarAudioState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_INITCOBRANDAVATARAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_INITCOBRANDAVATARAUDIOSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8E36A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnMainMissionDataReady = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMainMissionDataReady { static constexpr ::std::uintptr_t rva = 0xD8E3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMainMissionDataReady"; using Fn = Fn_m_OnMainMissionDataReady; };
    ::System::Void m_OnMainMissionDataReady(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_ONMAINMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_ONMAINMISSIONDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD8E37D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetArchiveDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetArchiveDataScRsp { static constexpr ::std::uintptr_t rva = 0xD8E3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetArchiveDataScRsp"; using Fn = Fn_m_OnGetArchiveDataScRsp; };
    ::System::Void m_OnGetArchiveDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_ONGETARCHIVEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_ONGETARCHIVEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetUpdatedArchiveDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetUpdatedArchiveDataScRsp { static constexpr ::std::uintptr_t rva = 0xD8E3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUpdatedArchiveDataScRsp"; using Fn = Fn_m_GetUpdatedArchiveDataScRsp; };
    ::System::Void m_GetUpdatedArchiveDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_GETUPDATEDARCHIVEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_GETUPDATEDARCHIVEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitArchiveDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitArchiveDatas { static constexpr ::std::uintptr_t rva = 0xD8E29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitArchiveDatas"; using Fn = Fn_m_InitArchiveDatas; };
    ::System::Void m_InitArchiveDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMODULE_INITARCHIVEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMODULE_INITARCHIVEDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveModule) == 0x28, "ArchiveModule size mismatch");
static_assert(offsetof(ArchiveModule, ArchiveLockName) == 0x10, "ArchiveModule.ArchiveLockName offset mismatch");
static_assert(offsetof(ArchiveModule, m_AllArchiveDataDict) == 0x18, "ArchiveModule.m_AllArchiveDataDict offset mismatch");
static_assert(offsetof(ArchiveModule, m_CobrandAvatarAudioStateInited) == 0x20, "ArchiveModule.m_CobrandAvatarAudioStateInited offset mismatch");
static_assert(offsetof(ArchiveModule, m_DataInited) == 0x21, "ArchiveModule.m_DataInited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
