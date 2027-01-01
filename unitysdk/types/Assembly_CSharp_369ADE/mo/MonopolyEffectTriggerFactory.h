#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0xEC8ECA0)
#define RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET_2 UNITYSDK_OFFSET(0xEC8FC40)
#define RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATEADDITEMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC8F070)
#define RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATESUBITEMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC8F600)
#define RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_FETCHTELEPORTTRIGGER_OFFSET UNITYSDK_OFFSET(0xEC8FA00)

namespace RPG::Client {
namespace offsets {
struct MonopolyEffectTriggerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69362u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateTrigger = 0xEC8ECA0u;
    static constexpr ::std::uintptr_t kRva_CreateTrigger_2 = 0xEC8FC40u;
    static constexpr ::std::uintptr_t kRva_m_CreateAddItemTrigger = 0xEC8F070u;
    static constexpr ::std::uintptr_t kRva_m_CreateSubItemTrigger = 0xEC8F600u;
    static constexpr ::std::uintptr_t kRva_m_FetchTeleportTrigger = 0xEC8FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEffectTriggerFactory_TypeDefinitionIndex = 69362u;
#pragma pack(push, 1)
class MonopolyEffectTriggerFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateTrigger = ::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_CreateTrigger { static constexpr ::std::uintptr_t rva = 0xEC8ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrigger"; using Fn = Fn_CreateTrigger; };
    static ::RPG::Client::IMonopolyVisualEffectTrigger* CreateTrigger(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateTrigger_2 = ::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::RPG::Client::MonopolyEffectTriggerType, const ::MethodInfo*);
    struct Hook_CreateTrigger_2 { static constexpr ::std::uintptr_t rva = 0xEC8FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrigger"; using Fn = Fn_CreateTrigger_2; };
    static ::RPG::Client::IMonopolyVisualEffectTrigger* CreateTrigger_2(::RPG::Client::MonopolyEffectTriggerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::RPG::Client::MonopolyEffectTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATETRIGGER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateAddItemTrigger = ::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_m_CreateAddItemTrigger { static constexpr ::std::uintptr_t rva = 0xEC8F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateAddItemTrigger"; using Fn = Fn_m_CreateAddItemTrigger; };
    static ::RPG::Client::IMonopolyVisualEffectTrigger* m_CreateAddItemTrigger(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATEADDITEMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATEADDITEMTRIGGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateSubItemTrigger = ::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_m_CreateSubItemTrigger { static constexpr ::std::uintptr_t rva = 0xEC8F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubItemTrigger"; using Fn = Fn_m_CreateSubItemTrigger; };
    static ::RPG::Client::IMonopolyVisualEffectTrigger* m_CreateSubItemTrigger(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATESUBITEMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_CREATESUBITEMTRIGGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FetchTeleportTrigger = ::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_m_FetchTeleportTrigger { static constexpr ::std::uintptr_t rva = 0xEC8FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchTeleportTrigger"; using Fn = Fn_m_FetchTeleportTrigger; };
    static ::RPG::Client::IMonopolyVisualEffectTrigger* m_FetchTeleportTrigger(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_FETCHTELEPORTTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMonopolyVisualEffectTrigger* (*)(::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEFFECTTRIGGERFACTORY_FETCHTELEPORTTRIGGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEffectTriggerFactory) == 0x10, "MonopolyEffectTriggerFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
