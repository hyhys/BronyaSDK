#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_VCAMERACONFIGCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3A640)
#define RPG_GAMECORE_VCAMERACONFIGCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3A4F0)
#define RPG_GAMECORE_VCAMERACONFIGCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD3A650)

namespace RPG::GameCore {
namespace offsets {
struct VCameraConfigChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24832u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitCloseupShotFinish = 0x18u;
    static constexpr ::std::size_t kField_CharacterCameraConfigName = 0x20u;
    static constexpr ::std::size_t kField_CharacterCameraTargetType = 0x28u;
    static constexpr ::std::size_t kField_CameraConfig = 0x30u;
    static constexpr ::std::size_t kField_CameraConfigReferenceKey = 0x38u;
    static constexpr ::std::size_t kField_Tag = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3A640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3A4F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD3A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraConfigChange_TypeDefinitionIndex = 24832u;
#pragma pack(push, 1)
class VCameraConfigChange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean WaitCloseupShotFinish; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* CharacterCameraConfigName; // 0x20
    ::RPG::GameCore::TargetEvaluator* CharacterCameraTargetType; // 0x28
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x30
    ::System::String* CameraConfigReferenceKey; // 0x38
    ::RPG::GameCore::JsonEnum* Tag; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIGCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIGCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfigChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraConfigChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIGCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfigChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIGCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfigChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD3A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraConfigChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERACONFIGCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraConfigChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERACONFIGCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraConfigChange) == 0x48, "VCameraConfigChange size mismatch");
static_assert(offsetof(VCameraConfigChange, WaitCloseupShotFinish) == 0x18, "VCameraConfigChange.WaitCloseupShotFinish offset mismatch");
static_assert(offsetof(VCameraConfigChange, CharacterCameraConfigName) == 0x20, "VCameraConfigChange.CharacterCameraConfigName offset mismatch");
static_assert(offsetof(VCameraConfigChange, CharacterCameraTargetType) == 0x28, "VCameraConfigChange.CharacterCameraTargetType offset mismatch");
static_assert(offsetof(VCameraConfigChange, CameraConfig) == 0x30, "VCameraConfigChange.CameraConfig offset mismatch");
static_assert(offsetof(VCameraConfigChange, CameraConfigReferenceKey) == 0x38, "VCameraConfigChange.CameraConfigReferenceKey offset mismatch");
static_assert(offsetof(VCameraConfigChange, Tag) == 0x40, "VCameraConfigChange.Tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
