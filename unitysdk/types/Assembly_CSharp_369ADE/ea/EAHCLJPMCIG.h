#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAHCLJPMCIG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B059F0)
#define EAHCLJPMCIG_GET_ISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x14B05940)
#define EAHCLJPMCIG_SET_ISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x14B05950)
#define EAHCLJPMCIG_GET_WAITINGULTRAORDERAVATARID_OFFSET UNITYSDK_OFFSET(0x14B05960)
#define EAHCLJPMCIG_SET_WAITINGULTRAORDERAVATARID_OFFSET UNITYSDK_OFFSET(0x14B05970)
#define EAHCLJPMCIG_GET_BATTLEDECKID_OFFSET UNITYSDK_OFFSET(0x14B05980)
#define EAHCLJPMCIG_SET_BATTLEDECKID_OFFSET UNITYSDK_OFFSET(0x14B05990)
#define EAHCLJPMCIG_GET_FRIENDSTATE_OFFSET UNITYSDK_OFFSET(0x14B059A0)
#define EAHCLJPMCIG_GET_CARDGAMESTATE_OFFSET UNITYSDK_OFFSET(0x14B059B0)
#define EAHCLJPMCIG_GET_ENEMYSTATE_OFFSET UNITYSDK_OFFSET(0x14B059C0)
#define EAHCLJPMCIG_GET_DAMAGESTATISTICSSTATE_OFFSET UNITYSDK_OFFSET(0x14B059D0)
#define EAHCLJPMCIG_GET_WAVEINFOSTATE_OFFSET UNITYSDK_OFFSET(0x14B059E0)

