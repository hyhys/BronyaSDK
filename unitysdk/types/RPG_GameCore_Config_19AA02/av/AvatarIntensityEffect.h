#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_AVATARINTENSITYEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D2BE0)
#define RPG_GAMECORE_AVATARINTENSITYEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D2BB0)
#define RPG_GAMECORE_AVATARINTENSITYEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4D2BF0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarIntensityEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23476u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetIntensity = 0x20u;
    static constexpr ::std::size_t kField_FadeDuration = 0x24u;
    static constexpr ::std::size_t kField_IsSyncGlobalMainIntensity = 0x28u;
    static constexpr ::std::size_t kField_IsGlobalMainIntensityEnable = 0x29u;
    static constexpr ::std::size_t kField_Reset = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D2BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4D2BB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4D2BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarIntensityEffect_TypeDefinitionIndex = 23476u;
#pragma pack(push, 1)
class AvatarIntensityEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single TargetIntensity; // 0x20
    ::System::Single FadeDuration; // 0x24
    ::System::Boolean IsSyncGlobalMainIntensity; // 0x28
    ::System::Boolean IsGlobalMainIntensityEnable; // 0x29
    ::System::Boolean Reset; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARINTENSITYEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARINTENSITYEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarIntensityEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4D2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarIntensityEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARINTENSITYEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarIntensityEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARINTENSITYEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarIntensityEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4D2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarIntensityEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARINTENSITYEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarIntensityEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARINTENSITYEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarIntensityEffect) == 0x30, "AvatarIntensityEffect size mismatch");
static_assert(offsetof(AvatarIntensityEffect, TargetType) == 0x18, "AvatarIntensityEffect.TargetType offset mismatch");
static_assert(offsetof(AvatarIntensityEffect, TargetIntensity) == 0x20, "AvatarIntensityEffect.TargetIntensity offset mismatch");
static_assert(offsetof(AvatarIntensityEffect, FadeDuration) == 0x24, "AvatarIntensityEffect.FadeDuration offset mismatch");
static_assert(offsetof(AvatarIntensityEffect, IsSyncGlobalMainIntensity) == 0x28, "AvatarIntensityEffect.IsSyncGlobalMainIntensity offset mismatch");
static_assert(offsetof(AvatarIntensityEffect, IsGlobalMainIntensityEnable) == 0x29, "AvatarIntensityEffect.IsGlobalMainIntensityEnable offset mismatch");
static_assert(offsetof(AvatarIntensityEffect, Reset) == 0x2A, "AvatarIntensityEffect.Reset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
