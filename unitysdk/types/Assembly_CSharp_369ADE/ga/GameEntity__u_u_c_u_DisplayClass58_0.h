#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB263B0)
#define RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_DEATHRATTLE_B_0_OFFSET UNITYSDK_OFFSET(0xFB283D0)

namespace RPG::GameCore {
namespace offsets {
struct GameEntity__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pFlags = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB263B0u;
    static constexpr ::std::uintptr_t kRva_m_Deathrattle_b_u_0 = 0xFB283D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntity__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 55848u;
#pragma pack(push, 1)
class GameEntity__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* pFlags; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Deathrattle_b_u_0 = ::System::Boolean (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_m_Deathrattle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB283D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Deathrattle>b__0"; using Fn = Fn_m_Deathrattle_b_u_0; };
    ::System::Boolean m_Deathrattle_b_u_0(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_DEATHRATTLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_U_U_C_U_DISPLAYCLASS58_0_DEATHRATTLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntity__u_u_c_u_DisplayClass58_0) == 0x18, "GameEntity__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(GameEntity__u_u_c_u_DisplayClass58_0, pFlags) == 0x10, "GameEntity__u_u_c_u_DisplayClass58_0.pFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
