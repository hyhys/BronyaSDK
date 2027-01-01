#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"

#define GOOGNAIABBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EED3FE0)
#define GOOGNAIABBN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EED3FB0)
#define GOOGNAIABBN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EED3FF0)

namespace offsets {
struct GOOGNAIABBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x18u;
    static constexpr ::std::size_t kField_GLGKAHCEPIL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EED3FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EED3FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EED3FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOGNAIABBN_TypeDefinitionIndex = 22384u;
#pragma pack(push, 1)
class GOOGNAIABBN : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* HPBAMMEFDMK; // 0x18
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* GLGKAHCEPIL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EED3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGNAIABBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGNAIABBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GOOGNAIABBN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EED3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GOOGNAIABBN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGNAIABBN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GOOGNAIABBN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGNAIABBN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GOOGNAIABBN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EED3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GOOGNAIABBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGNAIABBN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GOOGNAIABBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGNAIABBN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOGNAIABBN) == 0x28, "GOOGNAIABBN size mismatch");
static_assert(offsetof(GOOGNAIABBN, HPBAMMEFDMK) == 0x18, "GOOGNAIABBN.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(GOOGNAIABBN, GLGKAHCEPIL) == 0x20, "GOOGNAIABBN.GLGKAHCEPIL offset mismatch");
UNITYSDK_DIAG_POP
