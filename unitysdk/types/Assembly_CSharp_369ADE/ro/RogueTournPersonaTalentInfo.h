#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF45D000)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF45D130)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF45DFB0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF45E130)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETALLTALENTGROUPS_OFFSET UNITYSDK_OFFSET(0xF45E880)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTGROUP_OFFSET UNITYSDK_OFFSET(0xF45E8C0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTSOFGROUP_OFFSET UNITYSDK_OFFSET(0xF45E9C0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETNEXTUNLOCKTALENT_OFFSET UNITYSDK_OFFSET(0xF45EA70)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETLATESTUNLOCKTALENT_OFFSET UNITYSDK_OFFSET(0xF45EB60)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xF45ECA0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CANUNLOCKNEXTTALENT_OFFSET UNITYSDK_OFFSET(0xF45EDB0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GENERATEORDEREDTALENTLIST_OFFSET UNITYSDK_OFFSET(0xF45DBC0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70907u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentID2TalentNode = 0x10u;
    static constexpr ::std::size_t kField_m_GroupID2TalentNodes = 0x18u;
    static constexpr ::std::size_t kField_m_OrderedTalentNodes = 0x20u;
    static constexpr ::std::size_t kField_m_TalentGroups = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45D000u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF45D130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF45DFB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF45E130u;
    static constexpr ::std::uintptr_t kRva_GetAllTalentGroups = 0xF45E880u;
    static constexpr ::std::uintptr_t kRva_GetTalentGroup = 0xF45E8C0u;
    static constexpr ::std::uintptr_t kRva_GetTalentsOfGroup = 0xF45E9C0u;
    static constexpr ::std::uintptr_t kRva_GetNextUnlockTalent = 0xF45EA70u;
    static constexpr ::std::uintptr_t kRva_GetLatestUnlockTalent = 0xF45EB60u;
    static constexpr ::std::uintptr_t kRva_GetTalentUnlockedProgressInfo = 0xF45ECA0u;
    static constexpr ::std::uintptr_t kRva_CanUnlockNextTalent = 0xF45EDB0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateOrderedTalentList = 0xF45DBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaTalentInfo_TypeDefinitionIndex = 70907u;
#pragma pack(push, 1)
class RogueTournPersonaTalentInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaTalentInfo__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RogueTournPersonaTalentInfo__u_u_c_u_DisplayClass5_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournPersonaTalentNodeData*>* m_TalentID2TalentNode; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueTournPersonaTalentNodeData*>*>* m_GroupID2TalentNodes; // 0x18
    ::Il2CppList<::RPG::Client::RogueTournPersonaTalentNodeData*>* m_OrderedTalentNodes; // 0x20
    ::Il2CppList<::RPG::Client::RogueTournPersonaTalentGroupData*>* m_TalentGroups; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF45D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF45DFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KGPIEEKIEME*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF45E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KGPIEEKIEME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGPIEEKIEME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTalentGroups = ::Il2CppList<::RPG::Client::RogueTournPersonaTalentGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTalentGroups { static constexpr ::std::uintptr_t rva = 0xF45E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTalentGroups"; using Fn = Fn_GetAllTalentGroups; };
    ::Il2CppList<::RPG::Client::RogueTournPersonaTalentGroupData*>* GetAllTalentGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETALLTALENTGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournPersonaTalentGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETALLTALENTGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalentGroup = ::RPG::Client::RogueTournPersonaTalentGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTalentGroup { static constexpr ::std::uintptr_t rva = 0xF45E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentGroup"; using Fn = Fn_GetTalentGroup; };
    ::RPG::Client::RogueTournPersonaTalentGroupData* GetTalentGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaTalentGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTalentsOfGroup = ::Il2CppList<::RPG::Client::RogueTournPersonaTalentNodeData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTalentsOfGroup { static constexpr ::std::uintptr_t rva = 0xF45E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentsOfGroup"; using Fn = Fn_GetTalentsOfGroup; };
    ::Il2CppList<::RPG::Client::RogueTournPersonaTalentNodeData*>* GetTalentsOfGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTSOFGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournPersonaTalentNodeData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTSOFGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextUnlockTalent = ::RPG::Client::RogueTournPersonaTalentNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextUnlockTalent { static constexpr ::std::uintptr_t rva = 0xF45EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextUnlockTalent"; using Fn = Fn_GetNextUnlockTalent; };
    ::RPG::Client::RogueTournPersonaTalentNodeData* GetNextUnlockTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETNEXTUNLOCKTALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaTalentNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETNEXTUNLOCKTALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLatestUnlockTalent = ::RPG::Client::RogueTournPersonaTalentNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLatestUnlockTalent { static constexpr ::std::uintptr_t rva = 0xF45EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLatestUnlockTalent"; using Fn = Fn_GetLatestUnlockTalent; };
    ::RPG::Client::RogueTournPersonaTalentNodeData* GetLatestUnlockTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETLATESTUNLOCKTALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaTalentNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETLATESTUNLOCKTALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalentUnlockedProgressInfo = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetTalentUnlockedProgressInfo { static constexpr ::std::uintptr_t rva = 0xF45ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentUnlockedProgressInfo"; using Fn = Fn_GetTalentUnlockedProgressInfo; };
    ::System::Void GetTalentUnlockedProgressInfo(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanUnlockNextTalent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUnlockNextTalent { static constexpr ::std::uintptr_t rva = 0xF45EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUnlockNextTalent"; using Fn = Fn_CanUnlockNextTalent; };
    ::System::Boolean CanUnlockNextTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CANUNLOCKNEXTTALENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_CANUNLOCKNEXTTALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateOrderedTalentList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateOrderedTalentList { static constexpr ::std::uintptr_t rva = 0xF45DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateOrderedTalentList"; using Fn = Fn_m_GenerateOrderedTalentList; };
    ::System::Void m_GenerateOrderedTalentList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GENERATEORDEREDTALENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTINFO_GENERATEORDEREDTALENTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaTalentInfo) == 0x30, "RogueTournPersonaTalentInfo size mismatch");
static_assert(offsetof(RogueTournPersonaTalentInfo, m_TalentID2TalentNode) == 0x10, "RogueTournPersonaTalentInfo.m_TalentID2TalentNode offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentInfo, m_GroupID2TalentNodes) == 0x18, "RogueTournPersonaTalentInfo.m_GroupID2TalentNodes offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentInfo, m_OrderedTalentNodes) == 0x20, "RogueTournPersonaTalentInfo.m_OrderedTalentNodes offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentInfo, m_TalentGroups) == 0x28, "RogueTournPersonaTalentInfo.m_TalentGroups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
