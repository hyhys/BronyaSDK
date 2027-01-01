#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F671A90)
#define RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6718B0)

namespace RPG::GameCore {
namespace offsets {
struct CinemachineVirtualCameraTemplateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17040u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigTemplateName = 0x10u;
    static constexpr ::std::size_t kField_PrefabTemplatePath = 0x18u;
    static constexpr ::std::size_t kField_IsLocal = 0x20u;
    static constexpr ::std::size_t kField_Comment = 0x28u;
    static constexpr ::std::size_t kField_BlendConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F671A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6718B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineVirtualCameraTemplateConfig_TypeDefinitionIndex = 17040u;
#pragma pack(push, 1)
class CinemachineVirtualCameraTemplateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ConfigTemplateName; // 0x10
    ::System::String* PrefabTemplatePath; // 0x18
    ::System::Boolean IsLocal; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* Comment; // 0x28
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F671A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CinemachineVirtualCameraTemplateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CINEMACHINEVIRTUALCAMERATEMPLATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineVirtualCameraTemplateConfig) == 0x38, "CinemachineVirtualCameraTemplateConfig size mismatch");
static_assert(offsetof(CinemachineVirtualCameraTemplateConfig, ConfigTemplateName) == 0x10, "CinemachineVirtualCameraTemplateConfig.ConfigTemplateName offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraTemplateConfig, PrefabTemplatePath) == 0x18, "CinemachineVirtualCameraTemplateConfig.PrefabTemplatePath offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraTemplateConfig, IsLocal) == 0x20, "CinemachineVirtualCameraTemplateConfig.IsLocal offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraTemplateConfig, Comment) == 0x28, "CinemachineVirtualCameraTemplateConfig.Comment offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraTemplateConfig, BlendConfig) == 0x30, "CinemachineVirtualCameraTemplateConfig.BlendConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
