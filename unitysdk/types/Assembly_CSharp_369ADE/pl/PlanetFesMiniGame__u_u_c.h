#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEFABA00)
#define RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEFABA40)
#define RPG_CLIENT_PLANETFESMINIGAME_U_U_C_GETREWARDS_B_3_0_OFFSET UNITYSDK_OFFSET(0xEFABA50)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGame__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3EE80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x3EE88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEFABA00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFABA40u;
    static constexpr ::std::uintptr_t kRva_m_GetRewards_b_u_3_0 = 0xEFABA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGame__u_u_c_TypeDefinitionIndex = 69734u;
#pragma pack(push, 1)
class PlanetFesMiniGame__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PlanetFesMiniGame__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesMiniGame__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesMiniGame__u_u_c_TypeDefinitionIndex, 0x3EE80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesMiniGame__u_u_c_TypeDefinitionIndex, 0x3EE88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEFABA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFABA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRewards_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesMiniGameReward*, ::RPG::Client::PlanetFesMiniGameReward*, const ::MethodInfo*);
    struct Hook_m_GetRewards_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xEFABA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRewards>b__3_0"; using Fn = Fn_m_GetRewards_b_u_3_0; };
    ::System::Int32 m_GetRewards_b_u_3_0(::RPG::Client::PlanetFesMiniGameReward* a1, ::RPG::Client::PlanetFesMiniGameReward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_U_U_C_GETREWARDS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesMiniGameReward*, ::RPG::Client::PlanetFesMiniGameReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_U_U_C_GETREWARDS_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGame__u_u_c) == 0x10, "PlanetFesMiniGame__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
