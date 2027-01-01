#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWACTIONBAREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8F230)
#define RPG_GAMECORE_SHOWACTIONBAREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB8F1C0)
#define RPG_GAMECORE_SHOWACTIONBAREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB8F280)

namespace RPG::GameCore {
namespace offsets {
struct ShowActionBarEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24024u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_MultiActionIndexes = 0x20u;
    static constexpr ::std::size_t kField_IsShow = 0x28u;
    static constexpr ::std::size_t kField_EffectPrefabs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8F230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB8F1C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB8F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowActionBarEffect_TypeDefinitionIndex = 24024u;
#pragma pack(push, 1)
class ShowActionBarEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::System::Int32>* MultiActionIndexes; // 0x20
    ::System::Boolean IsShow; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::ActionBarEffectConfig*>* EffectPrefabs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWACTIONBAREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWACTIONBAREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowActionBarEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB8F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowActionBarEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWACTIONBAREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowActionBarEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWACTIONBAREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowActionBarEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB8F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowActionBarEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWACTIONBAREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowActionBarEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWACTIONBAREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowActionBarEffect) == 0x38, "ShowActionBarEffect size mismatch");
static_assert(offsetof(ShowActionBarEffect, TargetType) == 0x18, "ShowActionBarEffect.TargetType offset mismatch");
static_assert(offsetof(ShowActionBarEffect, MultiActionIndexes) == 0x20, "ShowActionBarEffect.MultiActionIndexes offset mismatch");
static_assert(offsetof(ShowActionBarEffect, IsShow) == 0x28, "ShowActionBarEffect.IsShow offset mismatch");
static_assert(offsetof(ShowActionBarEffect, EffectPrefabs) == 0x30, "ShowActionBarEffect.EffectPrefabs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
