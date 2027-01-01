#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA3F60)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CACULATEFROMMODIFIERS_B_0_OFFSET UNITYSDK_OFFSET(0xDEA3F70)

namespace RPG::Client {
namespace offsets {
struct DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74871u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_maxRatio = 0x20u;
    static constexpr ::std::size_t kField_forceKillShowType = 0x24u;
    static constexpr ::std::size_t kField_forceKillMarkType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA3F60u;
    static constexpr ::std::uintptr_t kRva_u_u_CaculateFromModifiers_b_u_0 = 0xDEA3F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 74871u;
#pragma pack(push, 1)
class DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* entity; // 0x10
    ::RPG::Client::DefaultForceKillMarkData* u_u_4_u_this; // 0x18
    ::System::Single maxRatio; // 0x20
    ::std::uint8_t forceKillShowType[0x8]; // 0x24 (opaque: System.Nullable<RPG.GameCore.ForceKillShowType>)
    ::std::uint8_t forceKillMarkType[0x8]; // 0x2C (opaque: System.Nullable<RPG.GameCore.ForceKillMarkType>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CaculateFromModifiers_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_u_u_CaculateFromModifiers_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEA3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CaculateFromModifiers>b__0"; using Fn = Fn_u_u_CaculateFromModifiers_b_u_0; };
    ::System::Void u_u_CaculateFromModifiers_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CACULATEFROMMODIFIERS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_U_U_C_U_DISPLAYCLASS21_0_CACULATEFROMMODIFIERS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0) == 0x38, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0, entity) == 0x10, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0.entity offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x18, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0, maxRatio) == 0x20, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0.maxRatio offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0, forceKillShowType) == 0x24, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0.forceKillShowType offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0, forceKillMarkType) == 0x2C, "DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0.forceKillMarkType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