namespace offsets {
struct EAHCLJPMCIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85529u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendState_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnemyState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CardGameState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DamageStatisticsState_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_WaveInfoState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BattleDeckID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsPlayerAction_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_WaitingUltraOrderAvatarID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B059F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerAction = 0x14B05940u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerAction = 0x14B05950u;
    static constexpr ::std::uintptr_t kRva_get_WaitingUltraOrderAvatarID = 0x14B05960u;
    static constexpr ::std::uintptr_t kRva_set_WaitingUltraOrderAvatarID = 0x14B05970u;
    static constexpr ::std::uintptr_t kRva_get_BattleDeckID = 0x14B05980u;
    static constexpr ::std::uintptr_t kRva_set_BattleDeckID = 0x14B05990u;
    static constexpr ::std::uintptr_t kRva_get_FriendState = 0x14B059A0u;
    static constexpr ::std::uintptr_t kRva_get_CardGameState = 0x14B059B0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyState = 0x14B059C0u;
    static constexpr ::std::uintptr_t kRva_get_DamageStatisticsState = 0x14B059D0u;
    static constexpr ::std::uintptr_t kRva_get_WaveInfoState = 0x14B059E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAHCLJPMCIG_TypeDefinitionIndex = 85529u;
#pragma pack(push, 1)
class EAHCLJPMCIG : public ::Il2CppObject {
public:
    ::AADIBKNAJJI* m_FriendState_k_u_BackingField; // 0x10
    ::LDMBNFAMCOI* m_EnemyState_k_u_BackingField; // 0x18
    ::HLOHDPOEMDK* m_CardGameState_k_u_BackingField; // 0x20
    ::IIAJFCNCMEB* m_DamageStatisticsState_k_u_BackingField; // 0x28
    ::PNIFMEAJAEB* m_WaveInfoState_k_u_BackingField; // 0x30
    ::System::UInt32 m_BattleDeckID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsPlayerAction_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 m_WaitingUltraOrderAvatarID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B059F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerAction { static constexpr ::std::uintptr_t rva = 0x14B05940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerAction"; using Fn = Fn_get_IsPlayerAction; };
    ::System::Boolean get_IsPlayerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_ISPLAYERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_ISPLAYERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerAction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerAction { static constexpr ::std::uintptr_t rva = 0x14B05950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerAction"; using Fn = Fn_set_IsPlayerAction; };
    ::System::Void set_IsPlayerAction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_SET_ISPLAYERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_SET_ISPLAYERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitingUltraOrderAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingUltraOrderAvatarID { static constexpr ::std::uintptr_t rva = 0x14B05960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingUltraOrderAvatarID"; using Fn = Fn_get_WaitingUltraOrderAvatarID; };
    ::System::UInt32 get_WaitingUltraOrderAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_WAITINGULTRAORDERAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_WAITINGULTRAORDERAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitingUltraOrderAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WaitingUltraOrderAvatarID { static constexpr ::std::uintptr_t rva = 0x14B05970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitingUltraOrderAvatarID"; using Fn = Fn_set_WaitingUltraOrderAvatarID; };
    ::System::Void set_WaitingUltraOrderAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_SET_WAITINGULTRAORDERAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_SET_WAITINGULTRAORDERAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleDeckID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleDeckID { static constexpr ::std::uintptr_t rva = 0x14B05980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleDeckID"; using Fn = Fn_get_BattleDeckID; };
    ::System::UInt32 get_BattleDeckID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_BATTLEDECKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_BATTLEDECKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleDeckID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleDeckID { static constexpr ::std::uintptr_t rva = 0x14B05990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleDeckID"; using Fn = Fn_set_BattleDeckID; };
    ::System::Void set_BattleDeckID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_SET_BATTLEDECKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_SET_BATTLEDECKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendState = ::AADIBKNAJJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendState { static constexpr ::std::uintptr_t rva = 0x14B059A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendState"; using Fn = Fn_get_FriendState; };
    ::AADIBKNAJJI* get_FriendState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_FRIENDSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AADIBKNAJJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_FRIENDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardGameState = ::HLOHDPOEMDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardGameState { static constexpr ::std::uintptr_t rva = 0x14B059B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardGameState"; using Fn = Fn_get_CardGameState; };
    ::HLOHDPOEMDK* get_CardGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_CARDGAMESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLOHDPOEMDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_CARDGAMESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyState = ::LDMBNFAMCOI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyState { static constexpr ::std::uintptr_t rva = 0x14B059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyState"; using Fn = Fn_get_EnemyState; };
    ::LDMBNFAMCOI* get_EnemyState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_ENEMYSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDMBNFAMCOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_ENEMYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageStatisticsState = ::IIAJFCNCMEB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageStatisticsState { static constexpr ::std::uintptr_t rva = 0x14B059D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageStatisticsState"; using Fn = Fn_get_DamageStatisticsState; };
    ::IIAJFCNCMEB* get_DamageStatisticsState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_DAMAGESTATISTICSSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIAJFCNCMEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_DAMAGESTATISTICSSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveInfoState = ::PNIFMEAJAEB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveInfoState { static constexpr ::std::uintptr_t rva = 0x14B059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveInfoState"; using Fn = Fn_get_WaveInfoState; };
    ::PNIFMEAJAEB* get_WaveInfoState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHCLJPMCIG_GET_WAVEINFOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNIFMEAJAEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHCLJPMCIG_GET_WAVEINFOSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAHCLJPMCIG) == 0x48, "EAHCLJPMCIG size mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_FriendState_k_u_BackingField) == 0x10, "EAHCLJPMCIG.m_FriendState_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_EnemyState_k_u_BackingField) == 0x18, "EAHCLJPMCIG.m_EnemyState_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_CardGameState_k_u_BackingField) == 0x20, "EAHCLJPMCIG.m_CardGameState_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_DamageStatisticsState_k_u_BackingField) == 0x28, "EAHCLJPMCIG.m_DamageStatisticsState_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_WaveInfoState_k_u_BackingField) == 0x30, "EAHCLJPMCIG.m_WaveInfoState_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_BattleDeckID_k_u_BackingField) == 0x38, "EAHCLJPMCIG.m_BattleDeckID_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_IsPlayerAction_k_u_BackingField) == 0x3C, "EAHCLJPMCIG.m_IsPlayerAction_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHCLJPMCIG, m_WaitingUltraOrderAvatarID_k_u_BackingField) == 0x40, "EAHCLJPMCIG.m_WaitingUltraOrderAvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
