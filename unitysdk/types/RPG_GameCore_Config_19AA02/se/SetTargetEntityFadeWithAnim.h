#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7EFC0)
#define RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7EF90)
#define RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7EFD0)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetEntityFadeWithAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetValue = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_EnableMultiTargets = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7EFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7EF90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7EFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetEntityFadeWithAnim_TypeDefinitionIndex = 21498u;
#pragma pack(push, 1)
class SetTargetEntityFadeWithAnim : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single TargetValue; // 0x20
    ::System::Single Duration; // 0x24
    ::System::Boolean EnableMultiTargets; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetEntityFadeWithAnim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetEntityFadeWithAnim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetEntityFadeWithAnim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetEntityFadeWithAnim*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetEntityFadeWithAnim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetEntityFadeWithAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETENTITYFADEWITHANIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetEntityFadeWithAnim) == 0x30, "SetTargetEntityFadeWithAnim size mismatch");
static_assert(offsetof(SetTargetEntityFadeWithAnim, TargetType) == 0x18, "SetTargetEntityFadeWithAnim.TargetType offset mismatch");
static_assert(offsetof(SetTargetEntityFadeWithAnim, TargetValue) == 0x20, "SetTargetEntityFadeWithAnim.TargetValue offset mismatch");
static_assert(offsetof(SetTargetEntityFadeWithAnim, Duration) == 0x24, "SetTargetEntityFadeWithAnim.Duration offset mismatch");
static_assert(offsetof(SetTargetEntityFadeWithAnim, EnableMultiTargets) == 0x28, "SetTargetEntityFadeWithAnim.EnableMultiTargets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
