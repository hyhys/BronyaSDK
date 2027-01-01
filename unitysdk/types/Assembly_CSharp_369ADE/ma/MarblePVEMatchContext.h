#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleMatchContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVEMatchContext__MarblePVEMatchType.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD71B6E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD717A30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SETFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD71B730)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_ONFINISH_OFFSET UNITYSDK_OFFSET(0xD71B780)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD71BE30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET UNITYSDK_OFFSET(0xD71C2A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETISSELFFIRST_OFFSET UNITYSDK_OFFSET(0xD71C1F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_REQUESTPVEBATTLEFINISH_OFFSET UNITYSDK_OFFSET(0xD71B880)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_PVEMATCHINFO_OFFSET UNITYSDK_OFFSET(0xD71C380)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_PVEMATCHINFO_OFFSET UNITYSDK_OFFSET(0xD71C390)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ENABLETEAMEDIT_OFFSET UNITYSDK_OFFSET(0xD71C3A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_ENABLETEAMEDIT_OFFSET UNITYSDK_OFFSET(0xD71C3B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ISMAINLINE_OFFSET UNITYSDK_OFFSET(0xD71B830)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVEMatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79560u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinish = 0x70u;
    static constexpr ::std::size_t kField_m_TeamLimitation = 0x78u;
    static constexpr ::std::size_t kField_m_PVEMatchInfo_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_EnableTeamEdit_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_Type = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71B6E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD717A30u;
    static constexpr ::std::uintptr_t kRva_SetFinishCallback = 0xD71B730u;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xD71B780u;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xD71BE30u;
    static constexpr int kSlot_StartBattle = 4;
    static constexpr ::std::uintptr_t kRva_GetTeamLimitation = 0xD71C2A0u;
    static constexpr int kSlot_GetTeamLimitation = 5;
    static constexpr ::std::uintptr_t kRva_m_GetIsSelfFirst = 0xD71C1F0u;
    static constexpr ::std::uintptr_t kRva_m_RequestPVEBattleFinish = 0xD71B880u;
    static constexpr ::std::uintptr_t kRva_get_PVEMatchInfo = 0xD71C380u;
    static constexpr ::std::uintptr_t kRva_set_PVEMatchInfo = 0xD71C390u;
    static constexpr ::std::uintptr_t kRva_get_EnableTeamEdit = 0xD71C3A0u;
    static constexpr ::std::uintptr_t kRva_set_EnableTeamEdit = 0xD71C3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsMainline = 0xD71B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVEMatchContext_TypeDefinitionIndex = 79560u;
#pragma pack(push, 1)
class MarblePVEMatchContext : public ::RPG::Client::ActivityMarble::MarbleMatchContext {
public:
    using MarblePVEMatchType = ::RPG::Client::ActivityMarble::MarblePVEMatchContext__MarblePVEMatchType;
    using u_u_c = ::RPG::Client::ActivityMarble::MarblePVEMatchContext__u_u_c;
    ::Il2CppObject* m_OnFinish; // 0x70
    ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* m_TeamLimitation; // 0x78
    ::RPG::GameCore::MarbleMatchInfoConfigRow* m_PVEMatchInfo_k_u_BackingField; // 0x80
    ::System::Boolean m_EnableTeamEdit_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::RPG::Client::ActivityMarble::MarblePVEMatchContext__MarblePVEMatchType Type; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD717A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFinishCallback { static constexpr ::std::uintptr_t rva = 0xD71B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCallback"; using Fn = Fn_SetFinishCallback; };
    ::System::Void SetFinishCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SETFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SETFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xD71B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xD71BE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartBattle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTeamLimitation = ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamLimitation { static constexpr ::std::uintptr_t rva = 0xD71C2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTeamLimitation"; using Fn = Fn_GetTeamLimitation; };
    ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* GetTeamLimitation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* CallVirtual_GetTeamLimitation() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarbleSealTeamLimitation*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_GetIsSelfFirst = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIsSelfFirst { static constexpr ::std::uintptr_t rva = 0xD71C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIsSelfFirst"; using Fn = Fn_m_GetIsSelfFirst; };
    ::System::Boolean m_GetIsSelfFirst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETISSELFFIRST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GETISSELFFIRST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestPVEBattleFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestPVEBattleFinish { static constexpr ::std::uintptr_t rva = 0xD71B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestPVEBattleFinish"; using Fn = Fn_m_RequestPVEBattleFinish; };
    ::System::Void m_RequestPVEBattleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_REQUESTPVEBATTLEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_REQUESTPVEBATTLEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PVEMatchInfo = ::RPG::GameCore::MarbleMatchInfoConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVEMatchInfo { static constexpr ::std::uintptr_t rva = 0xD71C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVEMatchInfo"; using Fn = Fn_get_PVEMatchInfo; };
    ::RPG::GameCore::MarbleMatchInfoConfigRow* get_PVEMatchInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_PVEMATCHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleMatchInfoConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_PVEMATCHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PVEMatchInfo = ::System::Void (*)(void*, ::RPG::GameCore::MarbleMatchInfoConfigRow*, const ::MethodInfo*);
    struct Hook_set_PVEMatchInfo { static constexpr ::std::uintptr_t rva = 0xD71C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PVEMatchInfo"; using Fn = Fn_set_PVEMatchInfo; };
    ::System::Void set_PVEMatchInfo(::RPG::GameCore::MarbleMatchInfoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_PVEMATCHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleMatchInfoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_PVEMATCHINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableTeamEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableTeamEdit { static constexpr ::std::uintptr_t rva = 0xD71C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableTeamEdit"; using Fn = Fn_get_EnableTeamEdit; };
    ::System::Boolean get_EnableTeamEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ENABLETEAMEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ENABLETEAMEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableTeamEdit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableTeamEdit { static constexpr ::std::uintptr_t rva = 0xD71C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableTeamEdit"; using Fn = Fn_set_EnableTeamEdit; };
    ::System::Void set_EnableTeamEdit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_ENABLETEAMEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_SET_ENABLETEAMEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMainline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainline { static constexpr ::std::uintptr_t rva = 0xD71B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainline"; using Fn = Fn_get_IsMainline; };
    ::System::Boolean get_IsMainline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ISMAINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_GET_ISMAINLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVEMatchContext) == 0x90, "MarblePVEMatchContext size mismatch");
static_assert(offsetof(MarblePVEMatchContext, m_OnFinish) == 0x70, "MarblePVEMatchContext.m_OnFinish offset mismatch");
static_assert(offsetof(MarblePVEMatchContext, m_TeamLimitation) == 0x78, "MarblePVEMatchContext.m_TeamLimitation offset mismatch");
static_assert(offsetof(MarblePVEMatchContext, m_PVEMatchInfo_k_u_BackingField) == 0x80, "MarblePVEMatchContext.m_PVEMatchInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVEMatchContext, m_EnableTeamEdit_k_u_BackingField) == 0x88, "MarblePVEMatchContext.m_EnableTeamEdit_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVEMatchContext, Type) == 0x8C, "MarblePVEMatchContext.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
