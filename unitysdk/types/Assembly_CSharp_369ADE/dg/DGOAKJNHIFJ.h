#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DGOAKJNHIFJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x103741B0)
#define DGOAKJNHIFJ_MHAHLFKCLKI_OFFSET UNITYSDK_OFFSET(0x395F80)

namespace offsets {
struct DGOAKJNHIFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72560u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEEJAJPPGDG = 0x0u;
    static constexpr ::std::size_t kField_KLIHOACGEIO = 0x4u;
    static constexpr ::std::size_t kField_FOGBHFGKEIA = 0x8u;
    static constexpr ::std::size_t kField_FNCJLBKBKBI = 0x10u;
    static constexpr ::std::size_t kField_MIAOGDAKOEM = 0x18u;
    static constexpr ::std::size_t kField_EEDPLDBFMMM = 0x20u;
    static constexpr ::std::size_t kField_BMIBPINLEEJ = 0x28u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x30u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x3Cu;
    static constexpr ::std::size_t kField_GBPHKOAFCNE = 0x48u;
    static constexpr ::std::uint32_t kStatic_JJGGODNBFKK = 0x32A70u;
    static constexpr ::std::uint32_t kStatic_KDHKBFENLDH = 0x32A78u;
    static constexpr ::std::uint32_t kStatic_HKHKOPBHOBF = 0x32A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x103741B0u;
    static constexpr ::std::uintptr_t kRva_MHAHLFKCLKI = 0x395F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGOAKJNHIFJ_TypeDefinitionIndex = 72560u;
#pragma pack(push, 1)
struct DGOAKJNHIFJ {
    ::System::UInt32 GEEJAJPPGDG; // 0x0
    ::System::UInt32 KLIHOACGEIO; // 0x4
    ::System::UInt32 FOGBHFGKEIA; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* FNCJLBKBKBI; // 0x10
    ::Il2CppObject* MIAOGDAKOEM; // 0x18
    ::Il2CppList<::System::UInt32>* EEDPLDBFMMM; // 0x20
    ::Il2CppList<::Il2CppList<::System::UInt32>*>* BMIBPINLEEJ; // 0x28
    ::RPG::MVector3 BBFOLEOPPPL; // 0x30
    ::RPG::MVector3 NMELCPIOKNO; // 0x3C
    ::Il2CppDictionary<::System::String*, ::System::Single>* GBPHKOAFCNE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::MEEPKFKOAHA>** StaticGet_JJGGODNBFKK() noexcept {
        return reinterpret_cast<::Il2CppArray<::MEEPKFKOAHA>**>(::Il2CppClass::GetStaticFieldFromIndex(DGOAKJNHIFJ_TypeDefinitionIndex, 0x32A70u));
    }
    [[nodiscard]] static ::Il2CppArray<::MEEPKFKOAHA>** StaticGet_KDHKBFENLDH() noexcept {
        return reinterpret_cast<::Il2CppArray<::MEEPKFKOAHA>**>(::Il2CppClass::GetStaticFieldFromIndex(DGOAKJNHIFJ_TypeDefinitionIndex, 0x32A78u));
    }
    [[nodiscard]] static ::Il2CppArray<::MEEPKFKOAHA>** StaticGet_HKHKOPBHOBF() noexcept {
        return reinterpret_cast<::Il2CppArray<::MEEPKFKOAHA>**>(::Il2CppClass::GetStaticFieldFromIndex(DGOAKJNHIFJ_TypeDefinitionIndex, 0x32A80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x103741B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOAKJNHIFJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOAKJNHIFJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MHAHLFKCLKI = ::System::Boolean (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*);
    struct Hook_MHAHLFKCLKI { static constexpr ::std::uintptr_t rva = 0x395F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAHLFKCLKI"; using Fn = Fn_MHAHLFKCLKI; };
    ::System::Boolean MHAHLFKCLKI(::AEEKMHCMBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOAKJNHIFJ_MHAHLFKCLKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AEEKMHCMBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOAKJNHIFJ_MHAHLFKCLKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGOAKJNHIFJ) == 0x50, "DGOAKJNHIFJ size mismatch");
static_assert(offsetof(DGOAKJNHIFJ, GEEJAJPPGDG) == 0x0, "DGOAKJNHIFJ.GEEJAJPPGDG offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, KLIHOACGEIO) == 0x4, "DGOAKJNHIFJ.KLIHOACGEIO offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, FOGBHFGKEIA) == 0x8, "DGOAKJNHIFJ.FOGBHFGKEIA offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, FNCJLBKBKBI) == 0x10, "DGOAKJNHIFJ.FNCJLBKBKBI offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, MIAOGDAKOEM) == 0x18, "DGOAKJNHIFJ.MIAOGDAKOEM offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, EEDPLDBFMMM) == 0x20, "DGOAKJNHIFJ.EEDPLDBFMMM offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, BMIBPINLEEJ) == 0x28, "DGOAKJNHIFJ.BMIBPINLEEJ offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, BBFOLEOPPPL) == 0x30, "DGOAKJNHIFJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, NMELCPIOKNO) == 0x3C, "DGOAKJNHIFJ.NMELCPIOKNO offset mismatch");
static_assert(offsetof(DGOAKJNHIFJ, GBPHKOAFCNE) == 0x48, "DGOAKJNHIFJ.GBPHKOAFCNE offset mismatch");
UNITYSDK_DIAG_POP
