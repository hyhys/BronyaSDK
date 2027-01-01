#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9CB6E0)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CB710)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_0_OFFSET UNITYSDK_OFFSET(0xE9CB720)
#define RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_1_OFFSET UNITYSDK_OFFSET(0xE9CB740)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2ChallengerInfos__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x583C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x583C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x583D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9CB6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CB710u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_4_0 = 0xE9CB720u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_4_1 = 0xE9CB740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2ChallengerInfos__u_u_c_TypeDefinitionIndex = 69124u;
#pragma pack(push, 1)
class MatchThreeV2ChallengerInfos__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2ChallengerInfos__u_u_c_TypeDefinitionIndex, 0x583C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2ChallengerInfos__u_u_c_TypeDefinitionIndex, 0x583C8u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeV2ChallengerInfos__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeV2ChallengerInfos__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2ChallengerInfos__u_u_c_TypeDefinitionIndex, 0x583D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9CB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_4_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE9CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__4_0"; using Fn = Fn_u_u_Init_b_u_4_0; };
    ::System::UInt32 u_u_Init_b_u_4_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_4_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE9CB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__4_1"; using Fn = Fn_u_u_Init_b_u_4_1; };
    ::System::UInt32 u_u_Init_b_u_4_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2CHALLENGERINFOS_U_U_C_INIT_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2ChallengerInfos__u_u_c) == 0x10, "MatchThreeV2ChallengerInfos__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
