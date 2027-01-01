#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF9FF00)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF9FF40)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DF9FF50)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DF9FF60)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTPAYDIALOGABTESTCN_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DF9FF80)

namespace MiHoYo::SDK {
namespace offsets {
struct RequestManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0xF1F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_1 = 0xF1F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0xF200u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xF208u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF9FF00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF9FF40u;
    static constexpr ::std::uintptr_t kRva_m_RequestABTest_b_u_27_0 = 0x1DF9FF50u;
    static constexpr ::std::uintptr_t kRva_m_RequestABTest_b_u_27_1 = 0x1DF9FF60u;
    static constexpr ::std::uintptr_t kRva_m_RequestPayDialogABTestCN_b_u_28_0 = 0x1DF9FF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestManager__u_u_c_TypeDefinitionIndex = 8116u;
#pragma pack(push, 1)
class RequestManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RequestManager__u_u_c_TypeDefinitionIndex, 0xF1F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RequestManager__u_u_c_TypeDefinitionIndex, 0xF1F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RequestManager__u_u_c_TypeDefinitionIndex, 0xF200u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::RequestManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::RequestManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RequestManager__u_u_c_TypeDefinitionIndex, 0xF208u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF9FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF9FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestABTest_b_u_27_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RequestABTest_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DF9FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestABTest>b__27_0"; using Fn = Fn_m_RequestABTest_b_u_27_0; };
    ::System::Boolean m_RequestABTest_b_u_27_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestABTest_b_u_27_1 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RequestABTest_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DF9FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestABTest>b__27_1"; using Fn = Fn_m_RequestABTest_b_u_27_1; };
    ::System::String* m_RequestABTest_b_u_27_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTABTEST_B_27_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestPayDialogABTestCN_b_u_28_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestPayDialogABTestCN_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DF9FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestPayDialogABTestCN>b__28_0"; using Fn = Fn_m_RequestPayDialogABTestCN_b_u_28_0; };
    ::System::Void m_RequestPayDialogABTestCN_b_u_28_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTPAYDIALOGABTESTCN_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_REQUESTPAYDIALOGABTESTCN_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestManager__u_u_c) == 0x10, "RequestManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
