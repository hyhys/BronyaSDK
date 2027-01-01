#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETEFFECTPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB68D70)
#define RPG_GAMECORE_SETEFFECTPROGRESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB68D40)
#define RPG_GAMECORE_SETEFFECTPROGRESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB68D80)

namespace RPG::GameCore {
namespace offsets {
struct SetEffectProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24855u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Progress = 0x28u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB68D70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB68D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB68D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEffectProgress_TypeDefinitionIndex = 24855u;
#pragma pack(push, 1)
class SetEffectProgress : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FormatString UniqueEffectName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* Progress; // 0x28
    ::RPG::GameCore::DynamicFloat* TransitionDuration; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB68D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectProgress**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB68D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectProgress** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTPROGRESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectProgress**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTPROGRESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectProgress*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB68D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTPROGRESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTPROGRESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEffectProgress) == 0x38, "SetEffectProgress size mismatch");
static_assert(offsetof(SetEffectProgress, UniqueEffectName) == 0x18, "SetEffectProgress.UniqueEffectName offset mismatch");
static_assert(offsetof(SetEffectProgress, TargetType) == 0x20, "SetEffectProgress.TargetType offset mismatch");
static_assert(offsetof(SetEffectProgress, Progress) == 0x28, "SetEffectProgress.Progress offset mismatch");
static_assert(offsetof(SetEffectProgress, TransitionDuration) == 0x30, "SetEffectProgress.TransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
