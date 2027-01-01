#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D870)
#define RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7D6C0)

namespace RPG::GameCore {
namespace offsets {
struct ResolutionAdaptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17922u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateSingleConfigList = 0x10u;
    static constexpr ::std::size_t kField_InitFOV = 0x18u;
    static constexpr ::std::size_t kField_GamePreviewFixAnchorOffset = 0x1Cu;
    static constexpr ::std::size_t kField_GamePreviewFixAimOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7D870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7D6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResolutionAdaptionConfig_TypeDefinitionIndex = 17922u;
#pragma pack(push, 1)
class ResolutionAdaptionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TeamFormationTemplateSingleConfig*>* TemplateSingleConfigList; // 0x10
    ::System::Single InitFOV; // 0x18
    ::RPG::MVector3 GamePreviewFixAnchorOffset; // 0x1C
    ::RPG::MVector3 GamePreviewFixAimOffset; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResolutionAdaptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResolutionAdaptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResolutionAdaptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOLUTIONADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResolutionAdaptionConfig) == 0x38, "ResolutionAdaptionConfig size mismatch");
static_assert(offsetof(ResolutionAdaptionConfig, TemplateSingleConfigList) == 0x10, "ResolutionAdaptionConfig.TemplateSingleConfigList offset mismatch");
static_assert(offsetof(ResolutionAdaptionConfig, InitFOV) == 0x18, "ResolutionAdaptionConfig.InitFOV offset mismatch");
static_assert(offsetof(ResolutionAdaptionConfig, GamePreviewFixAnchorOffset) == 0x1C, "ResolutionAdaptionConfig.GamePreviewFixAnchorOffset offset mismatch");
static_assert(offsetof(ResolutionAdaptionConfig, GamePreviewFixAimOffset) == 0x28, "ResolutionAdaptionConfig.GamePreviewFixAimOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
