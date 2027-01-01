#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF45F310)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_INIT_OFFSET UNITYSDK_OFFSET(0xF45F320)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF45F360)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETDIFFICULTYLIST_OFFSET UNITYSDK_OFFSET(0xF45F400)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATALISTBYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF45FAE0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISDIFFICULTYUNLOCK_OFFSET UNITYSDK_OFFSET(0xF45FB80)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETALLCOCOONDATALIST_OFFSET UNITYSDK_OFFSET(0xF45FE40)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETBATTLECOCOONDATA_OFFSET UNITYSDK_OFFSET(0xF4600B0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CLEARBATTLECOCOONDATA_OFFSET UNITYSDK_OFFSET(0xF460360)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATABYID_OFFSET UNITYSDK_OFFSET(0xF460230)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISDIFFICULTYNEEDUNLOCK_OFFSET UNITYSDK_OFFSET(0xF4603C0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETCURDIFFICULTYCOCOONSEEN_OFFSET UNITYSDK_OFFSET(0xF460410)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISCURDIFFICULTYNEW_OFFSET UNITYSDK_OFFSET(0xF460670)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETDIFFICULTYSEEN_OFFSET UNITYSDK_OFFSET(0xF4607E0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWDIFFICULTYLIST_OFFSET UNITYSDK_OFFSET(0xF4609C0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWIDLIST_OFFSET UNITYSDK_OFFSET(0xF460B10)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GENERATECOCOONDATADICT_OFFSET UNITYSDK_OFFSET(0xF45F590)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISCOCOONDATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF460F60)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_ISINCOCOON_OFFSET UNITYSDK_OFFSET(0xF461100)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_BATTLECOCOONDATA_OFFSET UNITYSDK_OFFSET(0xF461150)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SET_BATTLECOCOONDATA_OFFSET UNITYSDK_OFFSET(0xF461160)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleCocoonData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CocoonDataDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45F310u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF45F320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF45F360u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetDifficultyList = 0xF45F400u;
    static constexpr ::std::uintptr_t kRva_GetCocoonDataListByDifficulty = 0xF45FAE0u;
    static constexpr ::std::uintptr_t kRva_CheckIsDifficultyUnlock = 0xF45FB80u;
    static constexpr ::std::uintptr_t kRva_GetAllCocoonDataList = 0xF45FE40u;
    static constexpr ::std::uintptr_t kRva_SetBattleCocoonData = 0xF4600B0u;
    static constexpr ::std::uintptr_t kRva_ClearBattleCocoonData = 0xF460360u;
    static constexpr ::std::uintptr_t kRva_GetCocoonDataByID = 0xF460230u;
    static constexpr ::std::uintptr_t kRva_IsDifficultyNeedUnlock = 0xF4603C0u;
    static constexpr ::std::uintptr_t kRva_SetCurDifficultyCocoonSeen = 0xF460410u;
    static constexpr ::std::uintptr_t kRva_IsCurDifficultyNew = 0xF460670u;
    static constexpr ::std::uintptr_t kRva_SetDifficultySeen = 0xF4607E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueTournRelicCocoonNewDifficultyList = 0xF4609C0u;
    static constexpr ::std::uintptr_t kRva_GetRogueTournRelicCocoonNewIDList = 0xF460B10u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCocoonDataDict = 0xF45F590u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsCocoonDataAvailable = 0xF460F60u;
    static constexpr ::std::uintptr_t kRva_get_IsInCocoon = 0xF461100u;
    static constexpr ::std::uintptr_t kRva_get_BattleCocoonData = 0xF461150u;
    static constexpr ::std::uintptr_t kRva_set_BattleCocoonData = 0xF461160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonCollection_TypeDefinitionIndex = 70911u;
