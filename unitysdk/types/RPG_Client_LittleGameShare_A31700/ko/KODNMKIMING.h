#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KODNMKIMING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6E1990)
#define KODNMKIMING_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E6D5250)
#define KODNMKIMING_FJCMHEKLOBD_OFFSET UNITYSDK_OFFSET(0x1E6E17B0)

namespace offsets {
struct KODNMKIMING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IMKPIEFOLHB = 0x61630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6E1990u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E6D5250u;
    static constexpr ::std::uintptr_t kRva_FJCMHEKLOBD = 0x1E6E17B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KODNMKIMING_TypeDefinitionIndex = 38995u;
#pragma pack(push, 1)
class KODNMKIMING : public ::Il2CppObject {
public:
    using JNKBCNBOILM = ::KODNMKIMING__JNKBCNBOILM;
    using u_u_c = ::KODNMKIMING__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::KODNMKIMING__JNKBCNBOILM*>** StaticGet_IMKPIEFOLHB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::KODNMKIMING__JNKBCNBOILM*>**>(::Il2CppClass::GetStaticFieldFromIndex(KODNMKIMING_TypeDefinitionIndex, 0x61630u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6E1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AJFCABOOKCA* (*)(::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E6D5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AJFCABOOKCA* BPLPBPMEODA(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FJCMHEKLOBD = ::Il2CppList<::AJFCABOOKCA*>* (*)(::Il2CppArray<::RPG::GameCore::CakeRaceBasePredicateConfig*>*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_FJCMHEKLOBD { static constexpr ::std::uintptr_t rva = 0x1E6E17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCMHEKLOBD"; using Fn = Fn_FJCMHEKLOBD; };
    static ::Il2CppList<::AJFCABOOKCA*>* FJCMHEKLOBD(::Il2CppArray<::RPG::GameCore::CakeRaceBasePredicateConfig*>* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_FJCMHEKLOBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AJFCABOOKCA*>* (*)(::Il2CppArray<::RPG::GameCore::CakeRaceBasePredicateConfig*>*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_FJCMHEKLOBD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KODNMKIMING) == 0x10, "KODNMKIMING size mismatch");
UNITYSDK_DIAG_POP
