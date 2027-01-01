#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_CTOR_OFFSET UNITYSDK_OFFSET(0xF9114B0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_PERSONALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913790)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_PERSONALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF9137A0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_WORLDPROGRESS_OFFSET UNITYSDK_OFFSET(0xF9137B0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_WORLDPROGRESS_OFFSET UNITYSDK_OFFSET(0xF9137C0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_ONUPDATED_OFFSET UNITYSDK_OFFSET(0xF9137D0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_ONUPDATED_OFFSET UNITYSDK_OFFSET(0xF9137E0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_DISPLAYMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF9137F0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_DISPLAYMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF913800)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_LASTUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF913810)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_LASTUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF913820)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEPERSONALCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF912820)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEWORLDCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF9128A0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEDISPLAYPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF912920)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF913920)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATELASTUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF9129C0)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_PUBLISHUPDATEEVENT_OFFSET UNITYSDK_OFFSET(0xF912D50)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF911950)
#define RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GETFIGHTENTRANCELIST_OFFSET UNITYSDK_OFFSET(0xF9139C0)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionWorldActivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71418u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayMonsterDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x18u;
    static constexpr ::std::size_t kField_m_Provider = 0x20u;
    static constexpr ::std::size_t kField_m_OnUpdated_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_WorldProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TimerService = 0x38u;
    static constexpr ::std::size_t kField_m_PersonalProgress_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RefreshTimerID = 0x48u;
    static constexpr ::std::size_t kField_m_StartOfHourTimerID = 0x4Cu;
    static constexpr ::std::size_t kField_m_LastUpdateTime_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9114B0u;
    static constexpr ::std::uintptr_t kRva_get_PersonalProgress = 0xF913790u;
    static constexpr ::std::uintptr_t kRva_set_PersonalProgress = 0xF9137A0u;
    static constexpr ::std::uintptr_t kRva_get_WorldProgress = 0xF9137B0u;
    static constexpr ::std::uintptr_t kRva_set_WorldProgress = 0xF9137C0u;
    static constexpr ::std::uintptr_t kRva_get_OnUpdated = 0xF9137D0u;
    static constexpr ::std::uintptr_t kRva_set_OnUpdated = 0xF9137E0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayMonsterDataList = 0xF9137F0u;
    static constexpr ::std::uintptr_t kRva_set_DisplayMonsterDataList = 0xF913800u;
    static constexpr ::std::uintptr_t kRva_get_LastUpdateTime = 0xF913810u;
    static constexpr ::std::uintptr_t kRva_set_LastUpdateTime = 0xF913820u;
    static constexpr ::std::uintptr_t kRva_UpdatePersonalCurProgress = 0xF912820u;
    static constexpr ::std::uintptr_t kRva_UpdateWorldCurProgress = 0xF9128A0u;
    static constexpr ::std::uintptr_t kRva_UpdateDisplayPercentage = 0xF912920u;
    static constexpr ::std::uintptr_t kRva_IsExpired = 0xF913920u;
    static constexpr ::std::uintptr_t kRva_UpdateLastUpdateTime = 0xF9129C0u;
    static constexpr ::std::uintptr_t kRva_PublishUpdateEvent = 0xF912D50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF911950u;
    static constexpr ::std::uintptr_t kRva_GetFightEntranceList = 0xF9139C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionWorldActivity_TypeDefinitionIndex = 71418u;
