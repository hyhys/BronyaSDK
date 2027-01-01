#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"

#define BJIHHDAGFOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88A660)

namespace offsets {
struct BJIHHDAGFOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45550u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJOKPFJBDE = 0x10u;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0x18u;
    static constexpr ::std::size_t kField_LMEFGJFMCIF = 0x20u;
    static constexpr ::std::size_t kField_NPDNEEPHEKN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIHHDAGFOP_TypeDefinitionIndex = 45550u;
#pragma pack(push, 1)
class BJIHHDAGFOP : public ::Il2CppObject {
public:
    ::OODEOHIDMEG* EJJOKPFJBDE; // 0x10
    ::DAKDIABDGKN* FKIBGPJNCIJ; // 0x18
    ::RPG::GameCore::CakeRaceMoveState LMEFGJFMCIF; // 0x20
    ::RPG::GameCore::CakeRaceMoveState NPDNEEPHEKN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIHHDAGFOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIHHDAGFOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIHHDAGFOP) == 0x28, "BJIHHDAGFOP size mismatch");
static_assert(offsetof(BJIHHDAGFOP, EJJOKPFJBDE) == 0x10, "BJIHHDAGFOP.EJJOKPFJBDE offset mismatch");
static_assert(offsetof(BJIHHDAGFOP, FKIBGPJNCIJ) == 0x18, "BJIHHDAGFOP.FKIBGPJNCIJ offset mismatch");
static_assert(offsetof(BJIHHDAGFOP, LMEFGJFMCIF) == 0x20, "BJIHHDAGFOP.LMEFGJFMCIF offset mismatch");
static_assert(offsetof(BJIHHDAGFOP, NPDNEEPHEKN) == 0x24, "BJIHHDAGFOP.NPDNEEPHEKN offset mismatch");
UNITYSDK_DIAG_POP
