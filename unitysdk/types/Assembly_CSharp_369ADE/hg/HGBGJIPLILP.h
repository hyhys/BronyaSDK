#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define HGBGJIPLILP_CTOR_OFFSET UNITYSDK_OFFSET(0x1774D5A0)

namespace offsets {
struct HGBGJIPLILP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56573u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x10u;
    static constexpr ::std::size_t kField_BHCLAFHOEAO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774D5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGBGJIPLILP_TypeDefinitionIndex = 56573u;
#pragma pack(push, 1)
class HGBGJIPLILP : public ::Il2CppObject {
public:
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x10
    ::System::Boolean BHCLAFHOEAO; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGBGJIPLILP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGBGJIPLILP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGBGJIPLILP) == 0x18, "HGBGJIPLILP size mismatch");
static_assert(offsetof(HGBGJIPLILP, BEGKIKOGEOD) == 0x10, "HGBGJIPLILP.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(HGBGJIPLILP, BHCLAFHOEAO) == 0x14, "HGBGJIPLILP.BHCLAFHOEAO offset mismatch");
UNITYSDK_DIAG_POP
