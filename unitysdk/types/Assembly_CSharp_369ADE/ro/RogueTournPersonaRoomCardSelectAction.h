#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF456F80)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF456E00)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF456E10)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF456E20)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROOMCARDLIST_OFFSET UNITYSDK_OFFSET(0xF456E30)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_CURUSEDREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF456E40)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_CURUSEDREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF456E50)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_MAXREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF456E60)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_MAXREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF456E70)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISPRESET_OFFSET UNITYSDK_OFFSET(0xF456E80)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISPRESET_OFFSET UNITYSDK_OFFSET(0xF456E90)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISQINGQUEKONG_OFFSET UNITYSDK_OFFSET(0xF456EA0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISQINGQUEKONG_OFFSET UNITYSDK_OFFSET(0xF456EB0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISREROLLFORBID_OFFSET UNITYSDK_OFFSET(0xF456EC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISREROLLFORBID_OFFSET UNITYSDK_OFFSET(0xF456ED0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF456EE0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF456EF0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF456F00)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET UNITYSDK_OFFSET(0xF456F10)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISINSTANTKILLACTIVE_OFFSET UNITYSDK_OFFSET(0xF456F20)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISINSTANTKILLACTIVE_OFFSET UNITYSDK_OFFSET(0xF456F30)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSPROGRESS_OFFSET UNITYSDK_OFFSET(0xF456F40)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSPROGRESS_OFFSET UNITYSDK_OFFSET(0xF456F50)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xF456F60)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xF456F70)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF457BD0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETLEVELBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF457C30)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_ISSHOWRAISINGPIGFINALSELECTTIP_OFFSET UNITYSDK_OFFSET(0xF457CC0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF458670)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF4586B0)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF457110)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHPILEBELONG_OFFSET UNITYSDK_OFFSET(0xF458700)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKSTYLEEFFECT_OFFSET UNITYSDK_OFFSET(0xF458830)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKINSTANTKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xF458890)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKFREEGOODSEFFECT_OFFSET UNITYSDK_OFFSET(0xF458A80)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70202u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomUniqueIDLevelDict = 0x10u;
    static constexpr ::std::size_t kField_m_ForceSelectRoomCardUniqueIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_QingQueSuperCardUniqueIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InstantKillBlakcBoardKey = 0x28u;
    static constexpr ::std::size_t kField_m_RoomCardList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FreeGoodsProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FreeGoodsMaxProgress_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsInstantKillActive_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsRerollForbid_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IsQingQueKong_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_IsPreset_k_u_BackingField = 0x43u;
    static constexpr ::std::size_t kField_m_CurUsedRerollCnt_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxRerollCnt_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF456F80u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF456E00u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF456E10u;
    static constexpr ::std::uintptr_t kRva_get_RoomCardList = 0xF456E20u;
    static constexpr ::std::uintptr_t kRva_set_RoomCardList = 0xF456E30u;
    static constexpr ::std::uintptr_t kRva_get_CurUsedRerollCnt = 0xF456E40u;
    static constexpr ::std::uintptr_t kRva_set_CurUsedRerollCnt = 0xF456E50u;
    static constexpr ::std::uintptr_t kRva_get_MaxRerollCnt = 0xF456E60u;
    static constexpr ::std::uintptr_t kRva_set_MaxRerollCnt = 0xF456E70u;
    static constexpr ::std::uintptr_t kRva_get_IsPreset = 0xF456E80u;
    static constexpr ::std::uintptr_t kRva_set_IsPreset = 0xF456E90u;
    static constexpr ::std::uintptr_t kRva_get_IsQingQueKong = 0xF456EA0u;
    static constexpr ::std::uintptr_t kRva_set_IsQingQueKong = 0xF456EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsRerollForbid = 0xF456EC0u;
    static constexpr ::std::uintptr_t kRva_set_IsRerollForbid = 0xF456ED0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectRoomCardUniqueIDList = 0xF456EE0u;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectRoomCardUniqueIDList = 0xF456EF0u;
    static constexpr ::std::uintptr_t kRva_get_QingQueSuperCardUniqueIDList = 0xF456F00u;
    static constexpr ::std::uintptr_t kRva_set_QingQueSuperCardUniqueIDList = 0xF456F10u;
    static constexpr ::std::uintptr_t kRva_get_IsInstantKillActive = 0xF456F20u;
    static constexpr ::std::uintptr_t kRva_set_IsInstantKillActive = 0xF456F30u;
    static constexpr ::std::uintptr_t kRva_get_FreeGoodsProgress = 0xF456F40u;
    static constexpr ::std::uintptr_t kRva_set_FreeGoodsProgress = 0xF456F50u;
    static constexpr ::std::uintptr_t kRva_get_FreeGoodsMaxProgress = 0xF456F60u;
    static constexpr ::std::uintptr_t kRva_set_FreeGoodsMaxProgress = 0xF456F70u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF457BD0u;
    static constexpr ::std::uintptr_t kRva_GetLevelByUniqueID = 0xF457C30u;
    static constexpr ::std::uintptr_t kRva_IsShowRaisingPigFinalSelectTip = 0xF457CC0u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF458670u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF4586B0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF457110u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPileBelong = 0xF458700u;
    static constexpr ::std::uintptr_t kRva_m_CheckStyleEffect = 0xF458830u;
    static constexpr ::std::uintptr_t kRva_m_CheckInstantKillEffect = 0xF458890u;
    static constexpr ::std::uintptr_t kRva_m_CheckFreeGoodsEffect = 0xF458A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardSelectAction_TypeDefinitionIndex = 70202u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardSelectAction : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* RoomUniqueIDLevelDict; // 0x10
    ::Il2CppList<::System::UInt32>* m_ForceSelectRoomCardUniqueIDList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_QingQueSuperCardUniqueIDList_k_u_BackingField; // 0x20
    ::System::String* m_InstantKillBlakcBoardKey; // 0x28
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* m_RoomCardList_k_u_BackingField; // 0x30
    ::System::UInt32 m_FreeGoodsProgress_k_u_BackingField; // 0x38
    ::System::UInt32 m_FreeGoodsMaxProgress_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsInstantKillActive_k_u_BackingField; // 0x40
    ::System::Boolean m_IsRerollForbid_k_u_BackingField; // 0x41
    ::System::Boolean m_IsQingQueKong_k_u_BackingField; // 0x42
    ::System::Boolean m_IsPreset_k_u_BackingField; // 0x43
    ::System::UInt32 m_CurUsedRerollCnt_k_u_BackingField; // 0x44
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxRerollCnt_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::JDFNPICGCGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF456F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::JDFNPICGCGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JDFNPICGCGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF456E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF456E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomCardList = ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCardList { static constexpr ::std::uintptr_t rva = 0xF456E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCardList"; using Fn = Fn_get_RoomCardList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* get_RoomCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROOMCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ROOMCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomCardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*);
    struct Hook_set_RoomCardList { static constexpr ::std::uintptr_t rva = 0xF456E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomCardList"; using Fn = Fn_set_RoomCardList; };
    ::System::Void set_RoomCardList(::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROOMCARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCard*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ROOMCARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurUsedRerollCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurUsedRerollCnt { static constexpr ::std::uintptr_t rva = 0xF456E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurUsedRerollCnt"; using Fn = Fn_get_CurUsedRerollCnt; };
    ::System::UInt32 get_CurUsedRerollCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_CURUSEDREROLLCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_CURUSEDREROLLCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurUsedRerollCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurUsedRerollCnt { static constexpr ::std::uintptr_t rva = 0xF456E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurUsedRerollCnt"; using Fn = Fn_set_CurUsedRerollCnt; };
    ::System::Void set_CurUsedRerollCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_CURUSEDREROLLCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_CURUSEDREROLLCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRerollCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRerollCnt { static constexpr ::std::uintptr_t rva = 0xF456E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRerollCnt"; using Fn = Fn_get_MaxRerollCnt; };
    ::System::UInt32 get_MaxRerollCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_MAXREROLLCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_MAXREROLLCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRerollCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRerollCnt { static constexpr ::std::uintptr_t rva = 0xF456E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRerollCnt"; using Fn = Fn_set_MaxRerollCnt; };
    ::System::Void set_MaxRerollCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_MAXREROLLCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_MAXREROLLCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPreset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreset { static constexpr ::std::uintptr_t rva = 0xF456E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreset"; using Fn = Fn_get_IsPreset; };
    ::System::Boolean get_IsPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISPRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPreset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPreset { static constexpr ::std::uintptr_t rva = 0xF456E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPreset"; using Fn = Fn_set_IsPreset; };
    ::System::Void set_IsPreset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISPRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsQingQueKong = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsQingQueKong { static constexpr ::std::uintptr_t rva = 0xF456EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsQingQueKong"; using Fn = Fn_get_IsQingQueKong; };
    ::System::Boolean get_IsQingQueKong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISQINGQUEKONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISQINGQUEKONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsQingQueKong = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsQingQueKong { static constexpr ::std::uintptr_t rva = 0xF456EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsQingQueKong"; using Fn = Fn_set_IsQingQueKong; };
    ::System::Void set_IsQingQueKong(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISQINGQUEKONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISQINGQUEKONG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRerollForbid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRerollForbid { static constexpr ::std::uintptr_t rva = 0xF456EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRerollForbid"; using Fn = Fn_get_IsRerollForbid; };
    ::System::Boolean get_IsRerollForbid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISREROLLFORBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISREROLLFORBID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRerollForbid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRerollForbid { static constexpr ::std::uintptr_t rva = 0xF456ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRerollForbid"; using Fn = Fn_set_IsRerollForbid; };
    ::System::Void set_IsRerollForbid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISREROLLFORBID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISREROLLFORBID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceSelectRoomCardUniqueIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectRoomCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF456EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectRoomCardUniqueIDList"; using Fn = Fn_get_ForceSelectRoomCardUniqueIDList; };
    ::Il2CppList<::System::UInt32>* get_ForceSelectRoomCardUniqueIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceSelectRoomCardUniqueIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ForceSelectRoomCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF456EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectRoomCardUniqueIDList"; using Fn = Fn_set_ForceSelectRoomCardUniqueIDList; };
    ::System::Void set_ForceSelectRoomCardUniqueIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FORCESELECTROOMCARDUNIQUEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QingQueSuperCardUniqueIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QingQueSuperCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF456F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QingQueSuperCardUniqueIDList"; using Fn = Fn_get_QingQueSuperCardUniqueIDList; };
    ::Il2CppList<::System::UInt32>* get_QingQueSuperCardUniqueIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QingQueSuperCardUniqueIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_QingQueSuperCardUniqueIDList { static constexpr ::std::uintptr_t rva = 0xF456F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QingQueSuperCardUniqueIDList"; using Fn = Fn_set_QingQueSuperCardUniqueIDList; };
    ::System::Void set_QingQueSuperCardUniqueIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_QINGQUESUPERCARDUNIQUEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInstantKillActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInstantKillActive { static constexpr ::std::uintptr_t rva = 0xF456F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInstantKillActive"; using Fn = Fn_get_IsInstantKillActive; };
    ::System::Boolean get_IsInstantKillActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISINSTANTKILLACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_ISINSTANTKILLACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInstantKillActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInstantKillActive { static constexpr ::std::uintptr_t rva = 0xF456F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInstantKillActive"; using Fn = Fn_set_IsInstantKillActive; };
    ::System::Void set_IsInstantKillActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISINSTANTKILLACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_ISINSTANTKILLACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeGoodsProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeGoodsProgress { static constexpr ::std::uintptr_t rva = 0xF456F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeGoodsProgress"; using Fn = Fn_get_FreeGoodsProgress; };
    ::System::UInt32 get_FreeGoodsProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeGoodsProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeGoodsProgress { static constexpr ::std::uintptr_t rva = 0xF456F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeGoodsProgress"; using Fn = Fn_set_FreeGoodsProgress; };
    ::System::Void set_FreeGoodsProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeGoodsMaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeGoodsMaxProgress { static constexpr ::std::uintptr_t rva = 0xF456F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeGoodsMaxProgress"; using Fn = Fn_get_FreeGoodsMaxProgress; };
    ::System::UInt32 get_FreeGoodsMaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSMAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GET_FREEGOODSMAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeGoodsMaxProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeGoodsMaxProgress { static constexpr ::std::uintptr_t rva = 0xF456F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeGoodsMaxProgress"; using Fn = Fn_set_FreeGoodsMaxProgress; };
    ::System::Void set_FreeGoodsMaxProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSMAXPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_SET_FREEGOODSMAXPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::JDFNPICGCGI*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF457BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::JDFNPICGCGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDFNPICGCGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelByUniqueID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelByUniqueID { static constexpr ::std::uintptr_t rva = 0xF457C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelByUniqueID"; using Fn = Fn_GetLevelByUniqueID; };
    ::System::UInt32 GetLevelByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETLEVELBYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETLEVELBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShowRaisingPigFinalSelectTip = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*);
    struct Hook_IsShowRaisingPigFinalSelectTip { static constexpr ::std::uintptr_t rva = 0xF457CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowRaisingPigFinalSelectTip"; using Fn = Fn_IsShowRaisingPigFinalSelectTip; };
    ::System::Boolean IsShowRaisingPigFinalSelectTip(::RPG::Client::IRogueTournPersonaRoomCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_ISSHOWRAISINGPIGFINALSELECTTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_ISSHOWRAISINGPIGFINALSELECTTIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF458670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF4586B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::JDFNPICGCGI*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF457110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::JDFNPICGCGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDFNPICGCGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPileBelong = ::System::Void (*)(void*, ::JDFNPICGCGI*, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo*, const ::MethodInfo*);
    struct Hook_m_RefreshPileBelong { static constexpr ::std::uintptr_t rva = 0xF458700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPileBelong"; using Fn = Fn_m_RefreshPileBelong; };
    ::System::Void m_RefreshPileBelong(::JDFNPICGCGI* a1, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHPILEBELONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDFNPICGCGI*, ::RPG::Client::RogueTournPersonaRoomCardDeckInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_REFRESHPILEBELONG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckStyleEffect = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*);
    struct Hook_m_CheckStyleEffect { static constexpr ::std::uintptr_t rva = 0xF458830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckStyleEffect"; using Fn = Fn_m_CheckStyleEffect; };
    ::System::Void m_CheckStyleEffect(::RPG::Client::RogueTournPersonaGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKSTYLEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKSTYLEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckInstantKillEffect = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*);
    struct Hook_m_CheckInstantKillEffect { static constexpr ::std::uintptr_t rva = 0xF458890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckInstantKillEffect"; using Fn = Fn_m_CheckInstantKillEffect; };
    ::System::Void m_CheckInstantKillEffect(::RPG::Client::RogueTournPersonaGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKINSTANTKILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKINSTANTKILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckFreeGoodsEffect = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*);
    struct Hook_m_CheckFreeGoodsEffect { static constexpr ::std::uintptr_t rva = 0xF458A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckFreeGoodsEffect"; using Fn = Fn_m_CheckFreeGoodsEffect; };
    ::System::Void m_CheckFreeGoodsEffect(::RPG::Client::RogueTournPersonaGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKFREEGOODSEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDSELECTACTION_CHECKFREEGOODSEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardSelectAction) == 0x50, "RogueTournPersonaRoomCardSelectAction size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, RoomUniqueIDLevelDict) == 0x10, "RogueTournPersonaRoomCardSelectAction.RoomUniqueIDLevelDict offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_ForceSelectRoomCardUniqueIDList_k_u_BackingField) == 0x18, "RogueTournPersonaRoomCardSelectAction.m_ForceSelectRoomCardUniqueIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_QingQueSuperCardUniqueIDList_k_u_BackingField) == 0x20, "RogueTournPersonaRoomCardSelectAction.m_QingQueSuperCardUniqueIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_InstantKillBlakcBoardKey) == 0x28, "RogueTournPersonaRoomCardSelectAction.m_InstantKillBlakcBoardKey offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_RoomCardList_k_u_BackingField) == 0x30, "RogueTournPersonaRoomCardSelectAction.m_RoomCardList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_FreeGoodsProgress_k_u_BackingField) == 0x38, "RogueTournPersonaRoomCardSelectAction.m_FreeGoodsProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_FreeGoodsMaxProgress_k_u_BackingField) == 0x3C, "RogueTournPersonaRoomCardSelectAction.m_FreeGoodsMaxProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_IsInstantKillActive_k_u_BackingField) == 0x40, "RogueTournPersonaRoomCardSelectAction.m_IsInstantKillActive_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_IsRerollForbid_k_u_BackingField) == 0x41, "RogueTournPersonaRoomCardSelectAction.m_IsRerollForbid_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_IsQingQueKong_k_u_BackingField) == 0x42, "RogueTournPersonaRoomCardSelectAction.m_IsQingQueKong_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_IsPreset_k_u_BackingField) == 0x43, "RogueTournPersonaRoomCardSelectAction.m_IsPreset_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_CurUsedRerollCnt_k_u_BackingField) == 0x44, "RogueTournPersonaRoomCardSelectAction.m_CurUsedRerollCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_RogueActionID_k_u_BackingField) == 0x48, "RogueTournPersonaRoomCardSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardSelectAction, m_MaxRerollCnt_k_u_BackingField) == 0x4C, "RogueTournPersonaRoomCardSelectAction.m_MaxRerollCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
