#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F790D90)
#define RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F790D60)
#define RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F790DA0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelPortalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17533u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPortal = 0x10u;
    static constexpr ::std::size_t kField_IsPortalByAction = 0x11u;
    static constexpr ::std::size_t kField_OnPortalActionConfigs = 0x18u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x20u;
    static constexpr ::std::size_t kField_Target = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F790D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F790D60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F790DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelPortalConfig_TypeDefinitionIndex = 17533u;
#pragma pack(push, 1)
class FourRotateVoxelPortalConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPortal; // 0x10
    ::System::Boolean IsPortalByAction; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* OnPortalActionConfigs; // 0x18
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x20
    ::RPG::GameCore::FourRotateVoxelPortalTarget* Target; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F790D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F790D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPortalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F790DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPortalConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPortalConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPORTALCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelPortalConfig) == 0x30, "FourRotateVoxelPortalConfig size mismatch");
static_assert(offsetof(FourRotateVoxelPortalConfig, IsPortal) == 0x10, "FourRotateVoxelPortalConfig.IsPortal offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalConfig, IsPortalByAction) == 0x11, "FourRotateVoxelPortalConfig.IsPortalByAction offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalConfig, OnPortalActionConfigs) == 0x18, "FourRotateVoxelPortalConfig.OnPortalActionConfigs offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalConfig, InteractButtonConfig) == 0x20, "FourRotateVoxelPortalConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelPortalConfig, Target) == 0x28, "FourRotateVoxelPortalConfig.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
