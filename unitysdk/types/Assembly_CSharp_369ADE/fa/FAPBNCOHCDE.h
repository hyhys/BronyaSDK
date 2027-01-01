#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAPBNCOHCDE_CTOR_OFFSET UNITYSDK_OFFSET(0x17078AA0)
#define FAPBNCOHCDE_MPLPCDODCKA_OFFSET UNITYSDK_OFFSET(0x17078AD0)
#define FAPBNCOHCDE_HPKIEHJHGLC_OFFSET UNITYSDK_OFFSET(0x17078C30)
#define FAPBNCOHCDE_CPFPAPPKMKD_OFFSET UNITYSDK_OFFSET(0x17078F00)
#define FAPBNCOHCDE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x170792A0)

namespace offsets {
struct FAPBNCOHCDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17078AA0u;
    static constexpr ::std::uintptr_t kRva_MPLPCDODCKA = 0x17078AD0u;
    static constexpr ::std::uintptr_t kRva_HPKIEHJHGLC = 0x17078C30u;
    static constexpr ::std::uintptr_t kRva_CPFPAPPKMKD = 0x17078F00u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x170792A0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPBNCOHCDE_TypeDefinitionIndex = 56749u;
#pragma pack(push, 1)
class FAPBNCOHCDE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAnyNpcMonsterInRange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17078AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByAnyNpcMonsterInRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPBNCOHCDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAnyNpcMonsterInRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPBNCOHCDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPLPCDODCKA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MPLPCDODCKA { static constexpr ::std::uintptr_t rva = 0x17078AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPCDODCKA"; using Fn = Fn_MPLPCDODCKA; };
    ::System::Boolean MPLPCDODCKA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPBNCOHCDE_MPLPCDODCKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPBNCOHCDE_MPLPCDODCKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPKIEHJHGLC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HPKIEHJHGLC { static constexpr ::std::uintptr_t rva = 0x17078C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKIEHJHGLC"; using Fn = Fn_HPKIEHJHGLC; };
    ::System::Boolean HPKIEHJHGLC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPBNCOHCDE_HPKIEHJHGLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPBNCOHCDE_HPKIEHJHGLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPFPAPPKMKD = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CPFPAPPKMKD { static constexpr ::std::uintptr_t rva = 0x17078F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFPAPPKMKD"; using Fn = Fn_CPFPAPPKMKD; };
    ::System::Boolean CPFPAPPKMKD(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPBNCOHCDE_CPFPAPPKMKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPBNCOHCDE_CPFPAPPKMKD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x170792A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPBNCOHCDE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPBNCOHCDE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
