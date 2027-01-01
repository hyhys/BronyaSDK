#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define BENBCNGOIPP_DDLKJFFKCND_CTOR_OFFSET UNITYSDK_OFFSET(0xBF03670)

namespace offsets {
struct BENBCNGOIPP__DDLKJFFKCND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56596u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMGCODOIPNJ = 0x10u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF03670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BENBCNGOIPP__DDLKJFFKCND_TypeDefinitionIndex = 56596u;
#pragma pack(push, 1)
class BENBCNGOIPP__DDLKJFFKCND : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BMGCODOIPNJ; // 0x10
    ::RPG::GameCore::FixVec2 PECPBEOHOJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF03670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENBCNGOIPP_DDLKJFFKCND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENBCNGOIPP_DDLKJFFKCND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BENBCNGOIPP__DDLKJFFKCND) == 0x28, "BENBCNGOIPP__DDLKJFFKCND size mismatch");
static_assert(offsetof(BENBCNGOIPP__DDLKJFFKCND, BMGCODOIPNJ) == 0x10, "BENBCNGOIPP__DDLKJFFKCND.BMGCODOIPNJ offset mismatch");
static_assert(offsetof(BENBCNGOIPP__DDLKJFFKCND, PECPBEOHOJC) == 0x18, "BENBCNGOIPP__DDLKJFFKCND.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
