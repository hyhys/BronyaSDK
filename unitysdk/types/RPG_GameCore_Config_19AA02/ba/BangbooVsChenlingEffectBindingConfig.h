#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingEffectDuplicatePolicy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB980)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F67B0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEffectBindingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17265u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_PositionOffset = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x24u;
    static constexpr ::std::size_t kField_InstanceKey = 0x28u;
    static constexpr ::std::size_t kField_MaxInstancesPerUnit = 0x30u;
    static constexpr ::std::size_t kField_DuplicatePolicy = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FB980u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F67B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEffectBindingConfig_TypeDefinitionIndex = 17265u;
#pragma pack(push, 1)
class BangbooVsChenlingEffectBindingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffectPath; // 0x10
    ::RPG::MVector3 PositionOffset; // 0x18
    ::System::Single Scale; // 0x24
    ::System::String* InstanceKey; // 0x28
    ::System::UInt32 MaxInstancesPerUnit; // 0x30
    ::RPG::GameCore::BangbooVsChenlingEffectDuplicatePolicy DuplicatePolicy; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEFFECTBINDINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEffectBindingConfig) == 0x38, "BangbooVsChenlingEffectBindingConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, EffectPath) == 0x10, "BangbooVsChenlingEffectBindingConfig.EffectPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, PositionOffset) == 0x18, "BangbooVsChenlingEffectBindingConfig.PositionOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, Scale) == 0x24, "BangbooVsChenlingEffectBindingConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, InstanceKey) == 0x28, "BangbooVsChenlingEffectBindingConfig.InstanceKey offset mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, MaxInstancesPerUnit) == 0x30, "BangbooVsChenlingEffectBindingConfig.MaxInstancesPerUnit offset mismatch");
static_assert(offsetof(BangbooVsChenlingEffectBindingConfig, DuplicatePolicy) == 0x34, "BangbooVsChenlingEffectBindingConfig.DuplicatePolicy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
