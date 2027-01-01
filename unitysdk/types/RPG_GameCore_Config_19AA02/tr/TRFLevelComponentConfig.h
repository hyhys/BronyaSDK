#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCAC870)
#define RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCAC810)
#define RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCAC880)

namespace RPG::GameCore {
namespace offsets {
struct TRFLevelComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stages = 0x10u;
    static constexpr ::std::size_t kField_GridWidth = 0x18u;
    static constexpr ::std::size_t kField_GridHeight = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCAC870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCAC810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCAC880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TRFLevelComponentConfig_TypeDefinitionIndex = 19688u;
#pragma pack(push, 1)
class TRFLevelComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TRFStageConfig*>* Stages; // 0x10
    ::System::Single GridWidth; // 0x18
    ::System::Single GridHeight; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCAC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFLevelComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCAC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFLevelComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFLevelComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFLevelComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCAC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TRFLevelComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TRFLevelComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRFLEVELCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TRFLevelComponentConfig) == 0x20, "TRFLevelComponentConfig size mismatch");
static_assert(offsetof(TRFLevelComponentConfig, Stages) == 0x10, "TRFLevelComponentConfig.Stages offset mismatch");
static_assert(offsetof(TRFLevelComponentConfig, GridWidth) == 0x18, "TRFLevelComponentConfig.GridWidth offset mismatch");
static_assert(offsetof(TRFLevelComponentConfig, GridHeight) == 0x1C, "TRFLevelComponentConfig.GridHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
