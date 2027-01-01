#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNHENOJFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC13E910)
#define JKNHENOJFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC13E950)
#define JKNHENOJFIG_U_U_C_PREPAREAUTOEQUIPPEDNEWDRIVERTOAST_B_42_0_OFFSET UNITYSDK_OFFSET(0xC13E960)
#define JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_0_OFFSET UNITYSDK_OFFSET(0xC13E980)
#define JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_1_OFFSET UNITYSDK_OFFSET(0xC13E9A0)

namespace offsets {
struct JKNHENOJFIG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_0 = 0x6B90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_1 = 0x6B98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x6BA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC13E910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13E950u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareAutoEquippedNewDriverToast_b_u_42_0 = 0xC13E960u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateTeamStandings_b_u_52_0 = 0xC13E980u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateTeamStandings_b_u_52_1 = 0xC13E9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNHENOJFIG__u_u_c_TypeDefinitionIndex = 87163u;
#pragma pack(push, 1)
class JKNHENOJFIG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNHENOJFIG__u_u_c_TypeDefinitionIndex, 0x6B90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNHENOJFIG__u_u_c_TypeDefinitionIndex, 0x6B98u));
    }
    [[nodiscard]] static ::JKNHENOJFIG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JKNHENOJFIG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JKNHENOJFIG__u_u_c_TypeDefinitionIndex, 0x6BA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKNHENOJFIG__u_u_c_TypeDefinitionIndex, 0x6BA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC13E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PrepareAutoEquippedNewDriverToast_b_u_42_0 = ::System::Boolean (*)(void*, ::HBGNFKBHDJK*, const ::MethodInfo*);
    struct Hook_u_u_PrepareAutoEquippedNewDriverToast_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xC13E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareAutoEquippedNewDriverToast>b__42_0"; using Fn = Fn_u_u_PrepareAutoEquippedNewDriverToast_b_u_42_0; };
    ::System::Boolean u_u_PrepareAutoEquippedNewDriverToast_b_u_42_0(::HBGNFKBHDJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_PREPAREAUTOEQUIPPEDNEWDRIVERTOAST_B_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBGNFKBHDJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_PREPAREAUTOEQUIPPEDNEWDRIVERTOAST_B_42_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalculateTeamStandings_b_u_52_0 = ::System::Int32 (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_u_u_CalculateTeamStandings_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0xC13E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateTeamStandings>b__52_0"; using Fn = Fn_u_u_CalculateTeamStandings_b_u_52_0; };
    ::System::Int32 u_u_CalculateTeamStandings_b_u_52_0(::AFNPIPBLFJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalculateTeamStandings_b_u_52_1 = ::System::UInt32 (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*);
    struct Hook_u_u_CalculateTeamStandings_b_u_52_1 { static constexpr ::std::uintptr_t rva = 0xC13E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateTeamStandings>b__52_1"; using Fn = Fn_u_u_CalculateTeamStandings_b_u_52_1; };
    ::System::UInt32 u_u_CalculateTeamStandings_b_u_52_1(::AFNPIPBLFJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::AFNPIPBLFJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_CALCULATETEAMSTANDINGS_B_52_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNHENOJFIG__u_u_c) == 0x10, "JKNHENOJFIG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
