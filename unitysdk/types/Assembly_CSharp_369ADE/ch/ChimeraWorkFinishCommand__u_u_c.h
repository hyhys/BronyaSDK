#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8321E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE832220)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_EXECUTE_B_0_0_OFFSET UNITYSDK_OFFSET(0xE832230)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkFinishCommand__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x3CF20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CF28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8321E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE832220u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0_0 = 0xE832230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkFinishCommand__u_u_c_TypeDefinitionIndex = 80222u;
#pragma pack(push, 1)
class ChimeraWorkFinishCommand__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkFinishCommand__u_u_c_TypeDefinitionIndex, 0x3CF20u));
    }
    [[nodiscard]] static ::RPG::Client::LittleGame::ChimeraWorkFinishCommand__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ChimeraWorkFinishCommand__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkFinishCommand__u_u_c_TypeDefinitionIndex, 0x3CF28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8321E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE832220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE832230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0_0"; using Fn = Fn_m_Execute_b_u_0_0; };
    ::System::Void m_Execute_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_EXECUTE_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKFINISHCOMMAND_U_U_C_EXECUTE_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkFinishCommand__u_u_c) == 0x10, "ChimeraWorkFinishCommand__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
