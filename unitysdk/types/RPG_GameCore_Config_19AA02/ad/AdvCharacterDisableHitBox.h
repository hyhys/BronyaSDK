#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4437F0)
#define RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4437B0)
#define RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F443800)

namespace RPG::GameCore {
namespace offsets {
struct AdvCharacterDisableHitBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_AffectMainCollider = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4437F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4437B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F443800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvCharacterDisableHitBox_TypeDefinitionIndex = 23456u;
#pragma pack(push, 1)
class AdvCharacterDisableHitBox : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Enable; // 0x20
    ::System::Boolean AffectMainCollider; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterDisableHitBox**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4437B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCharacterDisableHitBox** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterDisableHitBox**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterDisableHitBox*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F443800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCharacterDisableHitBox* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterDisableHitBox*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERDISABLEHITBOX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvCharacterDisableHitBox) == 0x28, "AdvCharacterDisableHitBox size mismatch");
static_assert(offsetof(AdvCharacterDisableHitBox, TargetType) == 0x18, "AdvCharacterDisableHitBox.TargetType offset mismatch");
static_assert(offsetof(AdvCharacterDisableHitBox, Enable) == 0x20, "AdvCharacterDisableHitBox.Enable offset mismatch");
static_assert(offsetof(AdvCharacterDisableHitBox, AffectMainCollider) == 0x21, "AdvCharacterDisableHitBox.AffectMainCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
