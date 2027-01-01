#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUIROLLCOUNTREFRESHPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2A20)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUIRollCountRefreshParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79605u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RollCount = 0x10u;
    static constexpr ::std::size_t kField_LeftRollCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUIRollCountRefreshParam_TypeDefinitionIndex = 79605u;
#pragma pack(push, 1)
class DiceCombatUIRollCountRefreshParam : public ::Il2CppObject {
public:
    ::System::Int32 RollCount; // 0x10
    ::System::Int32 LeftRollCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUIROLLCOUNTREFRESHPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUIROLLCOUNTREFRESHPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUIRollCountRefreshParam) == 0x18, "DiceCombatUIRollCountRefreshParam size mismatch");
static_assert(offsetof(DiceCombatUIRollCountRefreshParam, RollCount) == 0x10, "DiceCombatUIRollCountRefreshParam.RollCount offset mismatch");
static_assert(offsetof(DiceCombatUIRollCountRefreshParam, LeftRollCount) == 0x14, "DiceCombatUIRollCountRefreshParam.LeftRollCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
