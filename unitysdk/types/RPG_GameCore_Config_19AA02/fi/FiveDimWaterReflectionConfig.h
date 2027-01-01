#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimWaterReflectionItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F782680)
#define RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F782650)
#define RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F782690)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimWaterReflectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsWaterReflection = 0x10u;
    static constexpr ::std::size_t kField_ItemType = 0x14u;
    static constexpr ::std::size_t kField_SourceEntityID = 0x18u;
    static constexpr ::std::size_t kField_TargetEntityID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F782680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F782650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F782690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimWaterReflectionConfig_TypeDefinitionIndex = 19387u;
#pragma pack(push, 1)
class FiveDimWaterReflectionConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsWaterReflection; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FiveDimWaterReflectionItemType ItemType; // 0x14
    ::System::UInt32 SourceEntityID; // 0x18
    ::System::UInt32 TargetEntityID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F782680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F782650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWaterReflectionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F782690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWaterReflectionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWaterReflectionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWATERREFLECTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimWaterReflectionConfig) == 0x20, "FiveDimWaterReflectionConfig size mismatch");
static_assert(offsetof(FiveDimWaterReflectionConfig, IsWaterReflection) == 0x10, "FiveDimWaterReflectionConfig.IsWaterReflection offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionConfig, ItemType) == 0x14, "FiveDimWaterReflectionConfig.ItemType offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionConfig, SourceEntityID) == 0x18, "FiveDimWaterReflectionConfig.SourceEntityID offset mismatch");
static_assert(offsetof(FiveDimWaterReflectionConfig, TargetEntityID) == 0x1C, "FiveDimWaterReflectionConfig.TargetEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
