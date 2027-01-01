#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8328E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE832920)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_TRIGGERSTARTPERFORMANCE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE832930)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkTransitionCommand__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CFC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x3CFC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8328E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE832920u;
    static constexpr ::std::uintptr_t kRva_u_u_TriggerStartPerformance_b_u_1_0 = 0xE832930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkTransitionCommand__u_u_c_TypeDefinitionIndex = 80216u;
#pragma pack(push, 1)
class ChimeraWorkTransitionCommand__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LittleGame::ChimeraWorkTransitionCommand__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LittleGame::ChimeraWorkTransitionCommand__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkTransitionCommand__u_u_c_TypeDefinitionIndex, 0x3CFC0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraWorkTransitionCommand__u_u_c_TypeDefinitionIndex, 0x3CFC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE832920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TriggerStartPerformance_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TriggerStartPerformance_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE832930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TriggerStartPerformance>b__1_0"; using Fn = Fn_u_u_TriggerStartPerformance_b_u_1_0; };
    ::System::Void u_u_TriggerStartPerformance_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_TRIGGERSTARTPERFORMANCE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_TRIGGERSTARTPERFORMANCE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkTransitionCommand__u_u_c) == 0x10, "ChimeraWorkTransitionCommand__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
