#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LNEPPDLABKI_GBGALBKMCBN_OFFSET UNITYSDK_OFFSET(0x224C0)
#define LNEPPDLABKI_FAFGAKLPDJA_OFFSET UNITYSDK_OFFSET(0x22510)

namespace offsets {
struct LNEPPDLABKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60063u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAFKKAFAJPL = 0x0u;
    static constexpr ::std::size_t kField_ICCFLGMOHEH = 0x8u;
    static constexpr ::std::uintptr_t kRva_GBGALBKMCBN = 0x224C0u;
    static constexpr ::std::uintptr_t kRva_FAFGAKLPDJA = 0x22510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNEPPDLABKI_TypeDefinitionIndex = 60063u;
#pragma pack(push, 1)
struct LNEPPDLABKI {
    ::NBHCDAEKHGJ* HAFKKAFAJPL; // 0x0
    ::RPG::GameCore::FixPoint ICCFLGMOHEH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GBGALBKMCBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBGALBKMCBN { static constexpr ::std::uintptr_t rva = 0x224C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGALBKMCBN"; using Fn = Fn_GBGALBKMCBN; };
    ::System::Void GBGALBKMCBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNEPPDLABKI_GBGALBKMCBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNEPPDLABKI_GBGALBKMCBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAFGAKLPDJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FAFGAKLPDJA { static constexpr ::std::uintptr_t rva = 0x22510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFGAKLPDJA"; using Fn = Fn_FAFGAKLPDJA; };
    ::System::Void FAFGAKLPDJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNEPPDLABKI_FAFGAKLPDJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNEPPDLABKI_FAFGAKLPDJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNEPPDLABKI) == 0x10, "LNEPPDLABKI size mismatch");
static_assert(offsetof(LNEPPDLABKI, HAFKKAFAJPL) == 0x0, "LNEPPDLABKI.HAFKKAFAJPL offset mismatch");
static_assert(offsetof(LNEPPDLABKI, ICCFLGMOHEH) == 0x8, "LNEPPDLABKI.ICCFLGMOHEH offset mismatch");
UNITYSDK_DIAG_POP
