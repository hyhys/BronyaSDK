#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERSPIRITTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xD9F85F0)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERMONSTERTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xD9F8820)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_TRYGETAETHERTYPECONFIG_OFFSET UNITYSDK_OFFSET(0xD9F8A50)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYATTACKER_OFFSET UNITYSDK_OFFSET(0xD9F8AB0)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYATTACKER_OFFSET UNITYSDK_OFFSET(0xD9F8CB0)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYTYPE_OFFSET UNITYSDK_OFFSET(0xD9F8C30)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xD9F8E30)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISMONSTERHASCUTIN_OFFSET UNITYSDK_OFFSET(0xD9F8EB0)
#define RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISNEXTTURNOWNERMONSTERHASCUTIN_OFFSET UNITYSDK_OFFSET(0xD9F8FD0)

namespace RPG::Client {
namespace offsets {
struct BattleAetherDivideUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74589u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAetherSpiritTypeConfig = 0xD9F85F0u;
    static constexpr ::std::uintptr_t kRva_GetAetherMonsterTypeConfig = 0xD9F8820u;
    static constexpr ::std::uintptr_t kRva_TryGetAetherTypeConfig = 0xD9F8A50u;
    static constexpr ::std::uintptr_t kRva_IsCounterByAttacker = 0xD9F8AB0u;
    static constexpr ::std::uintptr_t kRva_IsPersistByAttacker = 0xD9F8CB0u;
    static constexpr ::std::uintptr_t kRva_IsCounterByType = 0xD9F8C30u;
    static constexpr ::std::uintptr_t kRva_IsPersistByType = 0xD9F8E30u;
    static constexpr ::std::uintptr_t kRva_IsMonsterHasCutIn = 0xD9F8EB0u;
    static constexpr ::std::uintptr_t kRva_IsNextTurnOwnerMonsterHasCutin = 0xD9F8FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAetherDivideUtils_TypeDefinitionIndex = 74589u;
#pragma pack(push, 1)
class BattleAetherDivideUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAetherSpiritTypeConfig = ::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAetherSpiritTypeConfig { static constexpr ::std::uintptr_t rva = 0xD9F85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherSpiritTypeConfig"; using Fn = Fn_GetAetherSpiritTypeConfig; };
    static ::RPG::GameCore::AetherSpiritTypeRow* GetAetherSpiritTypeConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERSPIRITTYPECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERSPIRITTYPECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAetherMonsterTypeConfig = ::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAetherMonsterTypeConfig { static constexpr ::std::uintptr_t rva = 0xD9F8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherMonsterTypeConfig"; using Fn = Fn_GetAetherMonsterTypeConfig; };
    static ::RPG::GameCore::AetherSpiritTypeRow* GetAetherMonsterTypeConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERMONSTERTYPECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_GETAETHERMONSTERTYPECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetAetherTypeConfig = ::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_TryGetAetherTypeConfig { static constexpr ::std::uintptr_t rva = 0xD9F8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAetherTypeConfig"; using Fn = Fn_TryGetAetherTypeConfig; };
    static ::RPG::GameCore::AetherSpiritTypeRow* TryGetAetherTypeConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_TRYGETAETHERTYPECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritTypeRow* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_TRYGETAETHERTYPECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCounterByAttacker = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsCounterByAttacker { static constexpr ::std::uintptr_t rva = 0xD9F8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCounterByAttacker"; using Fn = Fn_IsCounterByAttacker; };
    static ::System::Boolean IsCounterByAttacker(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYATTACKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYATTACKER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPersistByAttacker = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsPersistByAttacker { static constexpr ::std::uintptr_t rva = 0xD9F8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPersistByAttacker"; using Fn = Fn_IsPersistByAttacker; };
    static ::System::Boolean IsPersistByAttacker(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYATTACKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYATTACKER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCounterByType = ::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*);
    struct Hook_IsCounterByType { static constexpr ::std::uintptr_t rva = 0xD9F8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCounterByType"; using Fn = Fn_IsCounterByType; };
    static ::System::Boolean IsCounterByType(::RPG::GameCore::AetherSpiritType a1, ::RPG::GameCore::AetherSpiritType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISCOUNTERBYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPersistByType = ::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*);
    struct Hook_IsPersistByType { static constexpr ::std::uintptr_t rva = 0xD9F8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPersistByType"; using Fn = Fn_IsPersistByType; };
    static ::System::Boolean IsPersistByType(::RPG::GameCore::AetherSpiritType a1, ::RPG::GameCore::AetherSpiritType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISPERSISTBYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMonsterHasCutIn = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsMonsterHasCutIn { static constexpr ::std::uintptr_t rva = 0xD9F8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterHasCutIn"; using Fn = Fn_IsMonsterHasCutIn; };
    static ::System::Boolean IsMonsterHasCutIn(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISMONSTERHASCUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISMONSTERHASCUTIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNextTurnOwnerMonsterHasCutin = ::System::Boolean (*)(::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook_IsNextTurnOwnerMonsterHasCutin { static constexpr ::std::uintptr_t rva = 0xD9F8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNextTurnOwnerMonsterHasCutin"; using Fn = Fn_IsNextTurnOwnerMonsterHasCutin; };
    static ::System::Boolean IsNextTurnOwnerMonsterHasCutin(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISNEXTTURNOWNERMONSTERHASCUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEAETHERDIVIDEUTILS_ISNEXTTURNOWNERMONSTERHASCUTIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAetherDivideUtils) == 0x10, "BattleAetherDivideUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
