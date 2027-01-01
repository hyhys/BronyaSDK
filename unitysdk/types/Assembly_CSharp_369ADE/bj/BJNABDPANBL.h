#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJNABDPANBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC80A5E0)

namespace offsets {
struct BJNABDPANBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58578u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJAKFBKHNKF = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNABDPANBL_TypeDefinitionIndex = 58578u;
#pragma pack(push, 1)
class BJNABDPANBL : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* BJAKFBKHNKF; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNABDPANBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNABDPANBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNABDPANBL) == 0x28, "BJNABDPANBL size mismatch");
static_assert(offsetof(BJNABDPANBL, BJAKFBKHNKF) == 0x10, "BJNABDPANBL.BJAKFBKHNKF offset mismatch");
static_assert(offsetof(BJNABDPANBL, MCLLALGABAB) == 0x18, "BJNABDPANBL.MCLLALGABAB offset mismatch");
static_assert(offsetof(BJNABDPANBL, GNOCBLOMLAC) == 0x20, "BJNABDPANBL.GNOCBLOMLAC offset mismatch");
UNITYSDK_DIAG_POP
