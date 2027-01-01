#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B9180)
#define RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B9140)
#define RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B9190)

namespace RPG::GameCore {
namespace offsets {
struct GlobalMainIntensityEffectAutoRevert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23560u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeIn = 0x18u;
    static constexpr ::std::size_t kField_FadeOut = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_TargetIntensity = 0x24u;
    static constexpr ::std::size_t kField_ByEntity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B9180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B9140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B9190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalMainIntensityEffectAutoRevert_TypeDefinitionIndex = 23560u;
#pragma pack(push, 1)
class GlobalMainIntensityEffectAutoRevert : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single FadeIn; // 0x18
    ::System::Single FadeOut; // 0x1C
    ::System::Single Duration; // 0x20
    ::System::Single TargetIntensity; // 0x24
    ::System::Boolean ByEntity; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalMainIntensityEffectAutoRevert*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALMAININTENSITYEFFECTAUTOREVERT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalMainIntensityEffectAutoRevert) == 0x30, "GlobalMainIntensityEffectAutoRevert size mismatch");
static_assert(offsetof(GlobalMainIntensityEffectAutoRevert, FadeIn) == 0x18, "GlobalMainIntensityEffectAutoRevert.FadeIn offset mismatch");
static_assert(offsetof(GlobalMainIntensityEffectAutoRevert, FadeOut) == 0x1C, "GlobalMainIntensityEffectAutoRevert.FadeOut offset mismatch");
static_assert(offsetof(GlobalMainIntensityEffectAutoRevert, Duration) == 0x20, "GlobalMainIntensityEffectAutoRevert.Duration offset mismatch");
static_assert(offsetof(GlobalMainIntensityEffectAutoRevert, TargetIntensity) == 0x24, "GlobalMainIntensityEffectAutoRevert.TargetIntensity offset mismatch");
static_assert(offsetof(GlobalMainIntensityEffectAutoRevert, ByEntity) == 0x28, "GlobalMainIntensityEffectAutoRevert.ByEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
