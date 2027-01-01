#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CLICAJIEGII_HEANFLCGINL_OFFSET UNITYSDK_OFFSET(0xED5BD40)

namespace offsets {
struct CLICAJIEGII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56634u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HEANFLCGINL = 0xED5BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLICAJIEGII_TypeDefinitionIndex = 56634u;
#pragma pack(push, 1)
class CLICAJIEGII : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HEANFLCGINL = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::AITakenDamageSelector*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HEANFLCGINL { static constexpr ::std::uintptr_t rva = 0xED5BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEANFLCGINL"; using Fn = Fn_HEANFLCGINL; };
    static ::RPG::GameCore::FixPoint HEANFLCGINL(::RPG::GameCore::AITakenDamageSelector* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLICAJIEGII_HEANFLCGINL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::AITakenDamageSelector*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLICAJIEGII_HEANFLCGINL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLICAJIEGII) == 0x10, "CLICAJIEGII size mismatch");
UNITYSDK_DIAG_POP