#pragma pack(push, 1)
class VoracityInvasionWorldActivity : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonsterData*>* m_DisplayMonsterDataList_k_u_BackingField; // 0x10
    ::BCCOHDEGDBM* m_NetworkService; // 0x18
    ::BDHMILHOJBC* m_Provider; // 0x20
    ::System::Action* m_OnUpdated_k_u_BackingField; // 0x28
    ::RPG::Client::VoracityInvasionWorldProgress* m_WorldProgress_k_u_BackingField; // 0x30
    ::NAEHHGFGNFF* m_TimerService; // 0x38
    ::RPG::Client::VoracityInvasionPersonalProgress* m_PersonalProgress_k_u_BackingField; // 0x40
    ::System::Int32 m_RefreshTimerID; // 0x48
    ::System::Int32 m_StartOfHourTimerID; // 0x4C
    ::System::Int64 m_LastUpdateTime_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCCOHDEGDBM*, ::NAEHHGFGNFF*, ::BDHMILHOJBC*, ::EINCAJMPJOJ*, ::DICLAFBPBCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9114B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCCOHDEGDBM* a1, ::NAEHHGFGNFF* a2, ::BDHMILHOJBC* a3, ::EINCAJMPJOJ* a4, ::DICLAFBPBCN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCCOHDEGDBM*, ::NAEHHGFGNFF*, ::BDHMILHOJBC*, ::EINCAJMPJOJ*, ::DICLAFBPBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_PersonalProgress = ::RPG::Client::VoracityInvasionPersonalProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalProgress { static constexpr ::std::uintptr_t rva = 0xF913790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalProgress"; using Fn = Fn_get_PersonalProgress; };
    ::RPG::Client::VoracityInvasionPersonalProgress* get_PersonalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_PERSONALPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VoracityInvasionPersonalProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_PERSONALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersonalProgress = ::System::Void (*)(void*, ::RPG::Client::VoracityInvasionPersonalProgress*, const ::MethodInfo*);
    struct Hook_set_PersonalProgress { static constexpr ::std::uintptr_t rva = 0xF9137A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersonalProgress"; using Fn = Fn_set_PersonalProgress; };
    ::System::Void set_PersonalProgress(::RPG::Client::VoracityInvasionPersonalProgress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_PERSONALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VoracityInvasionPersonalProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_PERSONALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldProgress = ::RPG::Client::VoracityInvasionWorldProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldProgress { static constexpr ::std::uintptr_t rva = 0xF9137B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldProgress"; using Fn = Fn_get_WorldProgress; };
    ::RPG::Client::VoracityInvasionWorldProgress* get_WorldProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_WORLDPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VoracityInvasionWorldProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_WORLDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldProgress = ::System::Void (*)(void*, ::RPG::Client::VoracityInvasionWorldProgress*, const ::MethodInfo*);
    struct Hook_set_WorldProgress { static constexpr ::std::uintptr_t rva = 0xF9137C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldProgress"; using Fn = Fn_set_WorldProgress; };
    ::System::Void set_WorldProgress(::RPG::Client::VoracityInvasionWorldProgress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_WORLDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VoracityInvasionWorldProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_WORLDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnUpdated = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnUpdated { static constexpr ::std::uintptr_t rva = 0xF9137D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnUpdated"; using Fn = Fn_get_OnUpdated; };
    ::System::Action* get_OnUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_ONUPDATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_ONUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnUpdated = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnUpdated { static constexpr ::std::uintptr_t rva = 0xF9137E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnUpdated"; using Fn = Fn_set_OnUpdated; };
    ::System::Void set_OnUpdated(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_ONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_ONUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayMonsterDataList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF9137F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayMonsterDataList"; using Fn = Fn_get_DisplayMonsterDataList; };
    ::Il2CppList<::RPG::Client::MonsterData*>* get_DisplayMonsterDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_DISPLAYMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_DISPLAYMONSTERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayMonsterDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterData*>*, const ::MethodInfo*);
    struct Hook_set_DisplayMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF913800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayMonsterDataList"; using Fn = Fn_set_DisplayMonsterDataList; };
    ::System::Void set_DisplayMonsterDataList(::Il2CppList<::RPG::Client::MonsterData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_DISPLAYMONSTERDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_DISPLAYMONSTERDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastUpdateTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUpdateTime { static constexpr ::std::uintptr_t rva = 0xF913810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUpdateTime"; using Fn = Fn_get_LastUpdateTime; };
    ::System::Int64 get_LastUpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_LASTUPDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GET_LASTUPDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastUpdateTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_LastUpdateTime { static constexpr ::std::uintptr_t rva = 0xF913820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastUpdateTime"; using Fn = Fn_set_LastUpdateTime; };
    ::System::Void set_LastUpdateTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_LASTUPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_SET_LASTUPDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePersonalCurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdatePersonalCurProgress { static constexpr ::std::uintptr_t rva = 0xF912820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePersonalCurProgress"; using Fn = Fn_UpdatePersonalCurProgress; };
    ::System::Void UpdatePersonalCurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEPERSONALCURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEPERSONALCURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateWorldCurProgress = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_UpdateWorldCurProgress { static constexpr ::std::uintptr_t rva = 0xF9128A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateWorldCurProgress"; using Fn = Fn_UpdateWorldCurProgress; };
    ::System::Void UpdateWorldCurProgress(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEWORLDCURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEWORLDCURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDisplayPercentage = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_UpdateDisplayPercentage { static constexpr ::std::uintptr_t rva = 0xF912920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDisplayPercentage"; using Fn = Fn_UpdateDisplayPercentage; };
    ::System::Void UpdateDisplayPercentage(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEDISPLAYPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATEDISPLAYPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExpired { static constexpr ::std::uintptr_t rva = 0xF913920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExpired"; using Fn = Fn_IsExpired; };
    ::System::Boolean IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLastUpdateTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_UpdateLastUpdateTime { static constexpr ::std::uintptr_t rva = 0xF9129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLastUpdateTime"; using Fn = Fn_UpdateLastUpdateTime; };
    ::System::Void UpdateLastUpdateTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATELASTUPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_UPDATELASTUPDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PublishUpdateEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PublishUpdateEvent { static constexpr ::std::uintptr_t rva = 0xF912D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishUpdateEvent"; using Fn = Fn_PublishUpdateEvent; };
    ::System::Void PublishUpdateEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_PUBLISHUPDATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_PUBLISHUPDATEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF911950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFightEntranceList = ::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightEntranceList { static constexpr ::std::uintptr_t rva = 0xF9139C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightEntranceList"; using Fn = Fn_GetFightEntranceList; };
    ::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* GetFightEntranceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GETFIGHTENTRANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::VoracityInvasionFightEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDACTIVITY_GETFIGHTENTRANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionWorldActivity) == 0x58, "VoracityInvasionWorldActivity size mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_DisplayMonsterDataList_k_u_BackingField) == 0x10, "VoracityInvasionWorldActivity.m_DisplayMonsterDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_NetworkService) == 0x18, "VoracityInvasionWorldActivity.m_NetworkService offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_Provider) == 0x20, "VoracityInvasionWorldActivity.m_Provider offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_OnUpdated_k_u_BackingField) == 0x28, "VoracityInvasionWorldActivity.m_OnUpdated_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_WorldProgress_k_u_BackingField) == 0x30, "VoracityInvasionWorldActivity.m_WorldProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_TimerService) == 0x38, "VoracityInvasionWorldActivity.m_TimerService offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_PersonalProgress_k_u_BackingField) == 0x40, "VoracityInvasionWorldActivity.m_PersonalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_RefreshTimerID) == 0x48, "VoracityInvasionWorldActivity.m_RefreshTimerID offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_StartOfHourTimerID) == 0x4C, "VoracityInvasionWorldActivity.m_StartOfHourTimerID offset mismatch");
static_assert(offsetof(VoracityInvasionWorldActivity, m_LastUpdateTime_k_u_BackingField) == 0x50, "VoracityInvasionWorldActivity.m_LastUpdateTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
