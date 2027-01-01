#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xF03DCA0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF03DB30)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF03DB40)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xF03DB50)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISSPECIALTARGETACHIEVED_OFFSET UNITYSDK_OFFSET(0xF03DB60)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_HASBADGE_OFFSET UNITYSDK_OFFSET(0xF03DB70)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_HASBADGE_OFFSET UNITYSDK_OFFSET(0xF03DB80)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xF03DB90)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEICONPATH_OFFSET UNITYSDK_OFFSET(0xF03DBA0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEEXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF03DBB0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEEXPIRETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF03DBC0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SYNC_OFFSET UNITYSDK_OFFSET(0xF03DBD0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_RESET_OFFSET UNITYSDK_OFFSET(0xF03DC50)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengeTierceBriefRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66912u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BadgeIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsSpecialTargetAchieved_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasBadge_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_BadgeExpireTimeStamp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03DCA0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF03DB30u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF03DB40u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialTargetAchieved = 0xF03DB50u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecialTargetAchieved = 0xF03DB60u;
    static constexpr ::std::uintptr_t kRva_get_HasBadge = 0xF03DB70u;
    static constexpr ::std::uintptr_t kRva_set_HasBadge = 0xF03DB80u;
    static constexpr ::std::uintptr_t kRva_get_BadgeIconPath = 0xF03DB90u;
    static constexpr ::std::uintptr_t kRva_set_BadgeIconPath = 0xF03DBA0u;
    static constexpr ::std::uintptr_t kRva_get_BadgeExpireTimeStamp = 0xF03DBB0u;
    static constexpr ::std::uintptr_t kRva_set_BadgeExpireTimeStamp = 0xF03DBC0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03DBD0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF03DC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengeTierceBriefRecord_TypeDefinitionIndex = 66912u;
#pragma pack(push, 1)
class PlayerChallengeTierceBriefRecord : public ::Il2CppObject {
public:
    ::System::String* m_BadgeIconPath_k_u_BackingField; // 0x10
    ::System::Boolean m_IsSpecialTargetAchieved_k_u_BackingField; // 0x18
    ::System::Boolean m_HasBadge_k_u_BackingField; // 0x19
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::UInt32 m_BadgeExpireTimeStamp_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF03DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF03DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialTargetAchieved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xF03DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialTargetAchieved"; using Fn = Fn_get_IsSpecialTargetAchieved; };
    ::System::Boolean get_IsSpecialTargetAchieved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_ISSPECIALTARGETACHIEVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecialTargetAchieved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecialTargetAchieved { static constexpr ::std::uintptr_t rva = 0xF03DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecialTargetAchieved"; using Fn = Fn_set_IsSpecialTargetAchieved; };
    ::System::Void set_IsSpecialTargetAchieved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISSPECIALTARGETACHIEVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_ISSPECIALTARGETACHIEVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasBadge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBadge { static constexpr ::std::uintptr_t rva = 0xF03DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBadge"; using Fn = Fn_get_HasBadge; };
    ::System::Boolean get_HasBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_HASBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_HASBADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBadge = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBadge { static constexpr ::std::uintptr_t rva = 0xF03DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBadge"; using Fn = Fn_set_HasBadge; };
    ::System::Void set_HasBadge(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_HASBADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_HASBADGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xF03DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeIconPath"; using Fn = Fn_get_BadgeIconPath; };
    ::System::String* get_BadgeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BadgeIconPath { static constexpr ::std::uintptr_t rva = 0xF03DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeIconPath"; using Fn = Fn_set_BadgeIconPath; };
    ::System::Void set_BadgeIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BadgeExpireTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BadgeExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xF03DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BadgeExpireTimeStamp"; using Fn = Fn_get_BadgeExpireTimeStamp; };
    ::System::UInt32 get_BadgeExpireTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEEXPIRETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_GET_BADGEEXPIRETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BadgeExpireTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BadgeExpireTimeStamp { static constexpr ::std::uintptr_t rva = 0xF03DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BadgeExpireTimeStamp"; using Fn = Fn_set_BadgeExpireTimeStamp; };
    ::System::Void set_BadgeExpireTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEEXPIRETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SET_BADGEEXPIRETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF03DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCEBRIEFRECORD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengeTierceBriefRecord) == 0x20, "PlayerChallengeTierceBriefRecord size mismatch");
static_assert(offsetof(PlayerChallengeTierceBriefRecord, m_BadgeIconPath_k_u_BackingField) == 0x10, "PlayerChallengeTierceBriefRecord.m_BadgeIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceBriefRecord, m_IsSpecialTargetAchieved_k_u_BackingField) == 0x18, "PlayerChallengeTierceBriefRecord.m_IsSpecialTargetAchieved_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceBriefRecord, m_HasBadge_k_u_BackingField) == 0x19, "PlayerChallengeTierceBriefRecord.m_HasBadge_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceBriefRecord, m_IsValid_k_u_BackingField) == 0x1A, "PlayerChallengeTierceBriefRecord.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceBriefRecord, m_BadgeExpireTimeStamp_k_u_BackingField) == 0x1C, "PlayerChallengeTierceBriefRecord.m_BadgeExpireTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
