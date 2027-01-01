#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4AA610)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF4AA6B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SETSTREAMINGDATA_OFFSET UNITYSDK_OFFSET(0xF4AA710)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF4AA760)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMLOADED_OFFSET UNITYSDK_OFFSET(0xF4AA7B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMINGUNLOADED_OFFSET UNITYSDK_OFFSET(0xF4AA810)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_STREAMINGDATA_OFFSET UNITYSDK_OFFSET(0xF4AA870)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_STREAMINGDATA_OFFSET UNITYSDK_OFFSET(0xF4AA880)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF4AA890)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF4AA8A0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xF4AA8B0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xF4AA8C0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4AA8D0)
#define RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONUNLOADCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4AA8E0)

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__HoYoGroupStreamingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64658u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnLoadCallback_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnUnloadCallback_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Manager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StreamingData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4AA610u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4AA6B0u;
    static constexpr ::std::uintptr_t kRva_SetStreamingData = 0xF4AA710u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF4AA760u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_m_OnStreamLoaded = 0xF4AA7B0u;
    static constexpr ::std::uintptr_t kRva_m_OnStreamingUnloaded = 0xF4AA810u;
    static constexpr ::std::uintptr_t kRva_get_StreamingData = 0xF4AA870u;
    static constexpr ::std::uintptr_t kRva_set_StreamingData = 0xF4AA880u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF4AA890u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF4AA8A0u;
    static constexpr ::std::uintptr_t kRva_get_Manager = 0xF4AA8B0u;
    static constexpr ::std::uintptr_t kRva_set_Manager = 0xF4AA8C0u;
    static constexpr ::std::uintptr_t kRva_get_OnLoadCallback = 0xF4AA8D0u;
    static constexpr ::std::uintptr_t kRva_get_OnUnloadCallback = 0xF4AA8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGroupManager__HoYoGroupStreamingInfo_TypeDefinitionIndex = 64658u;
#pragma pack(push, 1)
class RuntimeGroupManager__HoYoGroupStreamingInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnLoadCallback_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OnUnloadCallback_k_u_BackingField; // 0x18
    ::RPG::Client::RuntimeGroupManager* m_Manager_k_u_BackingField; // 0x20
    ::RPG::Client::OpenWorld::StreamingItemData* m_StreamingData_k_u_BackingField; // 0x28
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4AA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::RuntimeGroupManager* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetStreamingData = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_SetStreamingData { static constexpr ::std::uintptr_t rva = 0xF4AA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStreamingData"; using Fn = Fn_SetStreamingData; };
    ::System::Void SetStreamingData(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SETSTREAMINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SETSTREAMINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF4AA760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnStreamLoaded = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_m_OnStreamLoaded { static constexpr ::std::uintptr_t rva = 0xF4AA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStreamLoaded"; using Fn = Fn_m_OnStreamLoaded; };
    ::System::Void m_OnStreamLoaded(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStreamingUnloaded = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_m_OnStreamingUnloaded { static constexpr ::std::uintptr_t rva = 0xF4AA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStreamingUnloaded"; using Fn = Fn_m_OnStreamingUnloaded; };
    ::System::Void m_OnStreamingUnloaded(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMINGUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_ONSTREAMINGUNLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StreamingData = ::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingData { static constexpr ::std::uintptr_t rva = 0xF4AA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingData"; using Fn = Fn_get_StreamingData; };
    ::RPG::Client::OpenWorld::StreamingItemData* get_StreamingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_STREAMINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_STREAMINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingData = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_set_StreamingData { static constexpr ::std::uintptr_t rva = 0xF4AA880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingData"; using Fn = Fn_set_StreamingData; };
    ::System::Void set_StreamingData(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_STREAMINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_STREAMINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF4AA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF4AA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Manager = ::RPG::Client::RuntimeGroupManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Manager { static constexpr ::std::uintptr_t rva = 0xF4AA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Manager"; using Fn = Fn_get_Manager; };
    ::RPG::Client::RuntimeGroupManager* get_Manager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_MANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeGroupManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_MANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Manager = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, const ::MethodInfo*);
    struct Hook_set_Manager { static constexpr ::std::uintptr_t rva = 0xF4AA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Manager"; using Fn = Fn_set_Manager; };
    ::System::Void set_Manager(::RPG::Client::RuntimeGroupManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_MANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_SET_MANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnLoadCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnLoadCallback { static constexpr ::std::uintptr_t rva = 0xF4AA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnLoadCallback"; using Fn = Fn_get_OnLoadCallback; };
    ::Il2CppObject* get_OnLoadCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONLOADCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONLOADCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnUnloadCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUnloadCallback { static constexpr ::std::uintptr_t rva = 0xF4AA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUnloadCallback"; using Fn = Fn_get_OnUnloadCallback; };
    ::Il2CppObject* get_OnUnloadCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONUNLOADCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RUNTIMEGROUPMANAGER_HOYOGROUPSTREAMINGINFO_GET_ONUNLOADCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGroupManager__HoYoGroupStreamingInfo) == 0x38, "RuntimeGroupManager__HoYoGroupStreamingInfo size mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupStreamingInfo, m_OnLoadCallback_k_u_BackingField) == 0x10, "RuntimeGroupManager__HoYoGroupStreamingInfo.m_OnLoadCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupStreamingInfo, m_OnUnloadCallback_k_u_BackingField) == 0x18, "RuntimeGroupManager__HoYoGroupStreamingInfo.m_OnUnloadCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupStreamingInfo, m_Manager_k_u_BackingField) == 0x20, "RuntimeGroupManager__HoYoGroupStreamingInfo.m_Manager_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupStreamingInfo, m_StreamingData_k_u_BackingField) == 0x28, "RuntimeGroupManager__HoYoGroupStreamingInfo.m_StreamingData_k_u_BackingField offset mismatch");
static_assert(offsetof(RuntimeGroupManager__HoYoGroupStreamingInfo, m_GroupID_k_u_BackingField) == 0x30, "RuntimeGroupManager__HoYoGroupStreamingInfo.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
