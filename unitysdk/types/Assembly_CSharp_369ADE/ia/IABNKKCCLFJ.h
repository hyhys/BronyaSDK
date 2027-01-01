#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEAIJJCDJHO.h"

#define IABNKKCCLFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB4E0)
#define IABNKKCCLFJ_MFCOINKALKA_OFFSET UNITYSDK_OFFSET(0x178EB510)
#define IABNKKCCLFJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x178EB560)

namespace offsets {
struct IABNKKCCLFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73340u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x20u;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x28u;
    static constexpr ::std::size_t kField_JHCNLPEJJLN = 0x30u;
    static constexpr ::std::size_t kField_CNOHJLMNBPJ = 0x34u;
    static constexpr ::std::size_t kField_PHNGGJDKEOC = 0x38u;
    static constexpr ::std::size_t kField_DDKMCNFAECO = 0x3Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x40u;
    static constexpr ::std::size_t kField_DCOGIEGFBPP = 0x44u;
    static constexpr ::std::size_t kField_LJLPEDJPKGP = 0x48u;
    static constexpr ::std::size_t kField_PCEJNJJMOLI = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EB4E0u;
    static constexpr ::std::uintptr_t kRva_MFCOINKALKA = 0x178EB510u;
    static constexpr int kSlot_MFCOINKALKA = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x178EB560u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABNKKCCLFJ_TypeDefinitionIndex = 73340u;
#pragma pack(push, 1)
class IABNKKCCLFJ : public ::BEAIJJCDJHO {
public:
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x20
    ::UnityEngine::AnimationCurve* NLIFDJHPHLP; // 0x28
    ::System::Single JHCNLPEJJLN; // 0x30
    ::System::Boolean CNOHJLMNBPJ; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single PHNGGJDKEOC; // 0x38
    ::System::Int32 DDKMCNFAECO; // 0x3C
    ::System::Single IEHPFADHJFD; // 0x40
    ::System::Single DCOGIEGFBPP; // 0x44
    ::System::Single LJLPEDJPKGP; // 0x48
    ::System::Single PCEJNJJMOLI; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PPEffectFilterPriorityGroup a1, ::RPG::GameCore::PPEffectFilterPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABNKKCCLFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABNKKCCLFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFCOINKALKA = ::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*);
    struct Hook_MFCOINKALKA { static constexpr ::std::uintptr_t rva = 0x178EB510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MFCOINKALKA"; using Fn = Fn_MFCOINKALKA; };
    ::RPG::GameCore::PPEffectFilterType MFCOINKALKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABNKKCCLFJ_MFCOINKALKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABNKKCCLFJ_MFCOINKALKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PPEffectFilterType CallVirtual_MFCOINKALKA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PPEffectFilterType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x178EB560u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABNKKCCLFJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABNKKCCLFJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABNKKCCLFJ) == 0x50, "IABNKKCCLFJ size mismatch");
static_assert(offsetof(IABNKKCCLFJ, BBMMBAKDJBC) == 0x20, "IABNKKCCLFJ.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, NLIFDJHPHLP) == 0x28, "IABNKKCCLFJ.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, JHCNLPEJJLN) == 0x30, "IABNKKCCLFJ.JHCNLPEJJLN offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, CNOHJLMNBPJ) == 0x34, "IABNKKCCLFJ.CNOHJLMNBPJ offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, PHNGGJDKEOC) == 0x38, "IABNKKCCLFJ.PHNGGJDKEOC offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, DDKMCNFAECO) == 0x3C, "IABNKKCCLFJ.DDKMCNFAECO offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, IEHPFADHJFD) == 0x40, "IABNKKCCLFJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, DCOGIEGFBPP) == 0x44, "IABNKKCCLFJ.DCOGIEGFBPP offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, LJLPEDJPKGP) == 0x48, "IABNKKCCLFJ.LJLPEDJPKGP offset mismatch");
static_assert(offsetof(IABNKKCCLFJ, PCEJNJJMOLI) == 0x4C, "IABNKKCCLFJ.PCEJNJJMOLI offset mismatch");
UNITYSDK_DIAG_POP
