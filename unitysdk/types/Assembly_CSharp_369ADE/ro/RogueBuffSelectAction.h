#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueSelectSourceType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cl/CLNECBOMHMN.h"

#define RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF361970)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF361A30)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF361600)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF361610)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF361620)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_SELECTSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF361630)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFS_OFFSET UNITYSDK_OFFSET(0xF361640)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCEHINTID_OFFSET UNITYSDK_OFFSET(0xF3616A0)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCECURCOUNT_OFFSET UNITYSDK_OFFSET(0xF3616F0)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF361740)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTFIRSTBUFFTYPELIST_OFFSET UNITYSDK_OFFSET(0xF361790)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_CANROLL_OFFSET UNITYSDK_OFFSET(0xF3617E0)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFTIMES_OFFSET UNITYSDK_OFFSET(0xF361830)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFMAXTIMES_OFFSET UNITYSDK_OFFSET(0xF361880)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFCOSTS_OFFSET UNITYSDK_OFFSET(0xF3618D0)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_FORCESELECTBUFFID_OFFSET UNITYSDK_OFFSET(0xF361920)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF361A90)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_SENDSELECTREQUEST_OFFSET UNITYSDK_OFFSET(0xF361B60)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_TRYSHOWBUFFAEONFIRSTTALK_OFFSET UNITYSDK_OFFSET(0xF361F80)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3621D0)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF362210)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_GETUIPATH_OFFSET UNITYSDK_OFFSET(0xF362270)
#define RPG_CLIENT_ROGUEBUFFSELECTACTION_REPORTSDKSELECTION_OFFSET UNITYSDK_OFFSET(0xF361CA0)

