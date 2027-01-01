#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4460)
#define RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A3BC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCModelPresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EyeCtrlKey = 0x10u;
    static constexpr ::std::size_t kField_FaceExpressionKey = 0x18u;
    static constexpr ::std::size_t kField_EyeBloomKey = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A3BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCModelPresetConfig_TypeDefinitionIndex = 18062u;
#pragma pack(push, 1)
class LevelNPCModelPresetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EyeCtrlKey; // 0x10
    ::System::String* FaceExpressionKey; // 0x18
    ::System::String* EyeBloomKey; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCModelPresetConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCModelPresetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCModelPresetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCMODELPRESETCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCModelPresetConfig) == 0x28, "LevelNPCModelPresetConfig size mismatch");
static_assert(offsetof(LevelNPCModelPresetConfig, EyeCtrlKey) == 0x10, "LevelNPCModelPresetConfig.EyeCtrlKey offset mismatch");
static_assert(offsetof(LevelNPCModelPresetConfig, FaceExpressionKey) == 0x18, "LevelNPCModelPresetConfig.FaceExpressionKey offset mismatch");
static_assert(offsetof(LevelNPCModelPresetConfig, EyeBloomKey) == 0x20, "LevelNPCModelPresetConfig.EyeBloomKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
