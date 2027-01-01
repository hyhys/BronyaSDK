#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNAIELOHEFF.h"

#define KIIJBEPBAJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BCD70)
#define KIIJBEPBAJG_KMFNLBBPOKK_OFFSET UNITYSDK_OFFSET(0xC3BCEF0)
#define KIIJBEPBAJG_EDAOHPOFPPH_OFFSET UNITYSDK_OFFSET(0xC3BD4F0)
#define KIIJBEPBAJG_JLLHFBAIFIK_OFFSET UNITYSDK_OFFSET(0xC3BD2D0)

namespace offsets {
struct KIIJBEPBAJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78587u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BCD70u;
    static constexpr ::std::uintptr_t kRva_KMFNLBBPOKK = 0xC3BCEF0u;
    static constexpr int kSlot_KMFNLBBPOKK = 14;
    static constexpr ::std::uintptr_t kRva_EDAOHPOFPPH = 0xC3BD4F0u;
    static constexpr int kSlot_EDAOHPOFPPH = 13;
    static constexpr ::std::uintptr_t kRva_JLLHFBAIFIK = 0xC3BD2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIIJBEPBAJG_TypeDefinitionIndex = 78587u;
#pragma pack(push, 1)
class KIIJBEPBAJG : public ::BNAIELOHEFF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIJBEPBAJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIJBEPBAJG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMFNLBBPOKK = ::System::Void (*)(void*, ::JBAMKMBEEHC*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_KMFNLBBPOKK { static constexpr ::std::uintptr_t rva = 0xC3BCEF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KMFNLBBPOKK"; using Fn = Fn_KMFNLBBPOKK; };
    ::System::Void KMFNLBBPOKK(::JBAMKMBEEHC* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIJBEPBAJG_KMFNLBBPOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBAMKMBEEHC*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIJBEPBAJG_KMFNLBBPOKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KMFNLBBPOKK(::JBAMKMBEEHC* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EDAOHPOFPPH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_EDAOHPOFPPH { static constexpr ::std::uintptr_t rva = 0xC3BD4F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EDAOHPOFPPH"; using Fn = Fn_EDAOHPOFPPH; };
    ::System::Void EDAOHPOFPPH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIJBEPBAJG_EDAOHPOFPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingStatusChangeInfo*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIJBEPBAJG_EDAOHPOFPPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EDAOHPOFPPH(::RPG::Client::SwordTrainingStatusChangeInfo* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_JLLHFBAIFIK = ::System::Void (*)(void*, ::JBAMKMBEEHC*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*);
    struct Hook_JLLHFBAIFIK { static constexpr ::std::uintptr_t rva = 0xC3BD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLHFBAIFIK"; using Fn = Fn_JLLHFBAIFIK; };
    ::System::Void JLLHFBAIFIK(::JBAMKMBEEHC* a1, ::RPG::Client::SwordTraining::SwordTrainingEffectSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIJBEPBAJG_JLLHFBAIFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBAMKMBEEHC*, ::RPG::Client::SwordTraining::SwordTrainingEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIJBEPBAJG_JLLHFBAIFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIIJBEPBAJG) == 0x28, "KIIJBEPBAJG size mismatch");
UNITYSDK_DIAG_POP
