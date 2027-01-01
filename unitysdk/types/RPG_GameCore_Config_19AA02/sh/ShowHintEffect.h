#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWHINTEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3A2C0)
#define RPG_GAMECORE_SHOWHINTEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3A290)
#define RPG_GAMECORE_SHOWHINTEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3A2D0)

namespace RPG::GameCore {
namespace offsets {
struct ShowHintEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21547u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerHintRadius = 0x20u;
    static constexpr ::std::size_t kField_HintEffectAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_HintEffectPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3A2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3A290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3A2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowHintEffect_TypeDefinitionIndex = 21547u;
#pragma pack(push, 1)
class ShowHintEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 InstanceID; // 0x1C
    ::System::Single TriggerHintRadius; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* HintEffectAttachPoint; // 0x28
    ::System::String* HintEffectPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHINTEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHINTEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHintEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHintEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHINTEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHintEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHINTEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHintEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHINTEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHintEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHINTEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowHintEffect) == 0x38, "ShowHintEffect size mismatch");
static_assert(offsetof(ShowHintEffect, GroupID) == 0x18, "ShowHintEffect.GroupID offset mismatch");
static_assert(offsetof(ShowHintEffect, InstanceID) == 0x1C, "ShowHintEffect.InstanceID offset mismatch");
static_assert(offsetof(ShowHintEffect, TriggerHintRadius) == 0x20, "ShowHintEffect.TriggerHintRadius offset mismatch");
static_assert(offsetof(ShowHintEffect, HintEffectAttachPoint) == 0x28, "ShowHintEffect.HintEffectAttachPoint offset mismatch");
static_assert(offsetof(ShowHintEffect, HintEffectPath) == 0x30, "ShowHintEffect.HintEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
