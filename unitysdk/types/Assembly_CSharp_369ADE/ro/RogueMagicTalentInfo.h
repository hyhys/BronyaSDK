#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICTALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A9C70)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF3A9D10)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3AA120)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3AA220)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GETTALENTNODEBYLEVEL_OFFSET UNITYSDK_OFFSET(0xF3AA8C0)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GETALLTALENTNODES_OFFSET UNITYSDK_OFFSET(0xF3AA950)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GETCANACTIVETALENTNODE_OFFSET UNITYSDK_OFFSET(0xF3AA990)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_REFRESHACTIVATEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3AA7C0)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF3AABE0)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_SET_ACTIVATEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF3AABF0)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ALLNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF3AAC00)
#define RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODEPERCENTFLOORED_OFFSET UNITYSDK_OFFSET(0xF3AAC50)

namespace RPG::Client {
namespace offsets {
struct RogueMagicTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70585u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentNodes = 0x10u;
    static constexpr ::std::size_t kField_m_TalentID2Nodes = 0x18u;
    static constexpr ::std::size_t kField_m_ActivatedNodeCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A9C70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3A9D10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3AA120u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3AA220u;
    static constexpr ::std::uintptr_t kRva_GetTalentNodeByLevel = 0xF3AA8C0u;
    static constexpr ::std::uintptr_t kRva_GetAllTalentNodes = 0xF3AA950u;
    static constexpr ::std::uintptr_t kRva_GetCanActiveTalentNode = 0xF3AA990u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActivatedCount = 0xF3AA7C0u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedNodeCount = 0xF3AABE0u;
    static constexpr ::std::uintptr_t kRva_set_ActivatedNodeCount = 0xF3AABF0u;
    static constexpr ::std::uintptr_t kRva_get_AllNodeCount = 0xF3AAC00u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedNodePercentFloored = 0xF3AAC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicTalentInfo_TypeDefinitionIndex = 70585u;
#pragma pack(push, 1)
class RogueMagicTalentInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueMagicTalentInfo__u_u_c;
    ::Il2CppList<::RPG::Client::RogueMagicTalentNodeData*>* m_TalentNodes; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueMagicTalentNodeData*>* m_TalentID2Nodes; // 0x18
    ::System::UInt32 m_ActivatedNodeCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3A9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3AA120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DFGAIOOGPPA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3AA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DFGAIOOGPPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGAIOOGPPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTalentNodeByLevel = ::RPG::Client::RogueMagicTalentNodeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTalentNodeByLevel { static constexpr ::std::uintptr_t rva = 0xF3AA8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalentNodeByLevel"; using Fn = Fn_GetTalentNodeByLevel; };
    ::RPG::Client::RogueMagicTalentNodeData* GetTalentNodeByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GETTALENTNODEBYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicTalentNodeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GETTALENTNODEBYLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTalentNodes = ::Il2CppList<::RPG::Client::RogueMagicTalentNodeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTalentNodes { static constexpr ::std::uintptr_t rva = 0xF3AA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTalentNodes"; using Fn = Fn_GetAllTalentNodes; };
    ::Il2CppList<::RPG::Client::RogueMagicTalentNodeData*>* GetAllTalentNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GETALLTALENTNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicTalentNodeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GETALLTALENTNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCanActiveTalentNode = ::RPG::Client::RogueMagicTalentNodeData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanActiveTalentNode { static constexpr ::std::uintptr_t rva = 0xF3AA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanActiveTalentNode"; using Fn = Fn_GetCanActiveTalentNode; };
    ::RPG::Client::RogueMagicTalentNodeData* GetCanActiveTalentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GETCANACTIVETALENTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicTalentNodeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GETCANACTIVETALENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActivatedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshActivatedCount { static constexpr ::std::uintptr_t rva = 0xF3AA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActivatedCount"; using Fn = Fn_m_RefreshActivatedCount; };
    ::System::Void m_RefreshActivatedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_REFRESHACTIVATEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_REFRESHACTIVATEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivatedNodeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedNodeCount { static constexpr ::std::uintptr_t rva = 0xF3AABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedNodeCount"; using Fn = Fn_get_ActivatedNodeCount; };
    ::System::UInt32 get_ActivatedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivatedNodeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivatedNodeCount { static constexpr ::std::uintptr_t rva = 0xF3AABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivatedNodeCount"; using Fn = Fn_set_ActivatedNodeCount; };
    ::System::Void set_ActivatedNodeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_SET_ACTIVATEDNODECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_SET_ACTIVATEDNODECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllNodeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllNodeCount { static constexpr ::std::uintptr_t rva = 0xF3AAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllNodeCount"; using Fn = Fn_get_AllNodeCount; };
    ::System::UInt32 get_AllNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ALLNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ALLNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivatedNodePercentFloored = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedNodePercentFloored { static constexpr ::std::uintptr_t rva = 0xF3AAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedNodePercentFloored"; using Fn = Fn_get_ActivatedNodePercentFloored; };
    ::System::UInt32 get_ActivatedNodePercentFloored(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODEPERCENTFLOORED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICTALENTINFO_GET_ACTIVATEDNODEPERCENTFLOORED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicTalentInfo) == 0x28, "RogueMagicTalentInfo size mismatch");
static_assert(offsetof(RogueMagicTalentInfo, m_TalentNodes) == 0x10, "RogueMagicTalentInfo.m_TalentNodes offset mismatch");
static_assert(offsetof(RogueMagicTalentInfo, m_TalentID2Nodes) == 0x18, "RogueMagicTalentInfo.m_TalentID2Nodes offset mismatch");
static_assert(offsetof(RogueMagicTalentInfo, m_ActivatedNodeCount_k_u_BackingField) == 0x20, "RogueMagicTalentInfo.m_ActivatedNodeCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
