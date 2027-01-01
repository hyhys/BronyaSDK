#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64FF10)
#define RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64D1A0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesVCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19208u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraCenterFollowOffset = 0x10u;
    static constexpr ::std::size_t kField_CameraCenterLookAtOffset = 0x1Cu;
    static constexpr ::std::size_t kField_CameraFOV = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64FF10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesVCameraConfig_TypeDefinitionIndex = 19208u;
#pragma pack(push, 1)
class ChenLingFesVCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 CameraCenterFollowOffset; // 0x10
    ::RPG::MVector3 CameraCenterLookAtOffset; // 0x1C
    ::System::Single CameraFOV; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesVCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesVCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesVCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESVCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesVCameraConfig) == 0x30, "ChenLingFesVCameraConfig size mismatch");
static_assert(offsetof(ChenLingFesVCameraConfig, CameraCenterFollowOffset) == 0x10, "ChenLingFesVCameraConfig.CameraCenterFollowOffset offset mismatch");
static_assert(offsetof(ChenLingFesVCameraConfig, CameraCenterLookAtOffset) == 0x1C, "ChenLingFesVCameraConfig.CameraCenterLookAtOffset offset mismatch");
static_assert(offsetof(ChenLingFesVCameraConfig, CameraFOV) == 0x28, "ChenLingFesVCameraConfig.CameraFOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
