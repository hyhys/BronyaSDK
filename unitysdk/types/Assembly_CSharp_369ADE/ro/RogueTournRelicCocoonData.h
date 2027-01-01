#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF461250)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF460E00)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GENERATEDATA_OFFSET UNITYSDK_OFFSET(0xF4612B0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SETSEEN_OFFSET UNITYSDK_OFFSET(0xF4615A0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_ISNEEDUNLOCK_OFFSET UNITYSDK_OFFSET(0xF461740)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GETROGUEBOSSMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF461300)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF4617D0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF4617E0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF4617F0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF461800)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF461810)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xF461820)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYID_OFFSET UNITYSDK_OFFSET(0xF461260)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF461830)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF461840)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF461850)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF4618D0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF45FC30)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_PICPATH_OFFSET UNITYSDK_OFFSET(0xF461970)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xF4619C0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xF461A10)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xF461920)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xF461A60)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYITEMLIST_OFFSET UNITYSDK_OFFSET(0xF461AB0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DROPLIST_OFFSET UNITYSDK_OFFSET(0xF461B00)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_STAMINACOST_OFFSET UNITYSDK_OFFSET(0xF461B50)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROGUEKEYCOST_OFFSET UNITYSDK_OFFSET(0xF461BA0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MAXCHALLENGECOUNT_OFFSET UNITYSDK_OFFSET(0xF461BF0)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MONSTERDISPLAYCONFIGARRAY_OFFSET UNITYSDK_OFFSET(0xF461780)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_BOSSMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF461C40)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_BOSSMONSTERDATALIST_OFFSET UNITYSDK_OFFSET(0xF461C50)
#define RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF460CD0)