#pragma pack(push, 1)
class RogueTournRelicCocoonCollection : public ::Il2CppObject {
public:
    using RogueTournRelicCocoonBattleData = ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData;
    using u_u_c = ::RPG::Client::RogueTournRelicCocoonCollection__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::RogueTournRelicCocoonCollection__u_u_c_u_DisplayClass18_0;
    ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData* m_BattleCocoonData_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>*>* m_CocoonDataDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF45F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF45F360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetDifficultyList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDifficultyList { static constexpr ::std::uintptr_t rva = 0xF45F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDifficultyList"; using Fn = Fn_GetDifficultyList; };
    ::Il2CppList<::System::UInt32>* GetDifficultyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETDIFFICULTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETDIFFICULTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCocoonDataListByDifficulty = ::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCocoonDataListByDifficulty { static constexpr ::std::uintptr_t rva = 0xF45FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCocoonDataListByDifficulty"; using Fn = Fn_GetCocoonDataListByDifficulty; };
    ::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* GetCocoonDataListByDifficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATALISTBYDIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATALISTBYDIFFICULTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsDifficultyUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsDifficultyUnlock { static constexpr ::std::uintptr_t rva = 0xF45FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsDifficultyUnlock"; using Fn = Fn_CheckIsDifficultyUnlock; };
    ::System::Boolean CheckIsDifficultyUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISDIFFICULTYUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISDIFFICULTYUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllCocoonDataList = ::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCocoonDataList { static constexpr ::std::uintptr_t rva = 0xF45FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCocoonDataList"; using Fn = Fn_GetAllCocoonDataList; };
    ::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* GetAllCocoonDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETALLCOCOONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournRelicCocoonData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETALLCOCOONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBattleCocoonData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBattleCocoonData { static constexpr ::std::uintptr_t rva = 0xF4600B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleCocoonData"; using Fn = Fn_SetBattleCocoonData; };
    ::System::Void SetBattleCocoonData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETBATTLECOCOONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETBATTLECOCOONDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearBattleCocoonData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleCocoonData { static constexpr ::std::uintptr_t rva = 0xF460360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleCocoonData"; using Fn = Fn_ClearBattleCocoonData; };
    ::System::Void ClearBattleCocoonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CLEARBATTLECOCOONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CLEARBATTLECOCOONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCocoonDataByID = ::RPG::Client::RogueTournRelicCocoonData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCocoonDataByID { static constexpr ::std::uintptr_t rva = 0xF460230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCocoonDataByID"; using Fn = Fn_GetCocoonDataByID; };
    ::RPG::Client::RogueTournRelicCocoonData* GetCocoonDataByID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETCOCOONDATABYID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsDifficultyNeedUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDifficultyNeedUnlock { static constexpr ::std::uintptr_t rva = 0xF4603C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDifficultyNeedUnlock"; using Fn = Fn_IsDifficultyNeedUnlock; };
    ::System::Boolean IsDifficultyNeedUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISDIFFICULTYNEEDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISDIFFICULTYNEEDUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurDifficultyCocoonSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurDifficultyCocoonSeen { static constexpr ::std::uintptr_t rva = 0xF460410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurDifficultyCocoonSeen"; using Fn = Fn_SetCurDifficultyCocoonSeen; };
    ::System::Void SetCurDifficultyCocoonSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETCURDIFFICULTYCOCOONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETCURDIFFICULTYCOCOONSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurDifficultyNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCurDifficultyNew { static constexpr ::std::uintptr_t rva = 0xF460670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurDifficultyNew"; using Fn = Fn_IsCurDifficultyNew; };
    ::System::Boolean IsCurDifficultyNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISCURDIFFICULTYNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_ISCURDIFFICULTYNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDifficultySeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDifficultySeen { static constexpr ::std::uintptr_t rva = 0xF4607E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDifficultySeen"; using Fn = Fn_SetDifficultySeen; };
    ::System::Void SetDifficultySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETDIFFICULTYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SETDIFFICULTYSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueTournRelicCocoonNewDifficultyList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournRelicCocoonNewDifficultyList { static constexpr ::std::uintptr_t rva = 0xF4609C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTournRelicCocoonNewDifficultyList"; using Fn = Fn_GetRogueTournRelicCocoonNewDifficultyList; };
    ::Il2CppList<::System::UInt32>* GetRogueTournRelicCocoonNewDifficultyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWDIFFICULTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWDIFFICULTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueTournRelicCocoonNewIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournRelicCocoonNewIDList { static constexpr ::std::uintptr_t rva = 0xF460B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTournRelicCocoonNewIDList"; using Fn = Fn_GetRogueTournRelicCocoonNewIDList; };
    ::Il2CppList<::System::UInt32>* GetRogueTournRelicCocoonNewIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GETROGUETOURNRELICCOCOONNEWIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateCocoonDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateCocoonDataDict { static constexpr ::std::uintptr_t rva = 0xF45F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCocoonDataDict"; using Fn = Fn_m_GenerateCocoonDataDict; };
    ::System::Void m_GenerateCocoonDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GENERATECOCOONDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GENERATECOCOONDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsCocoonDataAvailable = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*);
    struct Hook_m_CheckIsCocoonDataAvailable { static constexpr ::std::uintptr_t rva = 0xF460F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsCocoonDataAvailable"; using Fn = Fn_m_CheckIsCocoonDataAvailable; };
    ::System::Boolean m_CheckIsCocoonDataAvailable(::RPG::Client::RogueTournRelicCocoonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISCOCOONDATAAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournRelicCocoonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_CHECKISCOCOONDATAAVAILABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInCocoon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCocoon { static constexpr ::std::uintptr_t rva = 0xF461100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInCocoon"; using Fn = Fn_get_IsInCocoon; };
    ::System::Boolean get_IsInCocoon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_ISINCOCOON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_ISINCOCOON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleCocoonData = ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleCocoonData { static constexpr ::std::uintptr_t rva = 0xF461150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleCocoonData"; using Fn = Fn_get_BattleCocoonData; };
    ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData* get_BattleCocoonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_BATTLECOCOONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_GET_BATTLECOCOONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleCocoonData = ::System::Void (*)(void*, ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData*, const ::MethodInfo*);
    struct Hook_set_BattleCocoonData { static constexpr ::std::uintptr_t rva = 0xF461160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleCocoonData"; using Fn = Fn_set_BattleCocoonData; };
    ::System::Void set_BattleCocoonData(::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SET_BATTLECOCOONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournRelicCocoonCollection__RogueTournRelicCocoonBattleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONCOLLECTION_SET_BATTLECOCOONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonCollection) == 0x20, "RogueTournRelicCocoonCollection size mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection, m_BattleCocoonData_k_u_BackingField) == 0x10, "RogueTournRelicCocoonCollection.m_BattleCocoonData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonCollection, m_CocoonDataDict) == 0x18, "RogueTournRelicCocoonCollection.m_CocoonDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
