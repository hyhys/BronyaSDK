#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ENGPHAKDGCI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F87030)

namespace offsets {
struct ENGPHAKDGCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58166u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_GFNJJEFJKPD = 0x20u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x24u;
    static constexpr ::std::size_t kField_DKLKGHFLMDO = 0x28u;
    static constexpr ::std::size_t kField_NDCFMJPEECP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F87030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGPHAKDGCI_TypeDefinitionIndex = 58166u;
#pragma pack(push, 1)
class ENGPHAKDGCI : public ::Il2CppObject {
public:
    ::System::String* CIDCEJCGOGB; // 0x10
    ::RPG::GameCore::SkillCharacterComponent* MCLLALGABAB; // 0x18
    ::RPG::GameCore::ControlSkillType GFNJJEFJKPD; // 0x20
    ::RPG::GameCore::SkillType GMPGDEINODK; // 0x24
    ::RPG::Client::TextID DKLKGHFLMDO; // 0x28
    ::RPG::Client::TextID NDCFMJPEECP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F87030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGPHAKDGCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGPHAKDGCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGPHAKDGCI) == 0x48, "ENGPHAKDGCI size mismatch");
static_assert(offsetof(ENGPHAKDGCI, CIDCEJCGOGB) == 0x10, "ENGPHAKDGCI.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(ENGPHAKDGCI, MCLLALGABAB) == 0x18, "ENGPHAKDGCI.MCLLALGABAB offset mismatch");
static_assert(offsetof(ENGPHAKDGCI, GFNJJEFJKPD) == 0x20, "ENGPHAKDGCI.GFNJJEFJKPD offset mismatch");
static_assert(offsetof(ENGPHAKDGCI, GMPGDEINODK) == 0x24, "ENGPHAKDGCI.GMPGDEINODK offset mismatch");
static_assert(offsetof(ENGPHAKDGCI, DKLKGHFLMDO) == 0x28, "ENGPHAKDGCI.DKLKGHFLMDO offset mismatch");
static_assert(offsetof(ENGPHAKDGCI, NDCFMJPEECP) == 0x38, "ENGPHAKDGCI.NDCFMJPEECP offset mismatch");
UNITYSDK_DIAG_POP
