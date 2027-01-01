#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDA1F20)
#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA1F50)
#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0xDDA1F60)
#define RPG_CLIENT_CHESSROGUEMODULE_U_U_C_ONLOGINFINISH_B_2_0_OFFSET UNITYSDK_OFFSET(0xDDA2000)

namespace RPG::Client {
namespace offsets {
struct ChessRogueModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x137A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x137A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x137B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDA1F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA1F50u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0xDDA1F60u;
    static constexpr ::std::uintptr_t kRva_m_OnLoginFinish_b_u_2_0 = 0xDDA2000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueModule__u_u_c_TypeDefinitionIndex = 70078u;
#pragma pack(push, 1)
class ChessRogueModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueModule__u_u_c_TypeDefinitionIndex, 0x137A0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueModule__u_u_c_TypeDefinitionIndex, 0x137A8u));
    }
    [[nodiscard]] static ::RPG::Client::ChessRogueModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChessRogueModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueModule__u_u_c_TypeDefinitionIndex, 0x137B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDA1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDDA1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_INIT_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLoginFinish_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoginFinish_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDDA2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLoginFinish>b__2_0"; using Fn = Fn_m_OnLoginFinish_b_u_2_0; };
    ::System::Void m_OnLoginFinish_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODULE_U_U_C_ONLOGINFINISH_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODULE_U_U_C_ONLOGINFINISH_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueModule__u_u_c) == 0x10, "ChessRogueModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
