#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC92BE0)
#define RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC92AE0)

namespace RPG::GameCore {
namespace offsets {
struct SummonEntityPreloadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntityType = 0x10u;
    static constexpr ::std::size_t kField_ConfigID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC92BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC92AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonEntityPreloadConfig_TypeDefinitionIndex = 16936u;
#pragma pack(push, 1)
class SummonEntityPreloadConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EntityType EntityType; // 0x10
    ::System::UInt32 ConfigID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC92BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonEntityPreloadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC92AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonEntityPreloadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonEntityPreloadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONENTITYPRELOADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonEntityPreloadConfig) == 0x18, "SummonEntityPreloadConfig size mismatch");
static_assert(offsetof(SummonEntityPreloadConfig, EntityType) == 0x10, "SummonEntityPreloadConfig.EntityType offset mismatch");
static_assert(offsetof(SummonEntityPreloadConfig, ConfigID) == 0x14, "SummonEntityPreloadConfig.ConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
