#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DDFDNJCFIHM_JFENOKLCCME_OFFSET UNITYSDK_OFFSET(0x108A60)

namespace offsets {
struct DDFDNJCFIHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59307u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJCENKGKELP = 0x0u;
    static constexpr ::std::size_t kField_HJLOCBLHNLD = 0xCu;
    static constexpr ::std::size_t kField_GNPIPAADIFK = 0x10u;
    static constexpr ::std::size_t kField_AIPNOJPDPCM = 0x14u;
    static constexpr ::std::uintptr_t kRva_JFENOKLCCME = 0x108A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDFDNJCFIHM_TypeDefinitionIndex = 59307u;
#pragma pack(push, 1)
struct DDFDNJCFIHM {
    ::RPG::MVector3 LJCENKGKELP; // 0x0
    ::System::Single HJLOCBLHNLD; // 0xC
    ::System::Single GNPIPAADIFK; // 0x10
    ::RPG::MVector3 AIPNOJPDPCM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JFENOKLCCME = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JFENOKLCCME { static constexpr ::std::uintptr_t rva = 0x108A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFENOKLCCME"; using Fn = Fn_JFENOKLCCME; };
    ::RPG::MVector3 JFENOKLCCME(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFDNJCFIHM_JFENOKLCCME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFDNJCFIHM_JFENOKLCCME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDFDNJCFIHM) == 0x20, "DDFDNJCFIHM size mismatch");
static_assert(offsetof(DDFDNJCFIHM, LJCENKGKELP) == 0x0, "DDFDNJCFIHM.LJCENKGKELP offset mismatch");
static_assert(offsetof(DDFDNJCFIHM, HJLOCBLHNLD) == 0xC, "DDFDNJCFIHM.HJLOCBLHNLD offset mismatch");
static_assert(offsetof(DDFDNJCFIHM, GNPIPAADIFK) == 0x10, "DDFDNJCFIHM.GNPIPAADIFK offset mismatch");
static_assert(offsetof(DDFDNJCFIHM, AIPNOJPDPCM) == 0x14, "DDFDNJCFIHM.AIPNOJPDPCM offset mismatch");
UNITYSDK_DIAG_POP
