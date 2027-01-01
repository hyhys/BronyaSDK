#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F3F10)
#define RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3F3ED0)
#define RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3F3F20)

namespace RPG::GameCore {
namespace offsets {
struct ActiveShotCameraTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21812u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplatePath = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x20u;
    static constexpr ::std::size_t kField_SecondTarget = 0x28u;
    static constexpr ::std::size_t kField_FirstTarget = 0x30u;
    static constexpr ::std::size_t kField_BlendConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F3F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3F3ED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3F3F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveShotCameraTemplate_TypeDefinitionIndex = 21812u;
#pragma pack(push, 1)
class ActiveShotCameraTemplate : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* TemplatePath; // 0x18
    ::System::Boolean IsActive; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* SecondTarget; // 0x28
    ::RPG::GameCore::TargetEvaluator* FirstTarget; // 0x30
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveShotCameraTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3F3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveShotCameraTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveShotCameraTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveShotCameraTemplate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3F3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActiveShotCameraTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActiveShotCameraTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVESHOTCAMERATEMPLATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveShotCameraTemplate) == 0x40, "ActiveShotCameraTemplate size mismatch");
static_assert(offsetof(ActiveShotCameraTemplate, TemplatePath) == 0x18, "ActiveShotCameraTemplate.TemplatePath offset mismatch");
static_assert(offsetof(ActiveShotCameraTemplate, IsActive) == 0x20, "ActiveShotCameraTemplate.IsActive offset mismatch");
static_assert(offsetof(ActiveShotCameraTemplate, SecondTarget) == 0x28, "ActiveShotCameraTemplate.SecondTarget offset mismatch");
static_assert(offsetof(ActiveShotCameraTemplate, FirstTarget) == 0x30, "ActiveShotCameraTemplate.FirstTarget offset mismatch");
static_assert(offsetof(ActiveShotCameraTemplate, BlendConfig) == 0x38, "ActiveShotCameraTemplate.BlendConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