namespace RPG::Client {
namespace offsets {
struct RogueTournRelicCocoonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70917u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BossMonsterDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF461250u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF460E00u;
    static constexpr ::std::uintptr_t kRva_GenerateData = 0xF4612B0u;
    static constexpr ::std::uintptr_t kRva_SetSeen = 0xF4615A0u;
    static constexpr ::std::uintptr_t kRva_IsNeedUnlock = 0xF461740u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueBossMonsterDataList = 0xF461300u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF4617D0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF4617E0u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF4617F0u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xF461800u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF461810u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xF461820u;
    static constexpr ::std::uintptr_t kRva_get_DisplayID = 0xF461260u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF461830u;
    static constexpr ::std::uintptr_t kRva_set_DisplayRow = 0xF461840u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF461850u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF4618D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF45FC30u;
    static constexpr ::std::uintptr_t kRva_get_PicPath = 0xF461970u;
    static constexpr ::std::uintptr_t kRva_get_RecommendDamageTypes = 0xF4619C0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendLevel = 0xF461A10u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xF461920u;
    static constexpr ::std::uintptr_t kRva_get_EventID = 0xF461A60u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemList = 0xF461AB0u;
    static constexpr ::std::uintptr_t kRva_get_DropList = 0xF461B00u;
    static constexpr ::std::uintptr_t kRva_get_StaminaCost = 0xF461B50u;
    static constexpr ::std::uintptr_t kRva_get_RogueKeyCost = 0xF461BA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxChallengeCount = 0xF461BF0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDisplayConfigArray = 0xF461780u;
    static constexpr ::std::uintptr_t kRva_get_BossMonsterDataList = 0xF461C40u;
    static constexpr ::std::uintptr_t kRva_set_BossMonsterDataList = 0xF461C50u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF460CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRelicCocoonData_TypeDefinitionIndex = 70917u;
#pragma pack(push, 1)
class RogueTournRelicCocoonData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournMiscDisplayRow* m_DisplayRow_k_u_BackingField; // 0x10
    ::RPG::GameCore::RogueTournCocoonConfigRow* m_Row_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::MonsterData*>* m_BossMonsterDataList_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF461250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournRelicCocoonData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF460E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournRelicCocoonData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateData { static constexpr ::std::uintptr_t rva = 0xF4612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateData"; using Fn = Fn_GenerateData; };
    ::System::Void GenerateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GENERATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GENERATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeen { static constexpr ::std::uintptr_t rva = 0xF4615A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeen"; using Fn = Fn_SetSeen; };
    ::System::Void SetSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SETSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedUnlock { static constexpr ::std::uintptr_t rva = 0xF461740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedUnlock"; using Fn = Fn_IsNeedUnlock; };
    ::System::Boolean IsNeedUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_ISNEEDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_ISNEEDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRogueBossMonsterDataList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRogueBossMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF461300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRogueBossMonsterDataList"; using Fn = Fn_m_GetRogueBossMonsterDataList; };
    ::Il2CppList<::RPG::Client::MonsterData*>* m_GetRogueBossMonsterDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GETROGUEBOSSMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GETROGUEBOSSMONSTERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF4617D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF4617E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF4617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xF461800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueTournCocoonConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF461810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueTournCocoonConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournCocoonConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournCocoonConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xF461820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::RogueTournCocoonConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournCocoonConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayID { static constexpr ::std::uintptr_t rva = 0xF461260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayID"; using Fn = Fn_get_DisplayID; };
    ::System::UInt32 get_DisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::GameCore::RogueTournMiscDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF461830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::GameCore::RogueTournMiscDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMiscDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayRow = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiscDisplayRow*, const ::MethodInfo*);
    struct Hook_set_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF461840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRow"; using Fn = Fn_set_DisplayRow; };
    ::System::Void set_DisplayRow(::RPG::GameCore::RogueTournMiscDisplayRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DISPLAYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiscDisplayRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_DISPLAYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF461850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF4618D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF45FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicPath { static constexpr ::std::uintptr_t rva = 0xF461970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicPath"; using Fn = Fn_get_PicPath; };
    ::System::String* get_PicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_PICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_PICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendDamageTypes = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDamageTypes { static constexpr ::std::uintptr_t rva = 0xF4619C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendDamageTypes"; using Fn = Fn_get_RecommendDamageTypes; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_RecommendDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendLevel { static constexpr ::std::uintptr_t rva = 0xF461A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendLevel"; using Fn = Fn_get_RecommendLevel; };
    ::System::UInt32 get_RecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_RECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xF461920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventID { static constexpr ::std::uintptr_t rva = 0xF461A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventID"; using Fn = Fn_get_EventID; };
    ::System::UInt32 get_EventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemList { static constexpr ::std::uintptr_t rva = 0xF461AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemList"; using Fn = Fn_get_DisplayItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_DisplayItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DISPLAYITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DropList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropList { static constexpr ::std::uintptr_t rva = 0xF461B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropList"; using Fn = Fn_get_DropList; };
    ::Il2CppArray<::System::UInt32>* get_DropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_DROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaminaCost = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaminaCost { static constexpr ::std::uintptr_t rva = 0xF461B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaminaCost"; using Fn = Fn_get_StaminaCost; };
    ::System::Int64 get_StaminaCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_STAMINACOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_STAMINACOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueKeyCost = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueKeyCost { static constexpr ::std::uintptr_t rva = 0xF461BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueKeyCost"; using Fn = Fn_get_RogueKeyCost; };
    ::System::Int64 get_RogueKeyCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROGUEKEYCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ROGUEKEYCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxChallengeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxChallengeCount { static constexpr ::std::uintptr_t rva = 0xF461BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxChallengeCount"; using Fn = Fn_get_MaxChallengeCount; };
    ::System::UInt32 get_MaxChallengeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MAXCHALLENGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MAXCHALLENGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDisplayConfigArray = ::Il2CppArray<::OINLMMCBCFN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDisplayConfigArray { static constexpr ::std::uintptr_t rva = 0xF461780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDisplayConfigArray"; using Fn = Fn_get_MonsterDisplayConfigArray; };
    ::Il2CppArray<::OINLMMCBCFN*>* get_MonsterDisplayConfigArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MONSTERDISPLAYCONFIGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OINLMMCBCFN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_MONSTERDISPLAYCONFIGARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossMonsterDataList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF461C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossMonsterDataList"; using Fn = Fn_get_BossMonsterDataList; };
    ::Il2CppList<::RPG::Client::MonsterData*>* get_BossMonsterDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_BOSSMONSTERDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_BOSSMONSTERDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossMonsterDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterData*>*, const ::MethodInfo*);
    struct Hook_set_BossMonsterDataList { static constexpr ::std::uintptr_t rva = 0xF461C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossMonsterDataList"; using Fn = Fn_set_BossMonsterDataList; };
    ::System::Void set_BossMonsterDataList(::Il2CppList<::RPG::Client::MonsterData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_BOSSMONSTERDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonsterData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_SET_BOSSMONSTERDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF460CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNRELICCOCOONDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRelicCocoonData) == 0x30, "RogueTournRelicCocoonData size mismatch");
static_assert(offsetof(RogueTournRelicCocoonData, m_DisplayRow_k_u_BackingField) == 0x10, "RogueTournRelicCocoonData.m_DisplayRow_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonData, m_Row_k_u_BackingField) == 0x18, "RogueTournRelicCocoonData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonData, m_BossMonsterDataList_k_u_BackingField) == 0x20, "RogueTournRelicCocoonData.m_BossMonsterDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonData, m_ID_k_u_BackingField) == 0x28, "RogueTournRelicCocoonData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournRelicCocoonData, m_Difficulty_k_u_BackingField) == 0x2C, "RogueTournRelicCocoonData.m_Difficulty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
