#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEALERTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F90F0)

namespace RPG::Client {
namespace offsets {
struct BattleAlertParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillParams = 0x10u;
    static constexpr ::std::size_t kField_Entity = 0x18u;
    static constexpr ::std::size_t kField_IsShow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F90F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAlertParam_TypeDefinitionIndex = 76640u;
#pragma pack(push, 1)
class BattleAlertParam : public ::Il2CppObject {
public:
    ::Il2CppList<::BNPCGCMCEOH*>* SkillParams; // 0x10
    ::RPG::GameCore::GameEntity* Entity; // 0x18
    ::System::Boolean IsShow; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEALERTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEALERTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAlertParam) == 0x28, "BattleAlertParam size mismatch");
static_assert(offsetof(BattleAlertParam, SkillParams) == 0x10, "BattleAlertParam.SkillParams offset mismatch");
static_assert(offsetof(BattleAlertParam, Entity) == 0x18, "BattleAlertParam.Entity offset mismatch");
static_assert(offsetof(BattleAlertParam, IsShow) == 0x20, "BattleAlertParam.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
