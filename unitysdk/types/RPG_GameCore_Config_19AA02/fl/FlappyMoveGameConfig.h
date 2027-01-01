#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameConstConfig.h"

#define RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F783280)
#define RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F783250)
#define RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F783290)

namespace RPG::GameCore {
namespace offsets {
struct FlappyMoveGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17510u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitialHorizoneSpeed = 0x10u;
    static constexpr ::std::size_t kField_MaxHorizoneSpeed = 0x14u;
    static constexpr ::std::size_t kField_Gravity = 0x18u;
    static constexpr ::std::size_t kField_Accelerate = 0x1Cu;
    static constexpr ::std::size_t kField_PipeBlockConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F783280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F783250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F783290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlappyMoveGameConfig_TypeDefinitionIndex = 17510u;
#pragma pack(push, 1)
class FlappyMoveGameConfig : public ::RPG::GameCore::LittleGameConstConfig {
public:
    ::System::Single InitialHorizoneSpeed; // 0x10
    ::System::Single MaxHorizoneSpeed; // 0x14
    ::System::Single Gravity; // 0x18
    ::System::Single Accelerate; // 0x1C
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FiveDimFlappyPipeBlockConfig*>* PipeBlockConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F783280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyMoveGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F783250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FlappyMoveGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyMoveGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyMoveGameConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F783290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FlappyMoveGameConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FlappyMoveGameConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FLAPPYMOVEGAMECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlappyMoveGameConfig) == 0x28, "FlappyMoveGameConfig size mismatch");
static_assert(offsetof(FlappyMoveGameConfig, InitialHorizoneSpeed) == 0x10, "FlappyMoveGameConfig.InitialHorizoneSpeed offset mismatch");
static_assert(offsetof(FlappyMoveGameConfig, MaxHorizoneSpeed) == 0x14, "FlappyMoveGameConfig.MaxHorizoneSpeed offset mismatch");
static_assert(offsetof(FlappyMoveGameConfig, Gravity) == 0x18, "FlappyMoveGameConfig.Gravity offset mismatch");
static_assert(offsetof(FlappyMoveGameConfig, Accelerate) == 0x1C, "FlappyMoveGameConfig.Accelerate offset mismatch");
static_assert(offsetof(FlappyMoveGameConfig, PipeBlockConfig) == 0x20, "FlappyMoveGameConfig.PipeBlockConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
