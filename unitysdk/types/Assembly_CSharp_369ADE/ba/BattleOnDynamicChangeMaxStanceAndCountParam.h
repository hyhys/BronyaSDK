#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEONDYNAMICCHANGEMAXSTANCEANDCOUNTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45B50)

namespace RPG::GameCore {
namespace offsets {
struct BattleOnDynamicChangeMaxStanceAndCountParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60117u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_OldCount = 0x18u;
    static constexpr ::std::size_t kField_IsAdd = 0x1Cu;
    static constexpr ::std::size_t kField_OldMaxStance = 0x20u;
    static constexpr ::std::size_t kField_NewCount = 0x28u;
    static constexpr ::std::size_t kField_NewMaxStance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleOnDynamicChangeMaxStanceAndCountParam_TypeDefinitionIndex = 60117u;
#pragma pack(push, 1)
class BattleOnDynamicChangeMaxStanceAndCountParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Target; // 0x10
    ::System::Int32 OldCount; // 0x18
    ::System::Boolean IsAdd; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::FixPoint OldMaxStance; // 0x20
    ::System::Int32 NewCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint NewMaxStance; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEONDYNAMICCHANGEMAXSTANCEANDCOUNTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEONDYNAMICCHANGEMAXSTANCEANDCOUNTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleOnDynamicChangeMaxStanceAndCountParam) == 0x38, "BattleOnDynamicChangeMaxStanceAndCountParam size mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, Target) == 0x10, "BattleOnDynamicChangeMaxStanceAndCountParam.Target offset mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, OldCount) == 0x18, "BattleOnDynamicChangeMaxStanceAndCountParam.OldCount offset mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, IsAdd) == 0x1C, "BattleOnDynamicChangeMaxStanceAndCountParam.IsAdd offset mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, OldMaxStance) == 0x20, "BattleOnDynamicChangeMaxStanceAndCountParam.OldMaxStance offset mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, NewCount) == 0x28, "BattleOnDynamicChangeMaxStanceAndCountParam.NewCount offset mismatch");
static_assert(offsetof(BattleOnDynamicChangeMaxStanceAndCountParam, NewMaxStance) == 0x30, "BattleOnDynamicChangeMaxStanceAndCountParam.NewMaxStance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
