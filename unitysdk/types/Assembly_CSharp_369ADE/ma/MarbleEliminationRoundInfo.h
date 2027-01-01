#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD711E30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD711E40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INITPLAYERFROM_OFFSET UNITYSDK_OFFSET(0xD7120E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0xD715EC0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD715F00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xD7159A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CHECKISWIN_OFFSET UNITYSDK_OFFSET(0xD715D40)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleEliminationRoundInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerInfoList = 0x10u;
    static constexpr ::std::size_t kField_Round = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD711E30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD711E40u;
    static constexpr ::std::uintptr_t kRva_InitPlayerFrom = 0xD7120E0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerInfoList = 0xD715EC0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD715F00u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_GetPlayerIndex = 0xD7159A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsWin = 0xD715D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleEliminationRoundInfo_TypeDefinitionIndex = 79555u;
#pragma pack(push, 1)
class MarbleEliminationRoundInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleEliminationPlayerInfo*>* PlayerInfoList; // 0x10
    ::System::UInt32 Round; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD711E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD711E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitPlayerFrom = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*);
    struct Hook_InitPlayerFrom { static constexpr ::std::uintptr_t rva = 0xD7120E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPlayerFrom"; using Fn = Fn_InitPlayerFrom; };
    ::System::Void InitPlayerFrom(::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INITPLAYERFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_INITPLAYERFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerInfoList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleEliminationPlayerInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerInfoList { static constexpr ::std::uintptr_t rva = 0xD715EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerInfoList"; using Fn = Fn_GetPlayerInfoList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleEliminationPlayerInfo*>* GetPlayerInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleEliminationPlayerInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD715F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ActivityMarble::MarbleEliminationRoundInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetPlayerIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerIndex { static constexpr ::std::uintptr_t rva = 0xD7159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerIndex"; using Fn = Fn_GetPlayerIndex; };
    ::System::Int32 GetPlayerIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_GETPLAYERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsWin = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CheckIsWin { static constexpr ::std::uintptr_t rva = 0xD715D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsWin"; using Fn = Fn_m_CheckIsWin; };
    ::System::Boolean m_CheckIsWin(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CHECKISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEELIMINATIONROUNDINFO_CHECKISWIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleEliminationRoundInfo) == 0x20, "MarbleEliminationRoundInfo size mismatch");
static_assert(offsetof(MarbleEliminationRoundInfo, PlayerInfoList) == 0x10, "MarbleEliminationRoundInfo.PlayerInfoList offset mismatch");
static_assert(offsetof(MarbleEliminationRoundInfo, Round) == 0x18, "MarbleEliminationRoundInfo.Round offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
