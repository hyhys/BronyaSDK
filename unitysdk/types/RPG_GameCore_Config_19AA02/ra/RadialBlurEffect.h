#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RADIALBLUREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA56C50)
#define RPG_GAMECORE_RADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA56BD0)
#define RPG_GAMECORE_RADIALBLUREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA56CB0)

namespace RPG::GameCore {
namespace offsets {
struct RadialBlurEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21240u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Active = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::size_t kField_BlurX = 0x30u;
    static constexpr ::std::size_t kField_BlurY = 0x34u;
    static constexpr ::std::size_t kField_BlurRadius = 0x38u;
    static constexpr ::std::size_t kField_Iteration = 0x3Cu;
    static constexpr ::std::size_t kField_BlurStart = 0x40u;
    static constexpr ::std::size_t kField_BlurFeather = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA56C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA56BD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA56CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RadialBlurEffect_TypeDefinitionIndex = 21240u;
#pragma pack(push, 1)
class RadialBlurEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean Active; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single Duration; // 0x2C
    ::System::Single BlurX; // 0x30
    ::System::Single BlurY; // 0x34
    ::System::Single BlurRadius; // 0x38
    ::System::Int32 Iteration; // 0x3C
    ::System::Single BlurStart; // 0x40
    ::System::Single BlurFeather; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA56C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLUREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLUREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA56BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RadialBlurEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA56CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RadialBlurEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RADIALBLUREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RadialBlurEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RADIALBLUREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RadialBlurEffect) == 0x48, "RadialBlurEffect size mismatch");
static_assert(offsetof(RadialBlurEffect, HiendOnly) == 0x18, "RadialBlurEffect.HiendOnly offset mismatch");
static_assert(offsetof(RadialBlurEffect, TargetType) == 0x20, "RadialBlurEffect.TargetType offset mismatch");
static_assert(offsetof(RadialBlurEffect, Active) == 0x28, "RadialBlurEffect.Active offset mismatch");
static_assert(offsetof(RadialBlurEffect, Duration) == 0x2C, "RadialBlurEffect.Duration offset mismatch");
static_assert(offsetof(RadialBlurEffect, BlurX) == 0x30, "RadialBlurEffect.BlurX offset mismatch");
static_assert(offsetof(RadialBlurEffect, BlurY) == 0x34, "RadialBlurEffect.BlurY offset mismatch");
static_assert(offsetof(RadialBlurEffect, BlurRadius) == 0x38, "RadialBlurEffect.BlurRadius offset mismatch");
static_assert(offsetof(RadialBlurEffect, Iteration) == 0x3C, "RadialBlurEffect.Iteration offset mismatch");
static_assert(offsetof(RadialBlurEffect, BlurStart) == 0x40, "RadialBlurEffect.BlurStart offset mismatch");
static_assert(offsetof(RadialBlurEffect, BlurFeather) == 0x44, "RadialBlurEffect.BlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
