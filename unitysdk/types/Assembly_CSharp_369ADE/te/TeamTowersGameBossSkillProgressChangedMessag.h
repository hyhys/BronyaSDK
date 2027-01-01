#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/bo/BossSkillViewType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6937B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF693840)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF693890)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISTIMEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF693900)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_ISTIMEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF693910)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xF693920)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xF693930)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xF693940)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xF693950)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_CURTIMEMS_OFFSET UNITYSDK_OFFSET(0xF693960)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_REMAININGCOUNT_OFFSET UNITYSDK_OFFSET(0xF6939B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_REMAININGCOUNT_OFFSET UNITYSDK_OFFSET(0xF6939C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF6939D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xF6939E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISWIND_OFFSET UNITYSDK_OFFSET(0xF6939F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISICE_OFFSET UNITYSDK_OFFSET(0xF693A40)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGameBossSkillProgressChangedMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83693u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x10u;
    static constexpr ::std::size_t kField_m_SkillRow = 0x18u;
    static constexpr ::std::size_t kField_m_SkillStartTimeMs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillEndTimeMs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ViewType = 0x34u;
    static constexpr ::std::size_t kField_m_IsTimeProgress_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_RemainingCount_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6937B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF693840u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF693890u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeProgress = 0xF693900u;
    static constexpr ::std::uintptr_t kRva_set_IsTimeProgress = 0xF693910u;
    static constexpr ::std::uintptr_t kRva_get_SkillStartTimeMs = 0xF693920u;
    static constexpr ::std::uintptr_t kRva_set_SkillStartTimeMs = 0xF693930u;
    static constexpr ::std::uintptr_t kRva_get_SkillEndTimeMs = 0xF693940u;
    static constexpr ::std::uintptr_t kRva_set_SkillEndTimeMs = 0xF693950u;
    static constexpr ::std::uintptr_t kRva_get_CurTimeMs = 0xF693960u;
    static constexpr ::std::uintptr_t kRva_get_RemainingCount = 0xF6939B0u;
    static constexpr ::std::uintptr_t kRva_set_RemainingCount = 0xF6939C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xF6939D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xF6939E0u;
    static constexpr ::std::uintptr_t kRva_get_IsWind = 0xF6939F0u;
    static constexpr ::std::uintptr_t kRva_get_IsIce = 0xF693A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGameBossSkillProgressChangedMessage_TypeDefinitionIndex = 83693u;
#pragma pack(push, 1)
class TeamTowersGameBossSkillProgressChangedMessage : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* m_OwnerGame; // 0x10
    ::BDELHFKGEEI* m_SkillRow; // 0x18
    ::System::UInt64 m_SkillStartTimeMs_k_u_BackingField; // 0x20
    ::System::UInt64 m_SkillEndTimeMs_k_u_BackingField; // 0x28
    ::System::Int32 m_MaxCount_k_u_BackingField; // 0x30
    ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType m_ViewType; // 0x34
    ::System::Boolean m_IsTimeProgress_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 m_RemainingCount_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, ::FBAOECBDMIC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6937B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, ::FBAOECBDMIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, ::FBAOECBDMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF693840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF693890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTimeProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeProgress { static constexpr ::std::uintptr_t rva = 0xF693900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeProgress"; using Fn = Fn_get_IsTimeProgress; };
    ::System::Boolean get_IsTimeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISTIMEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISTIMEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTimeProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTimeProgress { static constexpr ::std::uintptr_t rva = 0xF693910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTimeProgress"; using Fn = Fn_set_IsTimeProgress; };
    ::System::Void set_IsTimeProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_ISTIMEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_ISTIMEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillStartTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillStartTimeMs { static constexpr ::std::uintptr_t rva = 0xF693920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillStartTimeMs"; using Fn = Fn_get_SkillStartTimeMs; };
    ::System::UInt64 get_SkillStartTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLSTARTTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLSTARTTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillStartTimeMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_SkillStartTimeMs { static constexpr ::std::uintptr_t rva = 0xF693930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillStartTimeMs"; using Fn = Fn_set_SkillStartTimeMs; };
    ::System::Void set_SkillStartTimeMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLSTARTTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLSTARTTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEndTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEndTimeMs { static constexpr ::std::uintptr_t rva = 0xF693940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEndTimeMs"; using Fn = Fn_get_SkillEndTimeMs; };
    ::System::UInt64 get_SkillEndTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLENDTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_SKILLENDTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEndTimeMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_SkillEndTimeMs { static constexpr ::std::uintptr_t rva = 0xF693950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEndTimeMs"; using Fn = Fn_set_SkillEndTimeMs; };
    ::System::Void set_SkillEndTimeMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLENDTIMEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_SKILLENDTIMEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTimeMs { static constexpr ::std::uintptr_t rva = 0xF693960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTimeMs"; using Fn = Fn_get_CurTimeMs; };
    ::System::UInt64 get_CurTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_CURTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_CURTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingCount { static constexpr ::std::uintptr_t rva = 0xF6939B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingCount"; using Fn = Fn_get_RemainingCount; };
    ::System::Int32 get_RemainingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_REMAININGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_REMAININGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RemainingCount { static constexpr ::std::uintptr_t rva = 0xF6939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingCount"; using Fn = Fn_set_RemainingCount; };
    ::System::Void set_RemainingCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_REMAININGCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_REMAININGCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xF6939D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::System::Int32 get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xF6939E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWind = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWind { static constexpr ::std::uintptr_t rva = 0xF6939F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWind"; using Fn = Fn_get_IsWind; };
    ::System::Boolean get_IsWind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISWIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISWIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIce { static constexpr ::std::uintptr_t rva = 0xF693A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIce"; using Fn = Fn_get_IsIce; };
    ::System::Boolean get_IsIce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBOSSSKILLPROGRESSCHANGEDMESSAGE_GET_ISICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGameBossSkillProgressChangedMessage) == 0x40, "TeamTowersGameBossSkillProgressChangedMessage size mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_OwnerGame) == 0x10, "TeamTowersGameBossSkillProgressChangedMessage.m_OwnerGame offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_SkillRow) == 0x18, "TeamTowersGameBossSkillProgressChangedMessage.m_SkillRow offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_SkillStartTimeMs_k_u_BackingField) == 0x20, "TeamTowersGameBossSkillProgressChangedMessage.m_SkillStartTimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_SkillEndTimeMs_k_u_BackingField) == 0x28, "TeamTowersGameBossSkillProgressChangedMessage.m_SkillEndTimeMs_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_MaxCount_k_u_BackingField) == 0x30, "TeamTowersGameBossSkillProgressChangedMessage.m_MaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_ViewType) == 0x34, "TeamTowersGameBossSkillProgressChangedMessage.m_ViewType offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_IsTimeProgress_k_u_BackingField) == 0x35, "TeamTowersGameBossSkillProgressChangedMessage.m_IsTimeProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBossSkillProgressChangedMessage, m_RemainingCount_k_u_BackingField) == 0x38, "TeamTowersGameBossSkillProgressChangedMessage.m_RemainingCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
