#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPOCNJCMEGG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0C2360)
#define OPOCNJCMEGG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C23A0)
#define OPOCNJCMEGG_U_U_C_CTOR_B_8_0_OFFSET UNITYSDK_OFFSET(0xD0C23B0)
#define OPOCNJCMEGG_U_U_C_CTOR_B_8_1_OFFSET UNITYSDK_OFFSET(0xD0C23C0)

namespace offsets {
struct OPOCNJCMEGG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x76DE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76DE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x76DF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0C2360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C23A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8_0 = 0xD0C23B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8_1 = 0xD0C23C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPOCNJCMEGG__u_u_c_TypeDefinitionIndex = 88074u;
#pragma pack(push, 1)
class OPOCNJCMEGG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPOCNJCMEGG__u_u_c_TypeDefinitionIndex, 0x76DE0u));
    }
    [[nodiscard]] static ::OPOCNJCMEGG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OPOCNJCMEGG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OPOCNJCMEGG__u_u_c_TypeDefinitionIndex, 0x76DE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPOCNJCMEGG__u_u_c_TypeDefinitionIndex, 0x76DF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0C2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPOCNJCMEGG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPOCNJCMEGG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPOCNJCMEGG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPOCNJCMEGG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_8_0 = ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD0C23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8_0"; using Fn = Fn_u_u_ctor_b_u_8_0; };
    ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase u_u_ctor_b_u_8_0(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPOCNJCMEGG_U_U_C_CTOR_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPOCNJCMEGG_U_U_C_CTOR_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_8_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xD0C23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8_1"; using Fn = Fn_u_u_ctor_b_u_8_1; };
    ::System::Boolean u_u_ctor_b_u_8_1(::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPOCNJCMEGG_U_U_C_CTOR_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityBangboo::ViewModel::BangbooBattleGamepadPhase, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPOCNJCMEGG_U_U_C_CTOR_B_8_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPOCNJCMEGG__u_u_c) == 0x10, "OPOCNJCMEGG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
