#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F790BA0)
#define RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F790AF0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelPlayerEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FiveDimEffectConfig = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F790BA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F790AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelPlayerEffectConfig_TypeDefinitionIndex = 17517u;
#pragma pack(push, 1)
class FourRotateVoxelPlayerEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimPlayerEffectConfig* FiveDimEffectConfig; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F790BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayerEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F790AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPlayerEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayerEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelPlayerEffectConfig) == 0x18, "FourRotateVoxelPlayerEffectConfig size mismatch");
static_assert(offsetof(FourRotateVoxelPlayerEffectConfig, FiveDimEffectConfig) == 0x10, "FourRotateVoxelPlayerEffectConfig.FiveDimEffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
