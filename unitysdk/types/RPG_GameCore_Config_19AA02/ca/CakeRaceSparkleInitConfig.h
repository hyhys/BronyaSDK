#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F613BF0)
#define RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F611330)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceSparkleInitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19206u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridX = 0x10u;
    static constexpr ::std::size_t kField_GridZ = 0x14u;
    static constexpr ::std::size_t kField_Y = 0x18u;
    static constexpr ::std::size_t kField_ForbiddenAppearCell = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F613BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F611330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceSparkleInitConfig_TypeDefinitionIndex = 19206u;
#pragma pack(push, 1)
class CakeRaceSparkleInitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GridX; // 0x10
    ::System::UInt32 GridZ; // 0x14
    ::System::Int32 Y; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::CakeRaceCellType>* ForbiddenAppearCell; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F613BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceSparkleInitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F611330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceSparkleInitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceSparkleInitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACESPARKLEINITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceSparkleInitConfig) == 0x28, "CakeRaceSparkleInitConfig size mismatch");
static_assert(offsetof(CakeRaceSparkleInitConfig, GridX) == 0x10, "CakeRaceSparkleInitConfig.GridX offset mismatch");
static_assert(offsetof(CakeRaceSparkleInitConfig, GridZ) == 0x14, "CakeRaceSparkleInitConfig.GridZ offset mismatch");
static_assert(offsetof(CakeRaceSparkleInitConfig, Y) == 0x18, "CakeRaceSparkleInitConfig.Y offset mismatch");
static_assert(offsetof(CakeRaceSparkleInitConfig, ForbiddenAppearCell) == 0x20, "CakeRaceSparkleInitConfig.ForbiddenAppearCell offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
