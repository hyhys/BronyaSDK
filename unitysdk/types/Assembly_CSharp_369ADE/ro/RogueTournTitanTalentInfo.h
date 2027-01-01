#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF470DF0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF470EF0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF471950)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNEXTUNLOCKTALENT_OFFSET UNITYSDK_OFFSET(0xF471A50)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNODEDATABYTITANTYPE_OFFSET UNITYSDK_OFFSET(0xF471B70)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xF471BF0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GENERATETALENTUNLOCKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF471580)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMID_OFFSET UNITYSDK_OFFSET(0xF471DE0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET UNITYSDK_OFFSET(0xF471ED0)
#define RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINICONPATH_OFFSET UNITYSDK_OFFSET(0xF471F60)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrderedTalentNodes = 0x10u;
    static constexpr ::std::size_t kField_m_TitanType2TalentNodes = 0x18u;
    static constexpr ::std::size_t kField_m_TalentID2Nodes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF470DF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF470EF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF471950u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetNextUnlockTalent = 0xF471A50u;
    static constexpr ::std::uintptr_t kRva_GetNodeDataByTitanType = 0xF471B70u;
    static constexpr ::std::uintptr_t kRva_GetTalentUnlockedProgressInfo = 0xF471BF0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTalentUnlockSequence = 0xF471580u;
    static constexpr ::std::uintptr_t kRva_get_u_TalentCoinItemID = 0xF471DE0u;
    static constexpr ::std::uintptr_t kRva_get_u_TalentCoinItemData = 0xF471ED0u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoinIconPath = 0xF471F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanTalentInfo_TypeDefinitionIndex = 71008u;
#pragma pack(push, 1)
class RogueTournTitanTalentInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournTitanTalentInfo__u_u_c;
    ::Il2CppList<::RPG::Client::RogueTournTitanTalentNodeData*>* m_OrderedTalentNodes; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RogueTitanType, ::Il2CppList<::RPG::Client::RogueTournTitanTalentNodeData*>*>* m_TitanType2TalentNodes; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournTitanTalentNodeData*>* m_TalentID2Nodes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF470DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF470EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF471950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetNextUnlockTalent = ::RPG::Client::RogueTournTitanTalentNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextUnlockTalent { static constexpr ::std::uintptr_t rva = 0xF471A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextUnlockTalent"; using Fn = Fn_GetNextUnlockTalent; };
    ::RPG::Client::RogueTournTitanTalentNodeData* GetNextUnlockTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNEXTUNLOCKTALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanTalentNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNEXTUNLOCKTALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeDataByTitanType = ::Il2CppList<::RPG::Client::RogueTournTitanTalentNodeData*>* (*)(void*, ::RPG::GameCore::RogueTitanType, const ::MethodInfo*);
    struct Hook_GetNodeDataByTitanType { static constexpr ::std::uintptr_t rva = 0xF471B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeDataByTitanType"; using Fn = Fn_GetNodeDataByTitanType; };
    ::Il2CppList<::RPG::Client::RogueTournTitanTalentNodeData*>* GetNodeDataByTitanType(::RPG::GameCore::RogueTitanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNODEDATABYTITANTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanTalentNodeData*>* (*)(void*, ::RPG::GameCore::RogueTitanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETNODEDATABYTITANTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTalentUnlockedProgressInfo = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetTalentUnlockedProgressInfo { static constexpr ::std::uintptr_t rva = 0xF471BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentUnlockedProgressInfo"; using Fn = Fn_GetTalentUnlockedProgressInfo; };
    ::System::Void GetTalentUnlockedProgressInfo(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GETTALENTUNLOCKEDPROGRESSINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateTalentUnlockSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateTalentUnlockSequence { static constexpr ::std::uintptr_t rva = 0xF471580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTalentUnlockSequence"; using Fn = Fn_m_GenerateTalentUnlockSequence; };
    ::System::Void m_GenerateTalentUnlockSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GENERATETALENTUNLOCKSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GENERATETALENTUNLOCKSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TalentCoinItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_u_TalentCoinItemID { static constexpr ::std::uintptr_t rva = 0xF471DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TalentCoinItemID"; using Fn = Fn_get_u_TalentCoinItemID; };
    static ::System::UInt32 get_u_TalentCoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TalentCoinItemData = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_get_u_TalentCoinItemData { static constexpr ::std::uintptr_t rva = 0xF471ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TalentCoinItemData"; using Fn = Fn_get_u_TalentCoinItemData; };
    static ::RPG::Client::ItemData* get_u_TalentCoinItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINITEMDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TalentCoinIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TalentCoinIconPath { static constexpr ::std::uintptr_t rva = 0xF471F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentCoinIconPath"; using Fn = Fn_get_TalentCoinIconPath; };
    static ::System::String* get_TalentCoinIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANTALENTINFO_GET_TALENTCOINICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanTalentInfo) == 0x28, "RogueTournTitanTalentInfo size mismatch");
static_assert(offsetof(RogueTournTitanTalentInfo, m_OrderedTalentNodes) == 0x10, "RogueTournTitanTalentInfo.m_OrderedTalentNodes offset mismatch");
static_assert(offsetof(RogueTournTitanTalentInfo, m_TitanType2TalentNodes) == 0x18, "RogueTournTitanTalentInfo.m_TitanType2TalentNodes offset mismatch");
static_assert(offsetof(RogueTournTitanTalentInfo, m_TalentID2Nodes) == 0x20, "RogueTournTitanTalentInfo.m_TalentID2Nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
