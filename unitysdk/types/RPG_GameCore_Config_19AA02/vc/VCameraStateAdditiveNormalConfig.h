#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"

#define RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3BFF0)
#define RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD39F50)

namespace RPG::GameCore {
namespace offsets {
struct VCameraStateAdditiveNormalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_CameraState = 0x14u;
    static constexpr ::std::size_t kField_NeedClear = 0x18u;
    static constexpr ::std::size_t kField_AdditiveNormalConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3BFF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD39F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraStateAdditiveNormalConfig_TypeDefinitionIndex = 17023u;
#pragma pack(push, 1)
class VCameraStateAdditiveNormalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::VCameraState CameraState; // 0x14
    ::System::Boolean NeedClear; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::VCameraNormalConfig* AdditiveNormalConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraStateAdditiveNormalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD39F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraStateAdditiveNormalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraStateAdditiveNormalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERASTATEADDITIVENORMALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraStateAdditiveNormalConfig) == 0x28, "VCameraStateAdditiveNormalConfig size mismatch");
static_assert(offsetof(VCameraStateAdditiveNormalConfig, ExportToJson) == 0x10, "VCameraStateAdditiveNormalConfig.ExportToJson offset mismatch");
static_assert(offsetof(VCameraStateAdditiveNormalConfig, CameraState) == 0x14, "VCameraStateAdditiveNormalConfig.CameraState offset mismatch");
static_assert(offsetof(VCameraStateAdditiveNormalConfig, NeedClear) == 0x18, "VCameraStateAdditiveNormalConfig.NeedClear offset mismatch");
static_assert(offsetof(VCameraStateAdditiveNormalConfig, AdditiveNormalConfig) == 0x20, "VCameraStateAdditiveNormalConfig.AdditiveNormalConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
