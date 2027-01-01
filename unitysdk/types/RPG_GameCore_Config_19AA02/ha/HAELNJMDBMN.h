#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HAELNJMDBMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEDC540)
#define HAELNJMDBMN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEDC2E0)

namespace offsets {
struct HAELNJMDBMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14951u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_MIIPHKBBMAF = 0x20u;
    static constexpr ::std::size_t kField_KEGANNHEKHA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEDC540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEDC2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAELNJMDBMN_TypeDefinitionIndex = 14951u;
#pragma pack(push, 1)
class HAELNJMDBMN : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID MIIPHKBBMAF; // 0x20
    ::RPG::Client::TextID KEGANNHEKHA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEDC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAELNJMDBMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAELNJMDBMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HAELNJMDBMN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEDC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HAELNJMDBMN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAELNJMDBMN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAELNJMDBMN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAELNJMDBMN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAELNJMDBMN) == 0x40, "HAELNJMDBMN size mismatch");
static_assert(offsetof(HAELNJMDBMN, OLOIFNNLKJP) == 0x10, "HAELNJMDBMN.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(HAELNJMDBMN, PHFMCACHFIJ) == 0x18, "HAELNJMDBMN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(HAELNJMDBMN, MIIPHKBBMAF) == 0x20, "HAELNJMDBMN.MIIPHKBBMAF offset mismatch");
static_assert(offsetof(HAELNJMDBMN, KEGANNHEKHA) == 0x30, "HAELNJMDBMN.KEGANNHEKHA offset mismatch");
UNITYSDK_DIAG_POP
