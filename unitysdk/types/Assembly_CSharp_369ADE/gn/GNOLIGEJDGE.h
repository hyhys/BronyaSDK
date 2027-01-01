#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNOLIGEJDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x175C5630)
#define GNOLIGEJDGE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x175C5660)
#define GNOLIGEJDGE_IEIOAKEMGCI_OFFSET UNITYSDK_OFFSET(0x175C57D0)

namespace offsets {
struct GNOLIGEJDGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56884u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C5630u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x175C5660u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_IEIOAKEMGCI = 0x175C57D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNOLIGEJDGE_TypeDefinitionIndex = 56884u;
#pragma pack(push, 1)
class GNOLIGEJDGE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByContainBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOLIGEJDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByContainBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOLIGEJDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x175C5660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOLIGEJDGE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOLIGEJDGE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IEIOAKEMGCI = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_IEIOAKEMGCI { static constexpr ::std::uintptr_t rva = 0x175C57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEIOAKEMGCI"; using Fn = Fn_IEIOAKEMGCI; };
    ::System::Boolean IEIOAKEMGCI(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOLIGEJDGE_IEIOAKEMGCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOLIGEJDGE_IEIOAKEMGCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
