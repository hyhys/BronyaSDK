#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETSINGLEBLOCKSTYLE_OFFSET UNITYSDK_OFFSET(0xDA4B3D0)
#define RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETMECHANICSHIELDSTYLE_OFFSET UNITYSDK_OFFSET(0xDA4B440)

namespace RPG::Client {
namespace offsets {
struct BehaviorFlagShieldStyleFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MechanicShieldStyle = 0x6ABF0u;
    static constexpr ::std::uint32_t kStatic_m_SingleBlockStyle = 0x6ABF8u;
    static constexpr ::std::uintptr_t kRva_GetSingleBlockStyle = 0xDA4B3D0u;
    static constexpr ::std::uintptr_t kRva_GetMechanicShieldStyle = 0xDA4B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BehaviorFlagShieldStyleFactory_TypeDefinitionIndex = 74985u;
#pragma pack(push, 1)
class BehaviorFlagShieldStyleFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleMonsterMechanicShieldStyle** StaticGet_m_MechanicShieldStyle() noexcept {
        return reinterpret_cast<::RPG::Client::BattleMonsterMechanicShieldStyle**>(::Il2CppClass::GetStaticFieldFromIndex(BehaviorFlagShieldStyleFactory_TypeDefinitionIndex, 0x6ABF0u));
    }
    [[nodiscard]] static ::RPG::Client::BattleMonsterSingleBlockStyle** StaticGet_m_SingleBlockStyle() noexcept {
        return reinterpret_cast<::RPG::Client::BattleMonsterSingleBlockStyle**>(::Il2CppClass::GetStaticFieldFromIndex(BehaviorFlagShieldStyleFactory_TypeDefinitionIndex, 0x6ABF8u));
    }
    using Fn_GetSingleBlockStyle = ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(const ::MethodInfo*);
    struct Hook_GetSingleBlockStyle { static constexpr ::std::uintptr_t rva = 0xDA4B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingleBlockStyle"; using Fn = Fn_GetSingleBlockStyle; };
    static ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* GetSingleBlockStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETSINGLEBLOCKSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETSINGLEBLOCKSTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMechanicShieldStyle = ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(const ::MethodInfo*);
    struct Hook_GetMechanicShieldStyle { static constexpr ::std::uintptr_t rva = 0xDA4B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMechanicShieldStyle"; using Fn = Fn_GetMechanicShieldStyle; };
    static ::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* GetMechanicShieldStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETMECHANICSHIELDSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBattleMonsterBehaviorFlagShieldStyle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BEHAVIORFLAGSHIELDSTYLEFACTORY_GETMECHANICSHIELDSTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BehaviorFlagShieldStyleFactory) == 0x10, "BehaviorFlagShieldStyleFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
