#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E8670)
#define RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E8570)

namespace RPG::GameCore {
namespace offsets {
struct MainMissionPerformanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19837u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E8670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainMissionPerformanceConfig_TypeDefinitionIndex = 19837u;
#pragma pack(push, 1)
class MainMissionPerformanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MainMissionSortedItem*>* MainMissionMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionPerformanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MainMissionPerformanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MainMissionPerformanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAINMISSIONPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainMissionPerformanceConfig) == 0x18, "MainMissionPerformanceConfig size mismatch");
static_assert(offsetof(MainMissionPerformanceConfig, MainMissionMap) == 0x10, "MainMissionPerformanceConfig.MainMissionMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