namespace RPG::Client {
namespace offsets {
struct RogueBuffSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70131u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffSelectData = 0x10u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SourceType = 0x1Cu;
    static constexpr ::std::size_t kField_m_SelectSourceType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF361970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF361A30u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF361600u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF361610u;
    static constexpr ::std::uintptr_t kRva_get_SelectSourceType = 0xF361620u;
    static constexpr ::std::uintptr_t kRva_set_SelectSourceType = 0xF361630u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffs = 0xF361640u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceHintID = 0xF3616A0u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceCurCount = 0xF3616F0u;
    static constexpr ::std::uintptr_t kRva_get_SelectBuffSourceTotalCount = 0xF361740u;
    static constexpr ::std::uintptr_t kRva_get_SelectFirstBuffTypeList = 0xF361790u;
    static constexpr ::std::uintptr_t kRva_get_CanRoll = 0xF3617E0u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffTimes = 0xF361830u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffMaxTimes = 0xF361880u;
    static constexpr ::std::uintptr_t kRva_get_RollBuffCosts = 0xF3618D0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectBuffID = 0xF361920u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF361A90u;
    static constexpr ::std::uintptr_t kRva_SendSelectRequest = 0xF361B60u;
    static constexpr ::std::uintptr_t kRva_TryShowBuffAeonFirstTalk = 0xF361F80u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3621D0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF362210u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_GetUIPath = 0xF362270u;
    static constexpr int kSlot_GetUIPath = 6;
    static constexpr ::std::uintptr_t kRva_m_ReportSDKSelection = 0xF361CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffSelectAction_TypeDefinitionIndex = 70131u;
#pragma pack(push, 1)
class RogueBuffSelectAction : public ::Il2CppObject {
public:
    ::IFEFEELJELP* m_BuffSelectData; // 0x10
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x18
    ::RPG::Client::RogueSelectSourceType m_SourceType; // 0x1C
    ::CLNECBOMHMN m_SelectSourceType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::GGGBAIAPDLO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF361970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::GGGBAIAPDLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::GGGBAIAPDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::PKFNILLONDF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF361A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::PKFNILLONDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PKFNILLONDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF361600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF361610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectSourceType = ::CLNECBOMHMN (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectSourceType { static constexpr ::std::uintptr_t rva = 0xF361620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectSourceType"; using Fn = Fn_get_SelectSourceType; };
    ::CLNECBOMHMN get_SelectSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CLNECBOMHMN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectSourceType = ::System::Void (*)(void*, ::CLNECBOMHMN, const ::MethodInfo*);
    struct Hook_set_SelectSourceType { static constexpr ::std::uintptr_t rva = 0xF361630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectSourceType"; using Fn = Fn_set_SelectSourceType; };
    ::System::Void set_SelectSourceType(::CLNECBOMHMN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_SELECTSOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLNECBOMHMN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_SET_SELECTSOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectBuffs = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffs { static constexpr ::std::uintptr_t rva = 0xF361640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffs"; using Fn = Fn_get_SelectBuffs; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* get_SelectBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceHintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceHintID { static constexpr ::std::uintptr_t rva = 0xF3616A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceHintID"; using Fn = Fn_get_SelectBuffSourceHintID; };
    ::System::UInt32 get_SelectBuffSourceHintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCEHINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCEHINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceCurCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceCurCount { static constexpr ::std::uintptr_t rva = 0xF3616F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceCurCount"; using Fn = Fn_get_SelectBuffSourceCurCount; };
    ::System::UInt32 get_SelectBuffSourceCurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCECURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCECURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectBuffSourceTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectBuffSourceTotalCount { static constexpr ::std::uintptr_t rva = 0xF361740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectBuffSourceTotalCount"; using Fn = Fn_get_SelectBuffSourceTotalCount; };
    ::System::UInt32 get_SelectBuffSourceTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTBUFFSOURCETOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectFirstBuffTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectFirstBuffTypeList { static constexpr ::std::uintptr_t rva = 0xF361790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectFirstBuffTypeList"; using Fn = Fn_get_SelectFirstBuffTypeList; };
    ::Il2CppList<::System::UInt32>* get_SelectFirstBuffTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTFIRSTBUFFTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_SELECTFIRSTBUFFTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRoll { static constexpr ::std::uintptr_t rva = 0xF3617E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRoll"; using Fn = Fn_get_CanRoll; };
    ::System::Boolean get_CanRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_CANROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_CANROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RollBuffTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffTimes { static constexpr ::std::uintptr_t rva = 0xF361830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffTimes"; using Fn = Fn_get_RollBuffTimes; };
    ::System::UInt32 get_RollBuffTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RollBuffMaxTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffMaxTimes { static constexpr ::std::uintptr_t rva = 0xF361880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffMaxTimes"; using Fn = Fn_get_RollBuffMaxTimes; };
    ::System::UInt32 get_RollBuffMaxTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFMAXTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFMAXTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RollBuffCosts = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollBuffCosts { static constexpr ::std::uintptr_t rva = 0xF3618D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollBuffCosts"; using Fn = Fn_get_RollBuffCosts; };
    ::Il2CppList<::Proto::ItemCost*>* get_RollBuffCosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFCOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_ROLLBUFFCOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSelectBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectBuffID { static constexpr ::std::uintptr_t rva = 0xF361920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectBuffID"; using Fn = Fn_get_ForceSelectBuffID; };
    ::System::UInt32 get_ForceSelectBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_FORCESELECTBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GET_FORCESELECTBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::GGGBAIAPDLO*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF361A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::GGGBAIAPDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGGBAIAPDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSelectRequest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendSelectRequest { static constexpr ::std::uintptr_t rva = 0xF361B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSelectRequest"; using Fn = Fn_SendSelectRequest; };
    ::System::Void SendSelectRequest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_SENDSELECTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_SENDSELECTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowBuffAeonFirstTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowBuffAeonFirstTalk { static constexpr ::std::uintptr_t rva = 0xF361F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowBuffAeonFirstTalk"; using Fn = Fn_TryShowBuffAeonFirstTalk; };
    ::System::Void TryShowBuffAeonFirstTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_TRYSHOWBUFFAEONFIRSTTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_TRYSHOWBUFFAEONFIRSTTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3621D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF362210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIPath { static constexpr ::std::uintptr_t rva = 0xF362270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetUIPath"; using Fn = Fn_GetUIPath; };
    ::System::String* GetUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_GETUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_GETUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_ReportSDKSelection = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportSDKSelection { static constexpr ::std::uintptr_t rva = 0xF361CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportSDKSelection"; using Fn = Fn_m_ReportSDKSelection; };
    ::System::Void m_ReportSDKSelection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSELECTACTION_REPORTSDKSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSELECTACTION_REPORTSDKSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffSelectAction) == 0x28, "RogueBuffSelectAction size mismatch");
static_assert(offsetof(RogueBuffSelectAction, m_BuffSelectData) == 0x10, "RogueBuffSelectAction.m_BuffSelectData offset mismatch");
static_assert(offsetof(RogueBuffSelectAction, m_RogueActionID_k_u_BackingField) == 0x18, "RogueBuffSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffSelectAction, m_SourceType) == 0x1C, "RogueBuffSelectAction.m_SourceType offset mismatch");
static_assert(offsetof(RogueBuffSelectAction, m_SelectSourceType_k_u_BackingField) == 0x20, "RogueBuffSelectAction.m_SelectSourceType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
