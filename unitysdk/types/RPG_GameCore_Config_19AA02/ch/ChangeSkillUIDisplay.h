#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHANGESKILLUIDISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6281F0)
#define RPG_GAMECORE_CHANGESKILLUIDISPLAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F628190)
#define RPG_GAMECORE_CHANGESKILLUIDISPLAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F628230)

namespace RPG::GameCore {
namespace offsets {
struct ChangeSkillUIDisplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24785u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x20u;
    static constexpr ::std::size_t kField_IsReset = 0x28u;
    static constexpr ::std::size_t kField_SkillName = 0x30u;
    static constexpr ::std::size_t kField_SkillTag = 0x40u;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x50u;
    static constexpr ::std::size_t kField_SkillIcon = 0x60u;
    static constexpr ::std::size_t kField_UltraSkillIcon = 0x68u;
    static constexpr ::std::size_t kField_SkillDesc = 0x70u;
    static constexpr ::std::size_t kField_SimpleSkillDesc = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6281F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F628190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F628230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeSkillUIDisplay_TypeDefinitionIndex = 24785u;
#pragma pack(push, 1)
class ChangeSkillUIDisplay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SkillTriggerKey; // 0x20
    ::System::Boolean IsReset; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::TextID SkillName; // 0x30
    ::RPG::Client::TextID SkillTag; // 0x40
    ::RPG::Client::TextID SkillTypeDesc; // 0x50
    ::System::String* SkillIcon; // 0x60
    ::System::String* UltraSkillIcon; // 0x68
    ::RPG::Client::TextID SkillDesc; // 0x70
    ::RPG::Client::TextID SimpleSkillDesc; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGESKILLUIDISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGESKILLUIDISPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeSkillUIDisplay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F628190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeSkillUIDisplay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGESKILLUIDISPLAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeSkillUIDisplay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGESKILLUIDISPLAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeSkillUIDisplay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F628230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeSkillUIDisplay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGESKILLUIDISPLAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeSkillUIDisplay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGESKILLUIDISPLAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeSkillUIDisplay) == 0x90, "ChangeSkillUIDisplay size mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, TargetType) == 0x18, "ChangeSkillUIDisplay.TargetType offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillTriggerKey) == 0x20, "ChangeSkillUIDisplay.SkillTriggerKey offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, IsReset) == 0x28, "ChangeSkillUIDisplay.IsReset offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillName) == 0x30, "ChangeSkillUIDisplay.SkillName offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillTag) == 0x40, "ChangeSkillUIDisplay.SkillTag offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillTypeDesc) == 0x50, "ChangeSkillUIDisplay.SkillTypeDesc offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillIcon) == 0x60, "ChangeSkillUIDisplay.SkillIcon offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, UltraSkillIcon) == 0x68, "ChangeSkillUIDisplay.UltraSkillIcon offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SkillDesc) == 0x70, "ChangeSkillUIDisplay.SkillDesc offset mismatch");
static_assert(offsetof(ChangeSkillUIDisplay, SimpleSkillDesc) == 0x80, "ChangeSkillUIDisplay.SimpleSkillDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
