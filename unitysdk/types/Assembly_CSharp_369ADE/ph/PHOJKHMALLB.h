#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHOJKHMALLB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD39A9A0)
#define PHOJKHMALLB_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xD39AB50)
#define PHOJKHMALLB_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0xD39AD50)

namespace offsets {
struct PHOJKHMALLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86941u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD39A9A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xD39AB50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0xD39AD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHOJKHMALLB_TypeDefinitionIndex = 86941u;
#pragma pack(push, 1)
class PHOJKHMALLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::PMMOFOBCINL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD39A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* BPLPBPMEODA(::DHCNDENHLGO* a1, ::PMMOFOBCINL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJKHMALLB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::PMMOFOBCINL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJKHMALLB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::PEOKJEOOOJD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xD39AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* BPLPBPMEODA_2(::DHCNDENHLGO* a1, ::PEOKJEOOOJD* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJKHMALLB_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::PEOKJEOOOJD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJKHMALLB_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::ICMJACOKIPI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0xD39AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* BPLPBPMEODA_3(::DHCNDENHLGO* a1, ::ICMJACOKIPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHOJKHMALLB_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase* (*)(::DHCNDENHLGO*, ::ICMJACOKIPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHOJKHMALLB_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHOJKHMALLB) == 0x10, "PHOJKHMALLB size mismatch");
UNITYSDK_DIAG_POP
