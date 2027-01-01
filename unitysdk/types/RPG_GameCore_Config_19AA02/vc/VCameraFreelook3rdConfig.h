#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3B020)
#define RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD38840)

namespace RPG::GameCore {
namespace offsets {
struct VCameraFreelook3rdConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17006u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExportToJson = 0x10u;
    static constexpr ::std::size_t kField_BaseChangeParam = 0x18u;
    static constexpr ::std::size_t kField_FOVChangeParam = 0x20u;
    static constexpr ::std::size_t kField_ZoomChangeParam = 0x28u;
    static constexpr ::std::size_t kField_AxisYChangeParam = 0x30u;
    static constexpr ::std::size_t kField_DampChangeParam = 0x38u;
    static constexpr ::std::size_t kField_DampChangeParamPriority = 0x40u;
    static constexpr ::std::size_t kField_LookAtOffsetChangeParam = 0x48u;
    static constexpr ::std::size_t kField_ExtraParams = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3B020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD38840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraFreelook3rdConfig_TypeDefinitionIndex = 17006u;
#pragma pack(push, 1)
class VCameraFreelook3rdConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean ExportToJson; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::VCameraFreelook3rdBaseChangeParam* BaseChangeParam; // 0x18
    ::RPG::GameCore::VCameraFloatChangeParam* FOVChangeParam; // 0x20
    ::RPG::GameCore::VCameraFloatChangeParam* ZoomChangeParam; // 0x28
    ::RPG::GameCore::VCameraFloatChangeParam* AxisYChangeParam; // 0x30
    ::RPG::GameCore::VCameraVector3ChangeParam* DampChangeParam; // 0x38
    ::System::Int32 DampChangeParamPriority; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::VCameraVector3ChangeParam* LookAtOffsetChangeParam; // 0x48
    ::RPG::GameCore::VCameraFreelook3rdExtraParams* ExtraParams; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD38840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraFreelook3rdConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraFreelook3rdConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERAFREELOOK3RDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraFreelook3rdConfig) == 0x58, "VCameraFreelook3rdConfig size mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, ExportToJson) == 0x10, "VCameraFreelook3rdConfig.ExportToJson offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, BaseChangeParam) == 0x18, "VCameraFreelook3rdConfig.BaseChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, FOVChangeParam) == 0x20, "VCameraFreelook3rdConfig.FOVChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, ZoomChangeParam) == 0x28, "VCameraFreelook3rdConfig.ZoomChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, AxisYChangeParam) == 0x30, "VCameraFreelook3rdConfig.AxisYChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, DampChangeParam) == 0x38, "VCameraFreelook3rdConfig.DampChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, DampChangeParamPriority) == 0x40, "VCameraFreelook3rdConfig.DampChangeParamPriority offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, LookAtOffsetChangeParam) == 0x48, "VCameraFreelook3rdConfig.LookAtOffsetChangeParam offset mismatch");
static_assert(offsetof(VCameraFreelook3rdConfig, ExtraParams) == 0x50, "VCameraFreelook3rdConfig.ExtraParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
