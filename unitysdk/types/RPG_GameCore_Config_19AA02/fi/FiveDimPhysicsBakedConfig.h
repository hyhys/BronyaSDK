#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F770560)
#define RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76AF30)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPhysicsBakedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17432u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CapsuleRadius = 0x10u;
    static constexpr ::std::size_t kField_CapsuleHeight = 0x14u;
    static constexpr ::std::size_t kField_CapsuleCrouchHeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F770560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76AF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPhysicsBakedConfig_TypeDefinitionIndex = 17432u;
#pragma pack(push, 1)
class FiveDimPhysicsBakedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CapsuleRadius; // 0x10
    ::System::Single CapsuleHeight; // 0x14
    ::System::Single CapsuleCrouchHeight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F770560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPhysicsBakedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPhysicsBakedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPhysicsBakedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPHYSICSBAKEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPhysicsBakedConfig) == 0x20, "FiveDimPhysicsBakedConfig size mismatch");
static_assert(offsetof(FiveDimPhysicsBakedConfig, CapsuleRadius) == 0x10, "FiveDimPhysicsBakedConfig.CapsuleRadius offset mismatch");
static_assert(offsetof(FiveDimPhysicsBakedConfig, CapsuleHeight) == 0x14, "FiveDimPhysicsBakedConfig.CapsuleHeight offset mismatch");
static_assert(offsetof(FiveDimPhysicsBakedConfig, CapsuleCrouchHeight) == 0x18, "FiveDimPhysicsBakedConfig.CapsuleCrouchHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
