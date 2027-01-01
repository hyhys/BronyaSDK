#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F617170)
#define RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F617000)

namespace RPG::GameCore {
namespace offsets {
struct CameraLookAtScreenRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21490u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_InRange = 0x18u;
    static constexpr ::std::size_t kField_OutRange = 0x20u;
    static constexpr ::std::size_t kField_RecoverCurvePath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F617170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F617000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraLookAtScreenRangeConfig_TypeDefinitionIndex = 21490u;
#pragma pack(push, 1)
class CameraLookAtScreenRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::CameraLookAtScreenRange* InRange; // 0x18
    ::RPG::GameCore::CameraLookAtScreenRange* OutRange; // 0x20
    ::System::String* RecoverCurvePath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F617170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraLookAtScreenRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F617000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CameraLookAtScreenRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CameraLookAtScreenRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAMERALOOKATSCREENRANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraLookAtScreenRangeConfig) == 0x30, "CameraLookAtScreenRangeConfig size mismatch");
static_assert(offsetof(CameraLookAtScreenRangeConfig, Enable) == 0x10, "CameraLookAtScreenRangeConfig.Enable offset mismatch");
static_assert(offsetof(CameraLookAtScreenRangeConfig, InRange) == 0x18, "CameraLookAtScreenRangeConfig.InRange offset mismatch");
static_assert(offsetof(CameraLookAtScreenRangeConfig, OutRange) == 0x20, "CameraLookAtScreenRangeConfig.OutRange offset mismatch");
static_assert(offsetof(CameraLookAtScreenRangeConfig, RecoverCurvePath) == 0x28, "CameraLookAtScreenRangeConfig.RecoverCurvePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
