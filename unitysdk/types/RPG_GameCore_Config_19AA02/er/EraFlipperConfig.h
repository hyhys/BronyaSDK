#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ERAFLIPPERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F722720)
#define RPG_GAMECORE_ERAFLIPPERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F722560)

namespace RPG::GameCore {
namespace offsets {
struct EraFlipperConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17400u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorDefaultEraState = 0x10u;
    static constexpr ::std::size_t kField_EraRegions = 0x18u;
    static constexpr ::std::size_t kField_FrozeDefaultState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F722720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F722560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperConfig_TypeDefinitionIndex = 17400u;
#pragma pack(push, 1)
class EraFlipperConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EraStateType FloorDefaultEraState; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::EraRegion*>* EraRegions; // 0x18
    ::System::Boolean FrozeDefaultState; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F722720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPPERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPPERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipperConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F722560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EraFlipperConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPPERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipperConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPPERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperConfig) == 0x28, "EraFlipperConfig size mismatch");
static_assert(offsetof(EraFlipperConfig, FloorDefaultEraState) == 0x10, "EraFlipperConfig.FloorDefaultEraState offset mismatch");
static_assert(offsetof(EraFlipperConfig, EraRegions) == 0x18, "EraFlipperConfig.EraRegions offset mismatch");
static_assert(offsetof(EraFlipperConfig, FrozeDefaultState) == 0x20, "EraFlipperConfig.FrozeDefaultState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
