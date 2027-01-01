#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/Precedence.h"

#define DEGPLAGNABP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED53E10)

namespace offsets {
struct DEGPLAGNABP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHFHBKOMLC = 0x10u;
    static constexpr ::std::size_t kField_MMLNGGEKDEN = 0x18u;
    static constexpr ::std::size_t kField_BPCGJGFOAGM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED53E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEGPLAGNABP_TypeDefinitionIndex = 10673u;
#pragma pack(push, 1)
class DEGPLAGNABP : public ::Il2CppObject {
public:
    ::System::Action* ECHFHBKOMLC; // 0x10
    ::System::Action* MMLNGGEKDEN; // 0x18
    ::RPG::Expression::Precedence BPCGJGFOAGM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED53E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGPLAGNABP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGPLAGNABP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEGPLAGNABP) == 0x28, "DEGPLAGNABP size mismatch");
static_assert(offsetof(DEGPLAGNABP, ECHFHBKOMLC) == 0x10, "DEGPLAGNABP.ECHFHBKOMLC offset mismatch");
static_assert(offsetof(DEGPLAGNABP, MMLNGGEKDEN) == 0x18, "DEGPLAGNABP.MMLNGGEKDEN offset mismatch");
static_assert(offsetof(DEGPLAGNABP, BPCGJGFOAGM) == 0x20, "DEGPLAGNABP.BPCGJGFOAGM offset mismatch");
UNITYSDK_DIAG_POP
