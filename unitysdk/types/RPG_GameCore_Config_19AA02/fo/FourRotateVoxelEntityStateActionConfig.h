#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78D5C0)
#define RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78D3C0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelEntityStateActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17545u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitEvent = 0x10u;
    static constexpr ::std::size_t kField_EnterEvent = 0x18u;
    static constexpr ::std::size_t kField_ExitEvent = 0x20u;
    static constexpr ::std::size_t kField_InitActionConfigs = 0x28u;
    static constexpr ::std::size_t kField_EnterActionConfigs = 0x30u;
    static constexpr ::std::size_t kField_ExitActionConfigs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78D5C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78D3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelEntityStateActionConfig_TypeDefinitionIndex = 17545u;
#pragma pack(push, 1)
class FourRotateVoxelEntityStateActionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameEvent* InitEvent; // 0x10
    ::RPG::GameCore::LittleGameEvent* EnterEvent; // 0x18
    ::RPG::GameCore::LittleGameEvent* ExitEvent; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* InitActionConfigs; // 0x28
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* EnterActionConfigs; // 0x30
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* ExitActionConfigs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelEntityStateActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelEntityStateActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELENTITYSTATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelEntityStateActionConfig) == 0x40, "FourRotateVoxelEntityStateActionConfig size mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, InitEvent) == 0x10, "FourRotateVoxelEntityStateActionConfig.InitEvent offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, EnterEvent) == 0x18, "FourRotateVoxelEntityStateActionConfig.EnterEvent offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, ExitEvent) == 0x20, "FourRotateVoxelEntityStateActionConfig.ExitEvent offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, InitActionConfigs) == 0x28, "FourRotateVoxelEntityStateActionConfig.InitActionConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, EnterActionConfigs) == 0x30, "FourRotateVoxelEntityStateActionConfig.EnterActionConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelEntityStateActionConfig, ExitActionConfigs) == 0x38, "FourRotateVoxelEntityStateActionConfig.ExitActionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
