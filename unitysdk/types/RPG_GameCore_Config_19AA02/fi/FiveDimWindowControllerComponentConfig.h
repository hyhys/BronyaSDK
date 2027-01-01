#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F782C40)
#define RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F782BF0)
#define RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F782C70)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimWindowControllerComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19612u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x10u;
    static constexpr ::std::size_t kField_CameraID = 0x18u;
    static constexpr ::std::size_t kField_SlotBgPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_WindowSize = 0x28u;
    static constexpr ::std::size_t kField_WindowShakeAmplitude = 0x30u;
    static constexpr ::std::size_t kField_WindowShakeFrequency = 0x34u;
    static constexpr ::std::size_t kField_WindowAnimParamName = 0x38u;
    static constexpr ::std::size_t kField_WindowAnimParamDefaultValue = 0x40u;
    static constexpr ::std::size_t kField_WindowAnimParamHoveringValue = 0x44u;
    static constexpr ::std::size_t kField_WindowAnimParamDraggingValue = 0x48u;
    static constexpr ::std::size_t kField_WindowAnimParamTranslatingValue = 0x4Cu;
    static constexpr ::std::size_t kField_WindowAnimParamHintValue = 0x50u;
    static constexpr ::std::size_t kField_WindowAnimStartHintTrigger = 0x58u;
    static constexpr ::std::size_t kField_WindowPermCodes = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F782C40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F782BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F782C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimWindowControllerComponentConfig_TypeDefinitionIndex = 19612u;
#pragma pack(push, 1)
class FiveDimWindowControllerComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x10
    ::System::UInt32 CameraID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* SlotBgPrefabPath; // 0x20
    ::RPG::MVector2 WindowSize; // 0x28
    ::System::Single WindowShakeAmplitude; // 0x30
    ::System::Single WindowShakeFrequency; // 0x34
    ::System::String* WindowAnimParamName; // 0x38
    ::System::Int32 WindowAnimParamDefaultValue; // 0x40
    ::System::Int32 WindowAnimParamHoveringValue; // 0x44
    ::System::Int32 WindowAnimParamDraggingValue; // 0x48
    ::System::Int32 WindowAnimParamTranslatingValue; // 0x4C
    ::System::Int32 WindowAnimParamHintValue; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* WindowAnimStartHintTrigger; // 0x58
    ::Il2CppArray<::System::Int32>* WindowPermCodes; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F782C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWindowControllerComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F782BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWindowControllerComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWindowControllerComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWindowControllerComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F782C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimWindowControllerComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimWindowControllerComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMWINDOWCONTROLLERCOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimWindowControllerComponentConfig) == 0x68, "FiveDimWindowControllerComponentConfig size mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, BindLevelVarName) == 0x10, "FiveDimWindowControllerComponentConfig.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, CameraID) == 0x18, "FiveDimWindowControllerComponentConfig.CameraID offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, SlotBgPrefabPath) == 0x20, "FiveDimWindowControllerComponentConfig.SlotBgPrefabPath offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowSize) == 0x28, "FiveDimWindowControllerComponentConfig.WindowSize offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowShakeAmplitude) == 0x30, "FiveDimWindowControllerComponentConfig.WindowShakeAmplitude offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowShakeFrequency) == 0x34, "FiveDimWindowControllerComponentConfig.WindowShakeFrequency offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamName) == 0x38, "FiveDimWindowControllerComponentConfig.WindowAnimParamName offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamDefaultValue) == 0x40, "FiveDimWindowControllerComponentConfig.WindowAnimParamDefaultValue offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamHoveringValue) == 0x44, "FiveDimWindowControllerComponentConfig.WindowAnimParamHoveringValue offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamDraggingValue) == 0x48, "FiveDimWindowControllerComponentConfig.WindowAnimParamDraggingValue offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamTranslatingValue) == 0x4C, "FiveDimWindowControllerComponentConfig.WindowAnimParamTranslatingValue offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimParamHintValue) == 0x50, "FiveDimWindowControllerComponentConfig.WindowAnimParamHintValue offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowAnimStartHintTrigger) == 0x58, "FiveDimWindowControllerComponentConfig.WindowAnimStartHintTrigger offset mismatch");
static_assert(offsetof(FiveDimWindowControllerComponentConfig, WindowPermCodes) == 0x60, "FiveDimWindowControllerComponentConfig.WindowPermCodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
