#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCAA620)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAA660)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTUSEHANDCARD_B_3_1_OFFSET UNITYSDK_OFFSET(0xDCAA670)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTSELLHANDCARD_B_6_0_OFFSET UNITYSDK_OFFSET(0xDCAA680)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_0_OFFSET UNITYSDK_OFFSET(0xDCAA690)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_1_OFFSET UNITYSDK_OFFSET(0xDCAA800)
#define RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTMOVEENTITY_B_10_0_OFFSET UNITYSDK_OFFSET(0xDCAA810)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct PrepareEditPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x7F50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x7F58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x7F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x7F68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x7F70u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x7F78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCAA620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAA660u;
    static constexpr ::std::uintptr_t kRva_m_RequestUseHandCard_b_u_3_1 = 0xDCAA670u;
    static constexpr ::std::uintptr_t kRva_m_RequestSellHandCard_b_u_6_0 = 0xDCAA680u;
    static constexpr ::std::uintptr_t kRva_m_RequestFinishPrepare_b_u_8_0 = 0xDCAA690u;
    static constexpr ::std::uintptr_t kRva_m_RequestFinishPrepare_b_u_8_1 = 0xDCAA800u;
    static constexpr ::std::uintptr_t kRva_m_RequestMoveEntity_b_u_10_0 = 0xDCAA810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareEditPhase__u_u_c_TypeDefinitionIndex = 79881u;
#pragma pack(push, 1)
class PrepareEditPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F70u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::PrepareEditPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PrepareEditPhase__u_u_c_TypeDefinitionIndex, 0x7F78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCAA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestUseHandCard_b_u_3_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestUseHandCard_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDCAA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUseHandCard>b__3_1"; using Fn = Fn_m_RequestUseHandCard_b_u_3_1; };
    ::System::Void m_RequestUseHandCard_b_u_3_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTUSEHANDCARD_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTUSEHANDCARD_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSellHandCard_b_u_6_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSellHandCard_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDCAA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSellHandCard>b__6_0"; using Fn = Fn_m_RequestSellHandCard_b_u_6_0; };
    ::System::Void m_RequestSellHandCard_b_u_6_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTSELLHANDCARD_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTSELLHANDCARD_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestFinishPrepare_b_u_8_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestFinishPrepare_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xDCAA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestFinishPrepare>b__8_0"; using Fn = Fn_m_RequestFinishPrepare_b_u_8_0; };
    ::RPG::Client::Promises::IPromise* m_RequestFinishPrepare_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestFinishPrepare_b_u_8_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestFinishPrepare_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xDCAA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestFinishPrepare>b__8_1"; using Fn = Fn_m_RequestFinishPrepare_b_u_8_1; };
    ::System::Void m_RequestFinishPrepare_b_u_8_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTFINISHPREPARE_B_8_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestMoveEntity_b_u_10_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestMoveEntity_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDCAA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestMoveEntity>b__10_0"; using Fn = Fn_m_RequestMoveEntity_b_u_10_0; };
    ::System::Void m_RequestMoveEntity_b_u_10_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTMOVEENTITY_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_PREPAREEDITPHASE_U_U_C_REQUESTMOVEENTITY_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareEditPhase__u_u_c) == 0x10, "PrepareEditPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
