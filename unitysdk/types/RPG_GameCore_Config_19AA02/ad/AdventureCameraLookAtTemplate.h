#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SingleAdventureCameraLookAtConfigTemplateEnu.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F47F1E0)
#define RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F47F1B0)
#define RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F47F1F0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCameraLookAtTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23192u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x18u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x20u;
    static constexpr ::std::size_t kField_LookAtTargetAreaName = 0x28u;
    static constexpr ::std::size_t kField_LookAtTargetAnchorName = 0x30u;
    static constexpr ::std::size_t kField_LookAtGroupID = 0x38u;
    static constexpr ::std::size_t kField_LookAtID = 0x40u;
    static constexpr ::std::size_t kField_TemplateName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F47F1E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F47F1B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F47F1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCameraLookAtTemplate_TypeDefinitionIndex = 23192u;
#pragma pack(push, 1)
class AdventureCameraLookAtTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Reset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* LookAtTarget; // 0x20
    ::RPG::GameCore::DynamicString* LookAtTargetAreaName; // 0x28
    ::RPG::GameCore::DynamicString* LookAtTargetAnchorName; // 0x30
    ::RPG::GameCore::DynamicFloat* LookAtGroupID; // 0x38
    ::RPG::GameCore::DynamicFloat* LookAtID; // 0x40
    ::RPG::GameCore::SingleAdventureCameraLookAtConfigTemplateEnum TemplateName; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F47F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F47F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAtTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F47F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraLookAtTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraLookAtTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERALOOKATTEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCameraLookAtTemplate) == 0x50, "AdventureCameraLookAtTemplate size mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, Reset) == 0x18, "AdventureCameraLookAtTemplate.Reset offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, LookAtTarget) == 0x20, "AdventureCameraLookAtTemplate.LookAtTarget offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, LookAtTargetAreaName) == 0x28, "AdventureCameraLookAtTemplate.LookAtTargetAreaName offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, LookAtTargetAnchorName) == 0x30, "AdventureCameraLookAtTemplate.LookAtTargetAnchorName offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, LookAtGroupID) == 0x38, "AdventureCameraLookAtTemplate.LookAtGroupID offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, LookAtID) == 0x40, "AdventureCameraLookAtTemplate.LookAtID offset mismatch");
static_assert(offsetof(AdventureCameraLookAtTemplate, TemplateName) == 0x48, "AdventureCameraLookAtTemplate.TemplateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
