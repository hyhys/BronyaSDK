#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFIOPGBDLCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1718D120)
#define FFIOPGBDLCA_GET_BATTLEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1718CDF0)
#define FFIOPGBDLCA_SET_BATTLEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1718CE00)
#define FFIOPGBDLCA_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0x1718CE10)
#define FFIOPGBDLCA_SET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0x1718CE20)
#define FFIOPGBDLCA_GET_TARGETTURNOWNER_OFFSET UNITYSDK_OFFSET(0x1718CE30)
#define FFIOPGBDLCA_SET_TARGETTURNOWNER_OFFSET UNITYSDK_OFFSET(0x1718CE40)
#define FFIOPGBDLCA_ONHECDIEGPN_OFFSET UNITYSDK_OFFSET(0x1718CE50)
#define FFIOPGBDLCA_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x1718CF20)
#define FFIOPGBDLCA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1718D0D0)
#define FFIOPGBDLCA_FGBILEBHCDB_OFFSET UNITYSDK_OFFSET(0x1718CF90)

namespace offsets {
struct FFIOPGBDLCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63568u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTurnOwner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GameMode_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718D120u;
    static constexpr ::std::uintptr_t kRva_get_BattleInstance = 0x1718CDF0u;
    static constexpr ::std::uintptr_t kRva_set_BattleInstance = 0x1718CE00u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0x1718CE10u;
    static constexpr ::std::uintptr_t kRva_set_GameMode = 0x1718CE20u;
    static constexpr ::std::uintptr_t kRva_get_TargetTurnOwner = 0x1718CE30u;
    static constexpr ::std::uintptr_t kRva_set_TargetTurnOwner = 0x1718CE40u;
    static constexpr ::std::uintptr_t kRva_ONHECDIEGPN = 0x1718CE50u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x1718CF20u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1718D0D0u;
    static constexpr ::std::uintptr_t kRva_FGBILEBHCDB = 0x1718CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIOPGBDLCA_TypeDefinitionIndex = 63568u;
#pragma pack(push, 1)
class FFIOPGBDLCA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_TargetTurnOwner_k_u_BackingField; // 0x10
    ::RPG::GameCore::BattleInstance* m_BattleInstance_k_u_BackingField; // 0x18
    ::RPG::GameCore::TurnBasedGameMode* m_GameMode_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleInstance = ::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleInstance { static constexpr ::std::uintptr_t rva = 0x1718CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleInstance"; using Fn = Fn_get_BattleInstance; };
    ::RPG::GameCore::BattleInstance* get_BattleInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_GET_BATTLEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_GET_BATTLEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleInstance = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_set_BattleInstance { static constexpr ::std::uintptr_t rva = 0x1718CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleInstance"; using Fn = Fn_set_BattleInstance; };
    ::System::Void set_BattleInstance(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_SET_BATTLEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_SET_BATTLEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameMode = ::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0x1718CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::RPG::GameCore::TurnBasedGameMode* get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_GET_GAMEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameMode = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook_set_GameMode { static constexpr ::std::uintptr_t rva = 0x1718CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameMode"; using Fn = Fn_set_GameMode; };
    ::System::Void set_GameMode(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_SET_GAMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_SET_GAMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTurnOwner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTurnOwner { static constexpr ::std::uintptr_t rva = 0x1718CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTurnOwner"; using Fn = Fn_get_TargetTurnOwner; };
    ::RPG::GameCore::GameEntity* get_TargetTurnOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_GET_TARGETTURNOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_GET_TARGETTURNOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTurnOwner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetTurnOwner { static constexpr ::std::uintptr_t rva = 0x1718CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTurnOwner"; using Fn = Fn_set_TargetTurnOwner; };
    ::System::Void set_TargetTurnOwner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_SET_TARGETTURNOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_SET_TARGETTURNOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONHECDIEGPN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONHECDIEGPN { static constexpr ::std::uintptr_t rva = 0x1718CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHECDIEGPN"; using Fn = Fn_ONHECDIEGPN; };
    ::System::Boolean ONHECDIEGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_ONHECDIEGPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_ONHECDIEGPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x1718CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::GameCore::BattleInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1718D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGBILEBHCDB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FGBILEBHCDB { static constexpr ::std::uintptr_t rva = 0x1718CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBILEBHCDB"; using Fn = Fn_FGBILEBHCDB; };
    ::RPG::GameCore::GameEntity* FGBILEBHCDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIOPGBDLCA_FGBILEBHCDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIOPGBDLCA_FGBILEBHCDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIOPGBDLCA) == 0x28, "FFIOPGBDLCA size mismatch");
static_assert(offsetof(FFIOPGBDLCA, m_TargetTurnOwner_k_u_BackingField) == 0x10, "FFIOPGBDLCA.m_TargetTurnOwner_k_u_BackingField offset mismatch");
static_assert(offsetof(FFIOPGBDLCA, m_BattleInstance_k_u_BackingField) == 0x18, "FFIOPGBDLCA.m_BattleInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(FFIOPGBDLCA, m_GameMode_k_u_BackingField) == 0x20, "FFIOPGBDLCA.m_GameMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
