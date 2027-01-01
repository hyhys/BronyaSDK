#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFC0B250)
#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFC0B290)
#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_0_OFFSET UNITYSDK_OFFSET(0xFC0B2A0)
#define RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_1_OFFSET UNITYSDK_OFFSET(0xFC0B2C0)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleMode__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_1 = 0x76420u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76428u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_0 = 0x76430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFC0B250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC0B290u;
    static constexpr ::std::uintptr_t kRva_m_OnPreInit_b_u_83_0 = 0xFC0B2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnPreInit_b_u_83_1 = 0xFC0B2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleMode__u_u_c_TypeDefinitionIndex = 56563u;
#pragma pack(push, 1)
class RtBattleMode__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode__u_u_c_TypeDefinitionIndex, 0x76420u));
    }
    [[nodiscard]] static ::RPG::GameCore::RtBattleMode__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtBattleMode__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode__u_u_c_TypeDefinitionIndex, 0x76428u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RtBattleMode__u_u_c_TypeDefinitionIndex, 0x76430u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFC0B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC0B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreInit_b_u_83_0 = ::System::Void (*)(void*, ::EBBBJDPGDFG*, const ::MethodInfo*);
    struct Hook_m_OnPreInit_b_u_83_0 { static constexpr ::std::uintptr_t rva = 0xFC0B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPreInit>b__83_0"; using Fn = Fn_m_OnPreInit_b_u_83_0; };
    ::System::Void m_OnPreInit_b_u_83_0(::EBBBJDPGDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBBBJDPGDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPreInit_b_u_83_1 = ::System::Void (*)(void*, ::AAKADBDHKBJ*, const ::MethodInfo*);
    struct Hook_m_OnPreInit_b_u_83_1 { static constexpr ::std::uintptr_t rva = 0xFC0B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnPreInit>b__83_1"; using Fn = Fn_m_OnPreInit_b_u_83_1; };
    ::System::Void m_OnPreInit_b_u_83_1(::AAKADBDHKBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAKADBDHKBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLEMODE_U_U_C_ONPREINIT_B_83_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleMode__u_u_c) == 0x10, "RtBattleMode__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
