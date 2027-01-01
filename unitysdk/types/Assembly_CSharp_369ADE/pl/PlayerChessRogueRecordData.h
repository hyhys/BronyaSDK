#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03E970)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF03E7B0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF03E7C0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_MAINSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF03E7D0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_MAINSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF03E7E0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_REGULARCABINETCNT_OFFSET UNITYSDK_OFFSET(0xF03E7F0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_REGULARCABINETCNT_OFFSET UNITYSDK_OFFSET(0xF03E800)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xF03E810)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF03E860)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF03E8A0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF03E8B0)
#define RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF03E8C0)

namespace RPG::Client {
namespace offsets {
struct PlayerChessRogueRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MainStoryCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RegularCabinetCnt_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03E970u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF03E7B0u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF03E7C0u;
    static constexpr ::std::uintptr_t kRva_get_MainStoryCount = 0xF03E7D0u;
    static constexpr ::std::uintptr_t kRva_set_MainStoryCount = 0xF03E7E0u;
    static constexpr ::std::uintptr_t kRva_get_RegularCabinetCnt = 0xF03E7F0u;
    static constexpr ::std::uintptr_t kRva_set_RegularCabinetCnt = 0xF03E800u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xF03E810u;
    static constexpr int kSlot_get_DisplayType = 7;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF03E860u;
    static constexpr int kSlot_get_HasRecord = 5;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF03E8A0u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xF03E8B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03E8C0u;
    static constexpr int kSlot_Sync = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChessRogueRecordData_TypeDefinitionIndex = 66923u;
#pragma pack(push, 1)
class PlayerChessRogueRecordData : public ::Il2CppObject {
public:
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x10
    ::System::UInt32 m_MainStoryCount_k_u_BackingField; // 0x14
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RegularCabinetCnt_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF03E7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF03E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainStoryCount { static constexpr ::std::uintptr_t rva = 0xF03E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainStoryCount"; using Fn = Fn_get_MainStoryCount; };
    ::System::UInt32 get_MainStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_MAINSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_MAINSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainStoryCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainStoryCount { static constexpr ::std::uintptr_t rva = 0xF03E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainStoryCount"; using Fn = Fn_set_MainStoryCount; };
    ::System::Void set_MainStoryCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_MAINSTORYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_MAINSTORYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegularCabinetCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegularCabinetCnt { static constexpr ::std::uintptr_t rva = 0xF03E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegularCabinetCnt"; using Fn = Fn_get_RegularCabinetCnt; };
    ::System::UInt32 get_RegularCabinetCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_REGULARCABINETCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_REGULARCABINETCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegularCabinetCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RegularCabinetCnt { static constexpr ::std::uintptr_t rva = 0xF03E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegularCabinetCnt"; using Fn = Fn_set_RegularCabinetCnt; };
    ::System::Void set_RegularCabinetCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_REGULARCABINETCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_REGULARCABINETCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xF03E810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF03E860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasRecord() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF03E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xF03E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03E8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGPIHMLLNGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHESSROGUERECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BGPIHMLLNGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChessRogueRecordData) == 0x20, "PlayerChessRogueRecordData size mismatch");
static_assert(offsetof(PlayerChessRogueRecordData, m_Difficulty_k_u_BackingField) == 0x10, "PlayerChessRogueRecordData.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChessRogueRecordData, m_MainStoryCount_k_u_BackingField) == 0x14, "PlayerChessRogueRecordData.m_MainStoryCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChessRogueRecordData, m_AreaID_k_u_BackingField) == 0x18, "PlayerChessRogueRecordData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChessRogueRecordData, m_RegularCabinetCnt_k_u_BackingField) == 0x1C, "PlayerChessRogueRecordData.m_RegularCabinetCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
