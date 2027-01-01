#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIG_OFFSET UNITYSDK_OFFSET(0xDC8B4B0)
#define RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIGS_OFFSET UNITYSDK_OFFSET(0xDC8B500)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct CardFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateCardConfig = 0xDC8B4B0u;
    static constexpr ::std::uintptr_t kRva_CreateCardConfigs = 0xDC8B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CardFactory_TypeDefinitionIndex = 79800u;
#pragma pack(push, 1)
class CardFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateCardConfig = ::RPG::Client::ChenLingBattle::CardConfig* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateCardConfig { static constexpr ::std::uintptr_t rva = 0xDC8B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCardConfig"; using Fn = Fn_CreateCardConfig; };
    static ::RPG::Client::ChenLingBattle::CardConfig* CreateCardConfig(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::CardConfig* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateCardConfigs = ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateCardConfigs { static constexpr ::std::uintptr_t rva = 0xDC8B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCardConfigs"; using Fn = Fn_CreateCardConfigs; };
    static ::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* CreateCardConfigs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::CardConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CARDFACTORY_CREATECARDCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CardFactory) == 0x10, "CardFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
