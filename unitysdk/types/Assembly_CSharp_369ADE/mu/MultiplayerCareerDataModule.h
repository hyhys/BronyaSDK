#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECED0B0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xECEC590)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_FRIENDRANKINGINFOPROMISED_OFFSET UNITYSDK_OFFSET(0xECEC7C0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_MATCHPLAYDATAREFRESHED_OFFSET UNITYSDK_OFFSET(0xECEC960)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_GETCAREERDATA_OFFSET UNITYSDK_OFFSET(0xECECA40)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_REGISTERMATCHPLAYDATAUPDATEDLISTENER_OFFSET UNITYSDK_OFFSET(0xECECAB0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONSELFRANKCHANGENTF_OFFSET UNITYSDK_OFFSET(0xECECBF0)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONGETMATCHPLAYDATARSP_OFFSET UNITYSDK_OFFSET(0xECECD10)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONMATCHPLAYDATACHANGENTF_OFFSET UNITYSDK_OFFSET(0xECECE70)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xECECF30)
#define RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_TRYINITCAREERDATA_OFFSET UNITYSDK_OFFSET(0xECEC840)

namespace RPG::Client {
namespace offsets {
struct MultiplayerCareerDataModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69440u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CareerDataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECED0B0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xECEC590u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_FriendRankingInfoPromised = 0xECEC7C0u;
    static constexpr ::std::uintptr_t kRva_MatchPlayDataRefreshed = 0xECEC960u;
    static constexpr ::std::uintptr_t kRva_GetCareerData = 0xECECA40u;
    static constexpr ::std::uintptr_t kRva_RegisterMatchPlayDataUpdatedListener = 0xECECAB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelfRankChangeNtf = 0xECECBF0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMatchPlayDataRsp = 0xECECD10u;
    static constexpr ::std::uintptr_t kRva_m_OnMatchPlayDataChangeNtf = 0xECECE70u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xECECF30u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_TryInitCareerData = 0xECEC840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiplayerCareerDataModule_TypeDefinitionIndex = 69440u;
#pragma pack(push, 1)
class MultiplayerCareerDataModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::FJPMJPEKLJL, ::RPG::Client::MultiplayerCareerData*>* m_CareerDataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECED0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xECEC590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FriendRankingInfoPromised = ::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_FriendRankingInfoPromised { static constexpr ::std::uintptr_t rva = 0xECEC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FriendRankingInfoPromised"; using Fn = Fn_FriendRankingInfoPromised; };
    ::Il2CppObject* FriendRankingInfoPromised(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_FRIENDRANKINGINFOPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_FRIENDRANKINGINFOPROMISED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MatchPlayDataRefreshed = ::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_MatchPlayDataRefreshed { static constexpr ::std::uintptr_t rva = 0xECEC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchPlayDataRefreshed"; using Fn = Fn_MatchPlayDataRefreshed; };
    ::Il2CppObject* MatchPlayDataRefreshed(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_MATCHPLAYDATAREFRESHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_MATCHPLAYDATAREFRESHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCareerData = ::RPG::Client::MultiplayerCareerData* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_GetCareerData { static constexpr ::std::uintptr_t rva = 0xECECA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCareerData"; using Fn = Fn_GetCareerData; };
    ::RPG::Client::MultiplayerCareerData* GetCareerData(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_GETCAREERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultiplayerCareerData* (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_GETCAREERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterMatchPlayDataUpdatedListener = ::System::Void (*)(void*, ::FJPMJPEKLJL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterMatchPlayDataUpdatedListener { static constexpr ::std::uintptr_t rva = 0xECECAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMatchPlayDataUpdatedListener"; using Fn = Fn_RegisterMatchPlayDataUpdatedListener; };
    ::System::Void RegisterMatchPlayDataUpdatedListener(::FJPMJPEKLJL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_REGISTERMATCHPLAYDATAUPDATEDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_REGISTERMATCHPLAYDATAUPDATEDLISTENER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelfRankChangeNtf = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelfRankChangeNtf { static constexpr ::std::uintptr_t rva = 0xECECBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelfRankChangeNtf"; using Fn = Fn_m_OnSelfRankChangeNtf; };
    ::System::Void m_OnSelfRankChangeNtf(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONSELFRANKCHANGENTF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONSELFRANKCHANGENTF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetMatchPlayDataRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetMatchPlayDataRsp { static constexpr ::std::uintptr_t rva = 0xECECD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetMatchPlayDataRsp"; using Fn = Fn_m_OnGetMatchPlayDataRsp; };
    ::System::Void m_OnGetMatchPlayDataRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONGETMATCHPLAYDATARSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONGETMATCHPLAYDATARSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMatchPlayDataChangeNtf = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMatchPlayDataChangeNtf { static constexpr ::std::uintptr_t rva = 0xECECE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMatchPlayDataChangeNtf"; using Fn = Fn_m_OnMatchPlayDataChangeNtf; };
    ::System::Void m_OnMatchPlayDataChangeNtf(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONMATCHPLAYDATACHANGENTF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONMATCHPLAYDATACHANGENTF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xECECF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_TryInitCareerData = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_m_TryInitCareerData { static constexpr ::std::uintptr_t rva = 0xECEC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitCareerData"; using Fn = Fn_m_TryInitCareerData; };
    ::System::Void m_TryInitCareerData(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_TRYINITCAREERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLAYERCAREERDATAMODULE_TRYINITCAREERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiplayerCareerDataModule) == 0x18, "MultiplayerCareerDataModule size mismatch");
static_assert(offsetof(MultiplayerCareerDataModule, m_CareerDataDict) == 0x10, "MultiplayerCareerDataModule.m_CareerDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
