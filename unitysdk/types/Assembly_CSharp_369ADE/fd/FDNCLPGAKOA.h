#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleModelResultType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define FDNCLPGAKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1711E300)

namespace offsets {
struct FDNCLPGAKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56004u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x10u;
    static constexpr ::std::size_t kField_HJJKMPOCPOE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711E300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDNCLPGAKOA_TypeDefinitionIndex = 56004u;
#pragma pack(push, 1)
class FDNCLPGAKOA : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleModelResultType JCHFCNFHCMM; // 0x10
    ::RPG::GameCore::TeamType HJJKMPOCPOE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDNCLPGAKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDNCLPGAKOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDNCLPGAKOA) == 0x18, "FDNCLPGAKOA size mismatch");
static_assert(offsetof(FDNCLPGAKOA, JCHFCNFHCMM) == 0x10, "FDNCLPGAKOA.JCHFCNFHCMM offset mismatch");
static_assert(offsetof(FDNCLPGAKOA, HJJKMPOCPOE) == 0x14, "FDNCLPGAKOA.HJJKMPOCPOE offset mismatch");
UNITYSDK_DIAG_POP
