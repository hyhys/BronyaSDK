#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6F46B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6F46F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_REENTERCURNODESTANDALONE_B_68_0_OFFSET UNITYSDK_OFFSET(0xD6F4700)
#define RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_ENTERNEXTNODESTANDALONE_B_69_0_OFFSET UNITYSDK_OFFSET(0xD6F4740)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct StageProgressViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_0 = 0x386A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x386A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x386B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6F46B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6F46F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReEnterCurNodeStandalone_b_u_68_0 = 0xD6F4700u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterNextNodeStandalone_b_u_69_0 = 0xD6F4740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageProgressViewModel__u_u_c_TypeDefinitionIndex = 79014u;
#pragma pack(push, 1)
class StageProgressViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageProgressViewModel__u_u_c_TypeDefinitionIndex, 0x386A0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::StageProgressViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::StageProgressViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StageProgressViewModel__u_u_c_TypeDefinitionIndex, 0x386A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageProgressViewModel__u_u_c_TypeDefinitionIndex, 0x386B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6F46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6F46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReEnterCurNodeStandalone_b_u_68_0 = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_u_u_ReEnterCurNodeStandalone_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xD6F4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReEnterCurNodeStandalone>b__68_0"; using Fn = Fn_u_u_ReEnterCurNodeStandalone_b_u_68_0; };
    ::System::Void u_u_ReEnterCurNodeStandalone_b_u_68_0(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_REENTERCURNODESTANDALONE_B_68_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_REENTERCURNODESTANDALONE_B_68_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnterNextNodeStandalone_b_u_69_0 = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_u_u_EnterNextNodeStandalone_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xD6F4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterNextNodeStandalone>b__69_0"; using Fn = Fn_u_u_EnterNextNodeStandalone_b_u_69_0; };
    ::System::Void u_u_EnterNextNodeStandalone_b_u_69_0(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_ENTERNEXTNODESTANDALONE_B_69_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_STAGEPROGRESSVIEWMODEL_U_U_C_ENTERNEXTNODESTANDALONE_B_69_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageProgressViewModel__u_u_c) == 0x10, "StageProgressViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
