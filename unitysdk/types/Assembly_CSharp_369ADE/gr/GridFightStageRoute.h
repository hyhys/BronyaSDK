#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6329C0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTENODES_OFFSET UNITYSDK_OFFSET(0xE634EB0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCALLROUTENODES_OFFSET UNITYSDK_OFFSET(0xE633E50)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTEID_OFFSET UNITYSDK_OFFSET(0xE6399E0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xE62B210)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_REFRESHALLNODESMODIFIERSTATE_OFFSET UNITYSDK_OFFSET(0xE639A40)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET UNITYSDK_OFFSET(0xE633A50)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SETNODEFRENZY_OFFSET UNITYSDK_OFFSET(0xE639E80)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_2 UNITYSDK_OFFSET(0xE633900)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATEROUTENODE_OFFSET UNITYSDK_OFFSET(0xE633C10)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_3 UNITYSDK_OFFSET(0xE635460)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CURCHAPTERNODES_OFFSET UNITYSDK_OFFSET(0xE6362B0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xE636880)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETSTAGENODESBYCHAPTERID_OFFSET UNITYSDK_OFFSET(0xE639F20)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETNODE_OFFSET UNITYSDK_OFFSET(0xE635F90)

namespace RPG::Client {
namespace offsets {
struct GridFightStageRoute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageNodesByChapterID = 0x10u;
    static constexpr ::std::size_t kField_m_CurStage = 0x18u;
    static constexpr ::std::size_t kField_m_StageRouteID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6329C0u;
    static constexpr ::std::uintptr_t kRva_SyncRouteNodes = 0xE634EB0u;
    static constexpr ::std::uintptr_t kRva_SyncAllRouteNodes = 0xE633E50u;
    static constexpr ::std::uintptr_t kRva_SyncRouteID = 0xE6399E0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0xE62B210u;
    static constexpr ::std::uintptr_t kRva_RefreshAllNodesModifierState = 0xE639A40u;
    static constexpr ::std::uintptr_t kRva_UpdateNodeInfo = 0xE633A50u;
    static constexpr ::std::uintptr_t kRva_SetNodeFrenzy = 0xE639E80u;
    static constexpr ::std::uintptr_t kRva_UpdateNodeInfo_2 = 0xE633900u;
    static constexpr ::std::uintptr_t kRva_UpdateRouteNode = 0xE633C10u;
    static constexpr ::std::uintptr_t kRva_UpdateNodeInfo_3 = 0xE635460u;
    static constexpr ::std::uintptr_t kRva_get_CurChapterNodes = 0xE6362B0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterCount = 0xE636880u;
    static constexpr ::std::uintptr_t kRva_GetStageNodesByChapterID = 0xE639F20u;
    static constexpr ::std::uintptr_t kRva_GetNode = 0xE635F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRoute_TypeDefinitionIndex = 68190u;
#pragma pack(push, 1)
class GridFightStageRoute : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightStageRoute__u_u_c;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::GridFightStageRoute__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightStageRoute__u_u_c_u_DisplayClass5_0;
    using m_GetEnumerator_d_u_7 = ::RPG::Client::GridFightStageRoute__m_GetEnumerator_d_u_7;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightStageNode*>*>* m_StageNodesByChapterID; // 0x10
    ::RPG::Client::GridFightStage* m_CurStage; // 0x18
    ::System::UInt32 m_StageRouteID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightStage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6329C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRouteNodes = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRouteNodes { static constexpr ::std::uintptr_t rva = 0xE634EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRouteNodes"; using Fn = Fn_SyncRouteNodes; };
    ::System::Void SyncRouteNodes(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTENODES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncAllRouteNodes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAllRouteNodes { static constexpr ::std::uintptr_t rva = 0xE633E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllRouteNodes"; using Fn = Fn_SyncAllRouteNodes; };
    ::System::Void SyncAllRouteNodes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCALLROUTENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCALLROUTENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRouteID { static constexpr ::std::uintptr_t rva = 0xE6399E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRouteID"; using Fn = Fn_SyncRouteID; };
    ::System::Void SyncRouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SYNCROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0xE62B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAllNodesModifierState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllNodesModifierState { static constexpr ::std::uintptr_t rva = 0xE639A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAllNodesModifierState"; using Fn = Fn_RefreshAllNodesModifierState; };
    ::System::Void RefreshAllNodesModifierState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_REFRESHALLNODESMODIFIERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_REFRESHALLNODESMODIFIERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNodeInfo = ::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*);
    struct Hook_UpdateNodeInfo { static constexpr ::std::uintptr_t rva = 0xE633A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNodeInfo"; using Fn = Fn_UpdateNodeInfo; };
    ::System::Void UpdateNodeInfo(::LHLMPOHKPKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHLMPOHKPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNodeFrenzy = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNodeFrenzy { static constexpr ::std::uintptr_t rva = 0xE639E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNodeFrenzy"; using Fn = Fn_SetNodeFrenzy; };
    ::System::Void SetNodeFrenzy(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SETNODEFRENZY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_SETNODEFRENZY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateNodeInfo_2 = ::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*);
    struct Hook_UpdateNodeInfo_2 { static constexpr ::std::uintptr_t rva = 0xE633900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNodeInfo"; using Fn = Fn_UpdateNodeInfo_2; };
    ::System::Void UpdateNodeInfo_2(::AINFNFIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRouteNode = ::System::Boolean (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*);
    struct Hook_UpdateRouteNode { static constexpr ::std::uintptr_t rva = 0xE633C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRouteNode"; using Fn = Fn_UpdateRouteNode; };
    ::System::Boolean UpdateRouteNode(::BCCIJHPLJOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATEROUTENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BCCIJHPLJOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATEROUTENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateNodeInfo_3 = ::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*);
    struct Hook_UpdateNodeInfo_3 { static constexpr ::std::uintptr_t rva = 0xE635460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNodeInfo"; using Fn = Fn_UpdateNodeInfo_3; };
    ::System::Void UpdateNodeInfo_3(::BEEFLEJAOCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEFLEJAOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_UPDATENODEINFO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurChapterNodes = ::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurChapterNodes { static constexpr ::std::uintptr_t rva = 0xE6362B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurChapterNodes"; using Fn = Fn_get_CurChapterNodes; };
    ::Il2CppList<::RPG::Client::GridFightStageNode*>* get_CurChapterNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CURCHAPTERNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CURCHAPTERNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterCount { static constexpr ::std::uintptr_t rva = 0xE636880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterCount"; using Fn = Fn_get_ChapterCount; };
    ::System::Int32 get_ChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GET_CHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStageNodesByChapterID = ::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageNodesByChapterID { static constexpr ::std::uintptr_t rva = 0xE639F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageNodesByChapterID"; using Fn = Fn_GetStageNodesByChapterID; };
    ::Il2CppList<::RPG::Client::GridFightStageNode*>* GetStageNodesByChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETSTAGENODESBYCHAPTERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightStageNode*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETSTAGENODESBYCHAPTERID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNode = ::RPG::Client::GridFightStageNode* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNode { static constexpr ::std::uintptr_t rva = 0xE635F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNode"; using Fn = Fn_GetNode; };
    ::RPG::Client::GridFightStageNode* GetNode(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageNode* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_GETNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRoute) == 0x28, "GridFightStageRoute size mismatch");
static_assert(offsetof(GridFightStageRoute, m_StageNodesByChapterID) == 0x10, "GridFightStageRoute.m_StageNodesByChapterID offset mismatch");
static_assert(offsetof(GridFightStageRoute, m_CurStage) == 0x18, "GridFightStageRoute.m_CurStage offset mismatch");
static_assert(offsetof(GridFightStageRoute, m_StageRouteID) == 0x20, "GridFightStageRoute.m_StageRouteID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
