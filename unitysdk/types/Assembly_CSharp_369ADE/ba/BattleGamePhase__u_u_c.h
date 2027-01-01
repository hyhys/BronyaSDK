#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA40010)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDA40040)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_INITAUDIO_B_9_0_OFFSET UNITYSDK_OFFSET(0xDA40050)
#define RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_PRECESSQUITBATTLE_B_61_0_OFFSET UNITYSDK_OFFSET(0xDA40130)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x68090u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_61_0 = 0x68098u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x680A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA40010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA40040u;
    static constexpr ::std::uintptr_t kRva_u_u_InitAudio_b_u_9_0 = 0xDA40050u;
    static constexpr ::std::uintptr_t kRva_m_PrecessQuitBattle_b_u_61_0 = 0xDA40130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__u_u_c_TypeDefinitionIndex = 63500u;
#pragma pack(push, 1)
class BattleGamePhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase__u_u_c_TypeDefinitionIndex, 0x68090u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_61_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase__u_u_c_TypeDefinitionIndex, 0x68098u));
    }
    [[nodiscard]] static ::RPG::Client::BattleGamePhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BattleGamePhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BattleGamePhase__u_u_c_TypeDefinitionIndex, 0x680A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA40010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA40040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitAudio_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitAudio_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDA40050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitAudio>b__9_0"; using Fn = Fn_u_u_InitAudio_b_u_9_0; };
    ::System::Void u_u_InitAudio_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_INITAUDIO_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_INITAUDIO_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrecessQuitBattle_b_u_61_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrecessQuitBattle_b_u_61_0 { static constexpr ::std::uintptr_t rva = 0xDA40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrecessQuitBattle>b__61_0"; using Fn = Fn_m_PrecessQuitBattle_b_u_61_0; };
    ::System::Void m_PrecessQuitBattle_b_u_61_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_PRECESSQUITBATTLE_B_61_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASE_U_U_C_PRECESSQUITBATTLE_B_61_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__u_u_c) == 0x10, "BattleGamePhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
