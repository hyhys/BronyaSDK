#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMFABHNAIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCAFFD0)
#define NJMFABHNAIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB0010)
#define NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_0_OFFSET UNITYSDK_OFFSET(0xCCB0020)
#define NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_1_OFFSET UNITYSDK_OFFSET(0xCCB0070)
#define NJMFABHNAIG_U_U_C_DELAYFORCEQUIT_B_30_0_OFFSET UNITYSDK_OFFSET(0xCCB0160)

namespace offsets {
struct NJMFABHNAIG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A470u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x3A478u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_1 = 0x3A480u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x3A488u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCAFFD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCB0010u;
    static constexpr ::std::uintptr_t kRva_m_FinishCurBattleNodeByUserQuit_b_u_12_0 = 0xCCB0020u;
    static constexpr ::std::uintptr_t kRva_m_FinishCurBattleNodeByUserQuit_b_u_12_1 = 0xCCB0070u;
    static constexpr ::std::uintptr_t kRva_u_u_DelayForceQuit_b_u_30_0 = 0xCCB0160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMFABHNAIG__u_u_c_TypeDefinitionIndex = 78723u;
#pragma pack(push, 1)
class NJMFABHNAIG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NJMFABHNAIG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NJMFABHNAIG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NJMFABHNAIG__u_u_c_TypeDefinitionIndex, 0x3A470u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NJMFABHNAIG__u_u_c_TypeDefinitionIndex, 0x3A478u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJMFABHNAIG__u_u_c_TypeDefinitionIndex, 0x3A480u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJMFABHNAIG__u_u_c_TypeDefinitionIndex, 0x3A488u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCAFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCB0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishCurBattleNodeByUserQuit_b_u_12_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::JLCNOGIJGMH*, const ::MethodInfo*);
    struct Hook_m_FinishCurBattleNodeByUserQuit_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xCCB0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishCurBattleNodeByUserQuit>b__12_0"; using Fn = Fn_m_FinishCurBattleNodeByUserQuit_b_u_12_0; };
    ::RPG::Client::Promises::IPromise* m_FinishCurBattleNodeByUserQuit_b_u_12_0(::JLCNOGIJGMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::JLCNOGIJGMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishCurBattleNodeByUserQuit_b_u_12_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_FinishCurBattleNodeByUserQuit_b_u_12_1 { static constexpr ::std::uintptr_t rva = 0xCCB0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FinishCurBattleNodeByUserQuit>b__12_1"; using Fn = Fn_m_FinishCurBattleNodeByUserQuit_b_u_12_1; };
    ::System::Void m_FinishCurBattleNodeByUserQuit_b_u_12_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_FINISHCURBATTLENODEBYUSERQUIT_B_12_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DelayForceQuit_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_DelayForceQuit_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xCCB0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DelayForceQuit>b__30_0"; using Fn = Fn_u_u_DelayForceQuit_b_u_30_0; };
    ::System::Void u_u_DelayForceQuit_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMFABHNAIG_U_U_C_DELAYFORCEQUIT_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMFABHNAIG_U_U_C_DELAYFORCEQUIT_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMFABHNAIG__u_u_c) == 0x10, "NJMFABHNAIG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
