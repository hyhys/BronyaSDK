#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAHMMEEMJOB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x307FA50)
#define BAHMMEEMJOB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x307FAA0)
#define BAHMMEEMJOB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x307FAF0)

namespace offsets {
struct BAHMMEEMJOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74502u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGFPGNDIOII = 0x0u;
    static constexpr ::std::size_t kField_ONAMIKEJIKI = 0x8u;
    static constexpr ::std::size_t kField_OEDLHCKOKFD = 0x10u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x307FA50u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x307FAA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x307FAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAHMMEEMJOB_TypeDefinitionIndex = 74502u;
#pragma pack(push, 1)
struct BAHMMEEMJOB {
    ::GEDMHFPPBHN* BGFPGNDIOII; // 0x0
    ::RPG::GameCore::TurnBasedModifierInstance* ONAMIKEJIKI; // 0x8
    ::System::Boolean OEDLHCKOKFD; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x307FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHMMEEMJOB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHMMEEMJOB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x307FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHMMEEMJOB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHMMEEMJOB_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x307FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::BAHMMEEMJOB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHMMEEMJOB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHMMEEMJOB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAHMMEEMJOB) == 0x18, "BAHMMEEMJOB size mismatch");
static_assert(offsetof(BAHMMEEMJOB, BGFPGNDIOII) == 0x0, "BAHMMEEMJOB.BGFPGNDIOII offset mismatch");
static_assert(offsetof(BAHMMEEMJOB, ONAMIKEJIKI) == 0x8, "BAHMMEEMJOB.ONAMIKEJIKI offset mismatch");
static_assert(offsetof(BAHMMEEMJOB, OEDLHCKOKFD) == 0x10, "BAHMMEEMJOB.OEDLHCKOKFD offset mismatch");
UNITYSDK_DIAG_POP
