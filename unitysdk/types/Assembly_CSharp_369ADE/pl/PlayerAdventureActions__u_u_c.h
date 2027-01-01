#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0342E0)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF034310)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xF034320)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0xF0344C0)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_2_OFFSET UNITYSDK_OFFSET(0xF0344D0)

namespace RPG::Client {
namespace offsets {
struct PlayerAdventureActions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x42920u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42928u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x42930u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x42938u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0342E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF034310u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xF034320u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_1 = 0xF0344C0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_2 = 0xF0344D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerAdventureActions__u_u_c_TypeDefinitionIndex = 63878u;
#pragma pack(push, 1)
class PlayerAdventureActions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions__u_u_c_TypeDefinitionIndex, 0x42920u));
    }
    [[nodiscard]] static ::RPG::Client::PlayerAdventureActions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlayerAdventureActions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions__u_u_c_TypeDefinitionIndex, 0x42928u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions__u_u_c_TypeDefinitionIndex, 0x42930u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions__u_u_c_TypeDefinitionIndex, 0x42938u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0342E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF034310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF034320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Boolean m_Init_b_u_1_0(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_1 = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xF0344C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_1"; using Fn = Fn_m_Init_b_u_1_1; };
    ::System::Void m_Init_b_u_1_1(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_2 = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xF0344D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_2"; using Fn = Fn_m_Init_b_u_1_2; };
    ::System::Void m_Init_b_u_1_2(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, ::InControl::BindingSourceRejectionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_U_U_C_INIT_B_1_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerAdventureActions__u_u_c) == 0x10, "PlayerAdventureActions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
