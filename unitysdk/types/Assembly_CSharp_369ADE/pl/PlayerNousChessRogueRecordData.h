#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF04CB00)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF04C920)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF04C930)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PRIMARYDIFFICULT_OFFSET UNITYSDK_OFFSET(0xF04C940)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PRIMARYDIFFICULT_OFFSET UNITYSDK_OFFSET(0xF04C950)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_ADVANCEDDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF04C960)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_ADVANCEDDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF04C970)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PROCESS_OFFSET UNITYSDK_OFFSET(0xF04C980)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PROCESS_OFFSET UNITYSDK_OFFSET(0xF04C990)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xF04C9A0)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF04C9F0)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF04CA30)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF04CA40)
#define RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF04CA50)

namespace RPG::Client {
namespace offsets {
struct PlayerNousChessRogueRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdvancedDifficulty_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrimaryDifficult_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Process_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04CB00u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF04C920u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF04C930u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryDifficult = 0xF04C940u;
    static constexpr ::std::uintptr_t kRva_set_PrimaryDifficult = 0xF04C950u;
    static constexpr ::std::uintptr_t kRva_get_AdvancedDifficulty = 0xF04C960u;
    static constexpr ::std::uintptr_t kRva_set_AdvancedDifficulty = 0xF04C970u;
    static constexpr ::std::uintptr_t kRva_get_Process = 0xF04C980u;
    static constexpr ::std::uintptr_t kRva_set_Process = 0xF04C990u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xF04C9A0u;
    static constexpr int kSlot_get_DisplayType = 7;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF04C9F0u;
    static constexpr int kSlot_get_HasRecord = 5;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF04CA30u;
    static constexpr ::std::uintptr_t kRva_set_Difficulty = 0xF04CA40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF04CA50u;
    static constexpr int kSlot_Sync = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerNousChessRogueRecordData_TypeDefinitionIndex = 66924u;
#pragma pack(push, 1)
class PlayerNousChessRogueRecordData : public ::Il2CppObject {
public:
    ::System::UInt32 m_AdvancedDifficulty_k_u_BackingField; // 0x10
    ::System::UInt32 m_PrimaryDifficult_k_u_BackingField; // 0x14
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x1C
    ::System::UInt32 m_Process_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF04C920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF04C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrimaryDifficult = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryDifficult { static constexpr ::std::uintptr_t rva = 0xF04C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryDifficult"; using Fn = Fn_get_PrimaryDifficult; };
    ::System::UInt32 get_PrimaryDifficult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PRIMARYDIFFICULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PRIMARYDIFFICULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrimaryDifficult = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrimaryDifficult { static constexpr ::std::uintptr_t rva = 0xF04C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrimaryDifficult"; using Fn = Fn_set_PrimaryDifficult; };
    ::System::Void set_PrimaryDifficult(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PRIMARYDIFFICULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PRIMARYDIFFICULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvancedDifficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvancedDifficulty { static constexpr ::std::uintptr_t rva = 0xF04C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvancedDifficulty"; using Fn = Fn_get_AdvancedDifficulty; };
    ::System::UInt32 get_AdvancedDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_ADVANCEDDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_ADVANCEDDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvancedDifficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AdvancedDifficulty { static constexpr ::std::uintptr_t rva = 0xF04C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvancedDifficulty"; using Fn = Fn_set_AdvancedDifficulty; };
    ::System::Void set_AdvancedDifficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_ADVANCEDDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_ADVANCEDDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Process = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Process { static constexpr ::std::uintptr_t rva = 0xF04C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Process"; using Fn = Fn_get_Process; };
    ::System::UInt32 get_Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_PROCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Process = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Process { static constexpr ::std::uintptr_t rva = 0xF04C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Process"; using Fn = Fn_set_Process; };
    ::System::Void set_Process(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xF04C9A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF04C9F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasRecord() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF04CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Difficulty = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Difficulty { static constexpr ::std::uintptr_t rva = 0xF04CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Difficulty"; using Fn = Fn_set_Difficulty; };
    ::System::Void set_Difficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SET_DIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF04CA50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGPIHMLLNGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERNOUSCHESSROGUERECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BGPIHMLLNGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerNousChessRogueRecordData) == 0x28, "PlayerNousChessRogueRecordData size mismatch");
static_assert(offsetof(PlayerNousChessRogueRecordData, m_AdvancedDifficulty_k_u_BackingField) == 0x10, "PlayerNousChessRogueRecordData.m_AdvancedDifficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerNousChessRogueRecordData, m_PrimaryDifficult_k_u_BackingField) == 0x14, "PlayerNousChessRogueRecordData.m_PrimaryDifficult_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerNousChessRogueRecordData, m_AreaID_k_u_BackingField) == 0x18, "PlayerNousChessRogueRecordData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerNousChessRogueRecordData, m_Difficulty_k_u_BackingField) == 0x1C, "PlayerNousChessRogueRecordData.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerNousChessRogueRecordData, m_Process_k_u_BackingField) == 0x20, "PlayerNousChessRogueRecordData.m_Process_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
