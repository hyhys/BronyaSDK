#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define FPHCKGCLMAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE74DD0)
#define FPHCKGCLMAF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE74DA0)
#define FPHCKGCLMAF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE74DE0)

namespace offsets {
struct FPHCKGCLMAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21113u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE74DD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE74DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE74DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPHCKGCLMAF_TypeDefinitionIndex = 21113u;
#pragma pack(push, 1)
class FPHCKGCLMAF : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::DynamicString* GFNAPNFFGPJ; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE74DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHCKGCLMAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHCKGCLMAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FPHCKGCLMAF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE74DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FPHCKGCLMAF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHCKGCLMAF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FPHCKGCLMAF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHCKGCLMAF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FPHCKGCLMAF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE74DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FPHCKGCLMAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPHCKGCLMAF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FPHCKGCLMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPHCKGCLMAF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPHCKGCLMAF) == 0x28, "FPHCKGCLMAF size mismatch");
static_assert(offsetof(FPHCKGCLMAF, GFNAPNFFGPJ) == 0x18, "FPHCKGCLMAF.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(FPHCKGCLMAF, HILNFHCPEAD) == 0x20, "FPHCKGCLMAF.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
