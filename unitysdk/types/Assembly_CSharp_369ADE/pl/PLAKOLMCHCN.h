#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PLAKOLMCHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD440EE0)

namespace offsets {
struct PLAKOLMCHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJOAPDDPFLJ = 0x10u;
    static constexpr ::std::size_t kField_KHINDEAJJHD = 0x18u;
    static constexpr ::std::size_t kField_BJDONEJOCGM = 0x20u;
    static constexpr ::std::size_t kField_MHBKJFOCPFA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD440EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLAKOLMCHCN_TypeDefinitionIndex = 59248u;
#pragma pack(push, 1)
class PLAKOLMCHCN : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint EJOAPDDPFLJ; // 0x10
    ::RPG::GameCore::FixPoint KHINDEAJJHD; // 0x18
    ::System::UInt32 BJDONEJOCGM; // 0x20
    ::System::UInt32 MHBKJFOCPFA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD440EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLAKOLMCHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLAKOLMCHCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLAKOLMCHCN) == 0x28, "PLAKOLMCHCN size mismatch");
static_assert(offsetof(PLAKOLMCHCN, EJOAPDDPFLJ) == 0x10, "PLAKOLMCHCN.EJOAPDDPFLJ offset mismatch");
static_assert(offsetof(PLAKOLMCHCN, KHINDEAJJHD) == 0x18, "PLAKOLMCHCN.KHINDEAJJHD offset mismatch");
static_assert(offsetof(PLAKOLMCHCN, BJDONEJOCGM) == 0x20, "PLAKOLMCHCN.BJDONEJOCGM offset mismatch");
static_assert(offsetof(PLAKOLMCHCN, MHBKJFOCPFA) == 0x24, "PLAKOLMCHCN.MHBKJFOCPFA offset mismatch");
UNITYSDK_DIAG_POP
