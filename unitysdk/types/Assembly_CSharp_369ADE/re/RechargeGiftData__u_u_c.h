#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF275AE0)
#define RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF275B10)
#define RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_0_OFFSET UNITYSDK_OFFSET(0xF275B20)
#define RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_1_OFFSET UNITYSDK_OFFSET(0xF275B40)
#define RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_B_56_0_OFFSET UNITYSDK_OFFSET(0xF275B60)

namespace RPG::Client {
namespace offsets {
struct RechargeGiftData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x68070u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x68078u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_1 = 0x68080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x68088u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF275AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF275B10u;
    static constexpr ::std::uintptr_t kRva__get_Status_b_u_25_0 = 0xF275B20u;
    static constexpr ::std::uintptr_t kRva__get_Status_b_u_25_1 = 0xF275B40u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_56_0 = 0xF275B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftData__u_u_c_TypeDefinitionIndex = 69930u;
#pragma pack(push, 1)
class RechargeGiftData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftData__u_u_c_TypeDefinitionIndex, 0x68070u));
    }
    [[nodiscard]] static ::RPG::Client::RechargeGiftData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RechargeGiftData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftData__u_u_c_TypeDefinitionIndex, 0x68078u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftData__u_u_c_TypeDefinitionIndex, 0x68080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftData__u_u_c_TypeDefinitionIndex, 0x68088u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF275AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF275B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_Status_b_u_25_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_Status_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xF275B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Status>b__25_0"; using Fn = Fn__get_Status_b_u_25_0; };
    ::System::Boolean _get_Status_b_u_25_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Status_b_u_25_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_Status_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0xF275B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Status>b__25_1"; using Fn = Fn__get_Status_b_u_25_1; };
    ::System::Boolean _get_Status_b_u_25_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_GET_STATUS_B_25_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_56_0 = ::Il2CppObject* (*)(void*, ::RPG::Client::RechargeGiftRewardData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xF275B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__56_0"; using Fn = Fn_u_u_ctor_b_u_56_0; };
    ::Il2CppObject* u_u_ctor_b_u_56_0(::RPG::Client::RechargeGiftRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_B_56_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::RechargeGiftRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTDATA_U_U_C_CTOR_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftData__u_u_c) == 0x10, "RechargeGiftData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
