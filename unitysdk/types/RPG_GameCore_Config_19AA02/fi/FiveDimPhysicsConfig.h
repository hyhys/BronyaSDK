#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F770570)
#define RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7609D0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPhysicsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17454u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FixedUpdateProxyPrefabPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F770570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7609D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPhysicsConfig_TypeDefinitionIndex = 17454u;
#pragma pack(push, 1)
class FiveDimPhysicsConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FixedUpdateProxyPrefabPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F770570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPhysicsConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7609D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPhysicsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPhysicsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPHYSICSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPhysicsConfig) == 0x18, "FiveDimPhysicsConfig size mismatch");
static_assert(offsetof(FiveDimPhysicsConfig, FixedUpdateProxyPrefabPath) == 0x10, "FiveDimPhysicsConfig.FixedUpdateProxyPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
