#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTALENTTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xE63D0F0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_NODECNT_OFFSET UNITYSDK_OFFSET(0xE63C810)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTIDS_OFFSET UNITYSDK_OFFSET(0xE63C860)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTNODES_OFFSET UNITYSDK_OFFSET(0xE63C9C0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE63CAF0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE63CBC0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE63CC00)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_FIRSTARRIVEDNODE_OFFSET UNITYSDK_OFFSET(0xE63CCA0)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_HASTALENTCANUNLOCK_OFFSET UNITYSDK_OFFSET(0xE63CE20)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_UNLOCKCNT_OFFSET UNITYSDK_OFFSET(0xE63CF80)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_UPDATEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE63C100)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_CLEARUNLOCK_OFFSET UNITYSDK_OFFSET(0xE63C400)
#define RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_B_11_0_OFFSET UNITYSDK_OFFSET(0xE63D100)

namespace RPG::Client {
namespace offsets {
struct GridFightTalentTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDs = 0x10u;
    static constexpr ::std::size_t kField_m_TalentNodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63D0F0u;
    static constexpr ::std::uintptr_t kRva_get_NodeCnt = 0xE63C810u;
    static constexpr ::std::uintptr_t kRva_get_TalentIDs = 0xE63C860u;
    static constexpr ::std::uintptr_t kRva_get_TalentNodes = 0xE63C9C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xE63CAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE63CBC0u;
    static constexpr int kSlot_get_IsUnlock = 5;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE63CC00u;
    static constexpr ::std::uintptr_t kRva_get_FirstArrivedNode = 0xE63CCA0u;
    static constexpr ::std::uintptr_t kRva_get_HasTalentCanUnlock = 0xE63CE20u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCnt = 0xE63CF80u;
    static constexpr ::std::uintptr_t kRva_UpdateUnlock = 0xE63C100u;
    static constexpr ::std::uintptr_t kRva_ClearUnlock = 0xE63C400u;
    static constexpr ::std::uintptr_t kRva__get_IsCompleted_b_u_11_0 = 0xE63D100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalentTree_TypeDefinitionIndex = 68209u;
#pragma pack(push, 1)
class GridFightTalentTree : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTalentTree__u_u_c;
    ::Il2CppList<::System::UInt32>* UnlockIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightTalentNode*>* m_TalentNodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCnt { static constexpr ::std::uintptr_t rva = 0xE63C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeCnt"; using Fn = Fn_get_NodeCnt; };
    ::System::Int32 get_NodeCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_NODECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_NODECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentIDs { static constexpr ::std::uintptr_t rva = 0xE63C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentIDs"; using Fn = Fn_get_TalentIDs; };
    ::Il2CppList<::System::UInt32>* get_TalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentNodes = ::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentNodes { static constexpr ::std::uintptr_t rva = 0xE63C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentNodes"; using Fn = Fn_get_TalentNodes; };
    ::Il2CppList<::RPG::Client::GridFightTalentNode*>* get_TalentNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTalentNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_TALENTNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE63CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE63CBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Item = ::RPG::Client::GridFightTalentNode* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE63CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightTalentNode* get_Item(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTalentNode* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstArrivedNode = ::RPG::Client::GridFightTalentNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstArrivedNode { static constexpr ::std::uintptr_t rva = 0xE63CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstArrivedNode"; using Fn = Fn_get_FirstArrivedNode; };
    ::RPG::Client::GridFightTalentNode* get_FirstArrivedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_FIRSTARRIVEDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTalentNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_FIRSTARRIVEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTalentCanUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTalentCanUnlock { static constexpr ::std::uintptr_t rva = 0xE63CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTalentCanUnlock"; using Fn = Fn_get_HasTalentCanUnlock; };
    ::System::Boolean get_HasTalentCanUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_HASTALENTCANUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_HASTALENTCANUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCnt { static constexpr ::std::uintptr_t rva = 0xE63CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCnt"; using Fn = Fn_get_UnlockCnt; };
    ::System::Int32 get_UnlockCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_UNLOCKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_UNLOCKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateUnlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateUnlock { static constexpr ::std::uintptr_t rva = 0xE63C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUnlock"; using Fn = Fn_UpdateUnlock; };
    ::System::Void UpdateUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_UPDATEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_UPDATEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUnlock { static constexpr ::std::uintptr_t rva = 0xE63C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnlock"; using Fn = Fn_ClearUnlock; };
    ::System::Void ClearUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_CLEARUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_CLEARUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsCompleted_b_u_11_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsCompleted_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE63D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsCompleted>b__11_0"; using Fn = Fn__get_IsCompleted_b_u_11_0; };
    ::System::Boolean _get_IsCompleted_b_u_11_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTTREE_GET_ISCOMPLETED_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalentTree) == 0x20, "GridFightTalentTree size mismatch");
static_assert(offsetof(GridFightTalentTree, UnlockIDs) == 0x10, "GridFightTalentTree.UnlockIDs offset mismatch");
static_assert(offsetof(GridFightTalentTree, m_TalentNodes) == 0x18, "GridFightTalentTree.m_TalentNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
