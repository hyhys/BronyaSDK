#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GECLCODNBPL_NCDBONLMPKP_CTOR_OFFSET UNITYSDK_OFFSET(0x17450010)

namespace offsets {
struct GECLCODNBPL__NCDBONLMPKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74598u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_CEFDCEHLEFJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17450010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECLCODNBPL__NCDBONLMPKP_TypeDefinitionIndex = 74598u;
#pragma pack(push, 1)
class GECLCODNBPL__NCDBONLMPKP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::NGMLJMLDCCG* CEFDCEHLEFJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17450010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_NCDBONLMPKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_NCDBONLMPKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECLCODNBPL__NCDBONLMPKP) == 0x20, "GECLCODNBPL__NCDBONLMPKP size mismatch");
static_assert(offsetof(GECLCODNBPL__NCDBONLMPKP, GGKGFABFGFE) == 0x10, "GECLCODNBPL__NCDBONLMPKP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GECLCODNBPL__NCDBONLMPKP, CEFDCEHLEFJ) == 0x18, "GECLCODNBPL__NCDBONLMPKP.CEFDCEHLEFJ offset mismatch");
UNITYSDK_DIAG_POP
