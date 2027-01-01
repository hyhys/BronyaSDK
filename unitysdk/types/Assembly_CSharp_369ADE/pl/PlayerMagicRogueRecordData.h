#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0421C0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF041EE0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xF041F70)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xF041FC0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF042000)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF042010)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAINDEX_OFFSET UNITYSDK_OFFSET(0xF042020)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_RECORDMAXDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF0420A0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_RECORDMAXDIFFCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF0420B0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_FINISHSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF0420C0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_FINISHSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF0420D0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF0420E0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_QUESTFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF0420F0)
#define RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF042100)

namespace RPG::Client {
namespace offsets {
struct PlayerMagicRogueRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishStoryCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_RecordMaxDiffCompLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_QuestFinishedCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0421C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF041EE0u;
    static constexpr int kSlot_Sync = 6;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xF041F70u;
    static constexpr int kSlot_get_DisplayType = 7;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xF041FC0u;
    static constexpr int kSlot_get_HasRecord = 5;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF042000u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF042010u;
    static constexpr ::std::uintptr_t kRva_get_AreaIndex = 0xF042020u;
    static constexpr ::std::uintptr_t kRva_get_RecordMaxDiffCompLevel = 0xF0420A0u;
    static constexpr ::std::uintptr_t kRva_set_RecordMaxDiffCompLevel = 0xF0420B0u;
    static constexpr ::std::uintptr_t kRva_get_FinishStoryCount = 0xF0420C0u;
    static constexpr ::std::uintptr_t kRva_set_FinishStoryCount = 0xF0420D0u;
    static constexpr ::std::uintptr_t kRva_get_QuestFinishedCount = 0xF0420E0u;
    static constexpr ::std::uintptr_t kRva_set_QuestFinishedCount = 0xF0420F0u;
    static constexpr ::std::uintptr_t kRva_get_QuestTotalCount = 0xF042100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerMagicRogueRecordData_TypeDefinitionIndex = 66925u;
#pragma pack(push, 1)
class PlayerMagicRogueRecordData : public ::Il2CppObject {
public:
    ::System::UInt32 m_FinishStoryCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x14
    ::System::UInt32 m_RecordMaxDiffCompLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_QuestFinishedCount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF041EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGPIHMLLNGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BGPIHMLLNGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xF041F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xF041FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasRecord() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF042000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF042010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaIndex { static constexpr ::std::uintptr_t rva = 0xF042020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaIndex"; using Fn = Fn_get_AreaIndex; };
    ::System::UInt32 get_AreaIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_AREAINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordMaxDiffCompLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMaxDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF0420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMaxDiffCompLevel"; using Fn = Fn_get_RecordMaxDiffCompLevel; };
    ::System::UInt32 get_RecordMaxDiffCompLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_RECORDMAXDIFFCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_RECORDMAXDIFFCOMPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordMaxDiffCompLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordMaxDiffCompLevel { static constexpr ::std::uintptr_t rva = 0xF0420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordMaxDiffCompLevel"; using Fn = Fn_set_RecordMaxDiffCompLevel; };
    ::System::Void set_RecordMaxDiffCompLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_RECORDMAXDIFFCOMPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_RECORDMAXDIFFCOMPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishStoryCount { static constexpr ::std::uintptr_t rva = 0xF0420C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishStoryCount"; using Fn = Fn_get_FinishStoryCount; };
    ::System::UInt32 get_FinishStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_FINISHSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_FINISHSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishStoryCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishStoryCount { static constexpr ::std::uintptr_t rva = 0xF0420D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishStoryCount"; using Fn = Fn_set_FinishStoryCount; };
    ::System::Void set_FinishStoryCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_FINISHSTORYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_FINISHSTORYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestFinishedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestFinishedCount { static constexpr ::std::uintptr_t rva = 0xF0420E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestFinishedCount"; using Fn = Fn_get_QuestFinishedCount; };
    ::System::UInt32 get_QuestFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestFinishedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestFinishedCount { static constexpr ::std::uintptr_t rva = 0xF0420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestFinishedCount"; using Fn = Fn_set_QuestFinishedCount; };
    ::System::Void set_QuestFinishedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_QUESTFINISHEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_SET_QUESTFINISHEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestTotalCount { static constexpr ::std::uintptr_t rva = 0xF042100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestTotalCount"; using Fn = Fn_get_QuestTotalCount; };
    ::System::UInt32 get_QuestTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERMAGICROGUERECORDDATA_GET_QUESTTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerMagicRogueRecordData) == 0x20, "PlayerMagicRogueRecordData size mismatch");
static_assert(offsetof(PlayerMagicRogueRecordData, m_FinishStoryCount_k_u_BackingField) == 0x10, "PlayerMagicRogueRecordData.m_FinishStoryCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerMagicRogueRecordData, m_AreaID_k_u_BackingField) == 0x14, "PlayerMagicRogueRecordData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerMagicRogueRecordData, m_RecordMaxDiffCompLevel_k_u_BackingField) == 0x18, "PlayerMagicRogueRecordData.m_RecordMaxDiffCompLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerMagicRogueRecordData, m_QuestFinishedCount_k_u_BackingField) == 0x1C, "PlayerMagicRogueRecordData.m_QuestFinishedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
