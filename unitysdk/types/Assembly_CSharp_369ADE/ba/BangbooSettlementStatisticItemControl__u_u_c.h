#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E4390)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E43D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_0_OFFSET UNITYSDK_OFFSET(0xD5E43E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_2_OFFSET UNITYSDK_OFFSET(0xD5E4510)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_1_OFFSET UNITYSDK_OFFSET(0xD5E4540)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_3_OFFSET UNITYSDK_OFFSET(0xD5E4670)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooSettlementStatisticItemControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x276F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x276F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x27700u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x27708u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x27710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD5E4390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E43D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_0 = 0xD5E43E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_2 = 0xD5E4510u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_1 = 0xD5E4540u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_2_3 = 0xD5E4670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex = 88296u;
#pragma pack(push, 1)
class BangbooSettlementStatisticItemControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityBangboo::View::BangbooSettlementStatisticItemControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityBangboo::View::BangbooSettlementStatisticItemControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex, 0x276F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex, 0x276F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex, 0x27700u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex, 0x27708u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BangbooSettlementStatisticItemControl__u_u_c_TypeDefinitionIndex, 0x27710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD5E4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_0 = ::Il2CppObject* (*)(void*, ::IIKIEDHPAMA*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD5E43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_0"; using Fn = Fn_u_u_Binding_b_u_2_0; };
    ::Il2CppObject* u_u_Binding_b_u_2_0(::IIKIEDHPAMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IIKIEDHPAMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_2 = ::RPG::Client::TextID (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xD5E4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_2"; using Fn = Fn_u_u_Binding_b_u_2_2; };
    ::RPG::Client::TextID u_u_Binding_b_u_2_2(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_1 = ::Il2CppObject* (*)(void*, ::IIKIEDHPAMA*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xD5E4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_1"; using Fn = Fn_u_u_Binding_b_u_2_1; };
    ::Il2CppObject* u_u_Binding_b_u_2_1(::IIKIEDHPAMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IIKIEDHPAMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_2_3 = ::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xD5E4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__2_3"; using Fn = Fn_u_u_Binding_b_u_2_3; };
    ::System::String* u_u_Binding_b_u_2_3(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOSETTLEMENTSTATISTICITEMCONTROL_U_U_C_BINDING_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooSettlementStatisticItemControl__u_u_c) == 0x10, "BangbooSettlementStatisticItemControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
