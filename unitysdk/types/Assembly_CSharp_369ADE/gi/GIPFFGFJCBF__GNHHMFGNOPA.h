#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterHUDType.h"

#define GIPFFGFJCBF_GNHHMFGNOPA_CTOR_OFFSET UNITYSDK_OFFSET(0x174E8520)

namespace offsets {
struct GIPFFGFJCBF__GNHHMFGNOPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74625u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x18u;
    static constexpr ::std::size_t kField_OAMPOPJGNNG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E8520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPFFGFJCBF__GNHHMFGNOPA_TypeDefinitionIndex = 74625u;
#pragma pack(push, 1)
class GIPFFGFJCBF__GNHHMFGNOPA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Int32 GMDBHJKEAEI; // 0x18
    ::RPG::GameCore::CharacterHUDType OAMPOPJGNNG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPFFGFJCBF_GNHHMFGNOPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPFFGFJCBF_GNHHMFGNOPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPFFGFJCBF__GNHHMFGNOPA) == 0x20, "GIPFFGFJCBF__GNHHMFGNOPA size mismatch");
static_assert(offsetof(GIPFFGFJCBF__GNHHMFGNOPA, GGKGFABFGFE) == 0x10, "GIPFFGFJCBF__GNHHMFGNOPA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GIPFFGFJCBF__GNHHMFGNOPA, GMDBHJKEAEI) == 0x18, "GIPFFGFJCBF__GNHHMFGNOPA.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(GIPFFGFJCBF__GNHHMFGNOPA, OAMPOPJGNNG) == 0x1C, "GIPFFGFJCBF__GNHHMFGNOPA.OAMPOPJGNNG offset mismatch");
UNITYSDK_DIAG_POP
