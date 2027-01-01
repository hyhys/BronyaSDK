#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03A9F0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF03A960)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF03AA00)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GETCURRECORDGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF03B3E0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_GROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF03B590)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SET_GROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF03B5A0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xF03B5B0)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengePeakRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03A9F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF03A960u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03AA00u;
    static constexpr ::std::uintptr_t kRva_GetCurRecordGroupData = 0xF03B3E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupDataList = 0xF03B590u;
    static constexpr ::std::uintptr_t kRva_set_GroupDataList = 0xF03B5A0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xF03B5B0u;
    static constexpr int kSlot_get_DisplayType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengePeakRecordData_TypeDefinitionIndex = 66903u;
#pragma pack(push, 1)
class PlayerChallengePeakRecordData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::PlayerChallengePeakRecordData__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>* m_GroupDataList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerChallengePeakRecordData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF03A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerChallengePeakRecordData* Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengePeakRecordData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurRecordGroupData = ::RPG::Client::PlayerChallengePeakRecordGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRecordGroupData { static constexpr ::std::uintptr_t rva = 0xF03B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRecordGroupData"; using Fn = Fn_GetCurRecordGroupData; };
    ::RPG::Client::PlayerChallengePeakRecordGroupData* GetCurRecordGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GETCURRECORDGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengePeakRecordGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GETCURRECORDGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDataList = ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDataList { static constexpr ::std::uintptr_t rva = 0xF03B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDataList"; using Fn = Fn_get_GroupDataList; };
    ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>* get_GroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_GROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_GROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>*, const ::MethodInfo*);
    struct Hook_set_GroupDataList { static constexpr ::std::uintptr_t rva = 0xF03B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupDataList"; using Fn = Fn_set_GroupDataList; };
    ::System::Void set_GroupDataList(::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SET_GROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_SET_GROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xF03B5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengePeakRecordData) == 0x18, "PlayerChallengePeakRecordData size mismatch");
static_assert(offsetof(PlayerChallengePeakRecordData, m_GroupDataList_k_u_BackingField) == 0x10, "PlayerChallengePeakRecordData.m_GroupDataList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
