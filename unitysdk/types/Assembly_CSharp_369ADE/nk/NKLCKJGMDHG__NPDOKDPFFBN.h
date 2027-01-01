#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationMemberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationType.h"

#define NKLCKJGMDHG_NPDOKDPFFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCE8F0)

namespace offsets {
struct NKLCKJGMDHG__NPDOKDPFFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75030u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKIENAICLGN = 0x10u;
    static constexpr ::std::size_t kField_MAGFJIKFBNM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCE8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLCKJGMDHG__NPDOKDPFFBN_TypeDefinitionIndex = 75030u;
#pragma pack(push, 1)
class NKLCKJGMDHG__NPDOKDPFFBN : public ::Il2CppObject {
public:
    ::RPG::GameCore::EntityRelationMemberType NKIENAICLGN; // 0x10
    ::RPG::GameCore::EntityRelationType MAGFJIKFBNM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLCKJGMDHG_NPDOKDPFFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLCKJGMDHG_NPDOKDPFFBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLCKJGMDHG__NPDOKDPFFBN) == 0x18, "NKLCKJGMDHG__NPDOKDPFFBN size mismatch");
static_assert(offsetof(NKLCKJGMDHG__NPDOKDPFFBN, NKIENAICLGN) == 0x10, "NKLCKJGMDHG__NPDOKDPFFBN.NKIENAICLGN offset mismatch");
static_assert(offsetof(NKLCKJGMDHG__NPDOKDPFFBN, MAGFJIKFBNM) == 0x14, "NKLCKJGMDHG__NPDOKDPFFBN.MAGFJIKFBNM offset mismatch");
UNITYSDK_DIAG_POP
