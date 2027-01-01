#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCAE520)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAE560)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REFRESHCARD_B_3_0_OFFSET UNITYSDK_OFFSET(0xDCAE570)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_SELECTCARD_B_5_1_OFFSET UNITYSDK_OFFSET(0xDCAE580)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REQUESTSELLHANDCARD_B_7_0_OFFSET UNITYSDK_OFFSET(0xDCAE590)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectCardPhase__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x81A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x81A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x81B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x81B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCAE520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAE560u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCard_b_u_3_0 = 0xDCAE570u;
    static constexpr ::std::uintptr_t kRva_m_SelectCard_b_u_5_1 = 0xDCAE580u;
    static constexpr ::std::uintptr_t kRva_m_RequestSellHandCard_b_u_7_0 = 0xDCAE590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectCardPhase__u_u_c_TypeDefinitionIndex = 79891u;
#pragma pack(push, 1)
class SelectCardPhase__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectCardPhase__u_u_c_TypeDefinitionIndex, 0x81A0u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::SelectCardPhase__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::SelectCardPhase__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SelectCardPhase__u_u_c_TypeDefinitionIndex, 0x81A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectCardPhase__u_u_c_TypeDefinitionIndex, 0x81B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SelectCardPhase__u_u_c_TypeDefinitionIndex, 0x81B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCAE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCard_b_u_3_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RefreshCard_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDCAE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshCard>b__3_0"; using Fn = Fn_m_RefreshCard_b_u_3_0; };
    ::System::Void m_RefreshCard_b_u_3_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REFRESHCARD_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REFRESHCARD_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectCard_b_u_5_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SelectCard_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDCAE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectCard>b__5_1"; using Fn = Fn_m_SelectCard_b_u_5_1; };
    ::System::Void m_SelectCard_b_u_5_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_SELECTCARD_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_SELECTCARD_B_5_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestSellHandCard_b_u_7_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestSellHandCard_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xDCAE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestSellHandCard>b__7_0"; using Fn = Fn_m_RequestSellHandCard_b_u_7_0; };
    ::System::Void m_RequestSellHandCard_b_u_7_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REQUESTSELLHANDCARD_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPHASE_U_U_C_REQUESTSELLHANDCARD_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectCardPhase__u_u_c) == 0x10, "SelectCardPhase__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
