#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECE6300)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECE54F0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_COLLECTREQUIREDMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECE5730)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xECE59E0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GET_CURMULTIPLAYERACTIVITYID_OFFSET UNITYSDK_OFFSET(0xECE5AD0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_REFRESHLASTSEENMULTIPLAYERACTIVITYID_OFFSET UNITYSDK_OFFSET(0xECE5C20)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_ISMULTIPLAYERACTIVITYNEW_OFFSET UNITYSDK_OFFSET(0xECE5EB0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETMULTIPLAYERACTIVITYINFOS_OFFSET UNITYSDK_OFFSET(0xECE60F0)
#define RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETAVAILABLEMULTIPLAYERACTIVITYINFOS_OFFSET UNITYSDK_OFFSET(0xECE6130)

namespace RPG::Client {
namespace offsets {
struct MultiPlayerActivityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64385u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MultiPlayerActivityInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE6300u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECE54F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_CollectRequiredMissionData = 0xECE5730u;
    static constexpr ::std::uintptr_t kRva_TransferToMultiPlayerActivityEntrancePage = 0xECE59E0u;
    static constexpr ::std::uintptr_t kRva_get_CurMultiPlayerActivityID = 0xECE5AD0u;
    static constexpr ::std::uintptr_t kRva_RefreshLastSeenMultiPlayerActivityID = 0xECE5C20u;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityNew = 0xECE5EB0u;
    static constexpr ::std::uintptr_t kRva_GetMultiPlayerActivityInfos = 0xECE60F0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableMultiPlayerActivityInfos = 0xECE6130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiPlayerActivityModule_TypeDefinitionIndex = 64385u;
#pragma pack(push, 1)
class MultiPlayerActivityModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MultiPlayerActivityModule__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* m_MultiPlayerActivityInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECE54F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CollectRequiredMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectRequiredMissionData { static constexpr ::std::uintptr_t rva = 0xECE5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectRequiredMissionData"; using Fn = Fn_CollectRequiredMissionData; };
    ::System::Void CollectRequiredMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_COLLECTREQUIREDMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_COLLECTREQUIREDMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TransferToMultiPlayerActivityEntrancePage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TransferToMultiPlayerActivityEntrancePage { static constexpr ::std::uintptr_t rva = 0xECE59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransferToMultiPlayerActivityEntrancePage"; using Fn = Fn_TransferToMultiPlayerActivityEntrancePage; };
    ::System::Void TransferToMultiPlayerActivityEntrancePage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_TRANSFERTOMULTIPLAYERACTIVITYENTRANCEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurMultiPlayerActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMultiPlayerActivityID { static constexpr ::std::uintptr_t rva = 0xECE5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMultiPlayerActivityID"; using Fn = Fn_get_CurMultiPlayerActivityID; };
    ::System::UInt32 get_CurMultiPlayerActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GET_CURMULTIPLAYERACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GET_CURMULTIPLAYERACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLastSeenMultiPlayerActivityID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLastSeenMultiPlayerActivityID { static constexpr ::std::uintptr_t rva = 0xECE5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLastSeenMultiPlayerActivityID"; using Fn = Fn_RefreshLastSeenMultiPlayerActivityID; };
    ::System::Void RefreshLastSeenMultiPlayerActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_REFRESHLASTSEENMULTIPLAYERACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_REFRESHLASTSEENMULTIPLAYERACTIVITYID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMultiPlayerActivityNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityNew { static constexpr ::std::uintptr_t rva = 0xECE5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMultiPlayerActivityNew"; using Fn = Fn_IsMultiPlayerActivityNew; };
    ::System::Boolean IsMultiPlayerActivityNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_ISMULTIPLAYERACTIVITYNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_ISMULTIPLAYERACTIVITYNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultiPlayerActivityInfos = ::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiPlayerActivityInfos { static constexpr ::std::uintptr_t rva = 0xECE60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiPlayerActivityInfos"; using Fn = Fn_GetMultiPlayerActivityInfos; };
    ::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* GetMultiPlayerActivityInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETMULTIPLAYERACTIVITYINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETMULTIPLAYERACTIVITYINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableMultiPlayerActivityInfos = ::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableMultiPlayerActivityInfos { static constexpr ::std::uintptr_t rva = 0xECE6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableMultiPlayerActivityInfos"; using Fn = Fn_GetAvailableMultiPlayerActivityInfos; };
    ::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* GetAvailableMultiPlayerActivityInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETAVAILABLEMULTIPLAYERACTIVITYINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MultiPlayerActivityInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERACTIVITYMODULE_GETAVAILABLEMULTIPLAYERACTIVITYINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiPlayerActivityModule) == 0x18, "MultiPlayerActivityModule size mismatch");
static_assert(offsetof(MultiPlayerActivityModule, m_MultiPlayerActivityInfos) == 0x10, "MultiPlayerActivityModule.m_MultiPlayerActivityInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
